--------------------------- MODULE Switch ---------------------------
(* Goroutines on WebAssembly: honk.js's js_switch (std/internal/wasm).

   A goroutine is a stack in the program's memory (the stack pointer) and a
   suspended call that the engine keeps (JSPI). js_switch(from, to, ended)
   is called by the running one: it takes to's record out of the table of
   suspended ones, sets the stack pointer to where that one was (or to a
   new stack's top), plans "go on with to" as a job, and either throws (the
   caller ended) or returns a promise, at which the engine suspends the
   caller. A job runs only when no program code does. The table's key is
   the stack's address, and an ended goroutine's stack is used again by a
   new one: the one that runs next frees it (honk_zombie).

   The scheduler above (which goroutine is next, main's park, sleeping) is
   the freestanding one: here any goroutine may be next.

   Bug (planted; each must be caught):
     "none"
     "stale"   a resumed goroutine's record stays in the table
     "early"   the job runs before the caller is suspended
     "nosp"    the stack pointer is not set for a resumed one
     "spafter" the caller's stack pointer is read after it was set
     "free"    an ended goroutine frees its stack before it left it *)
EXTENDS Naturals, FiniteSets

CONSTANTS G, Stacks, Main, NoOne, Bug

VARIABLES
    st,     \* a goroutine: "new" (no stack yet), "ready" (a stack, never run), "run", "leaving", "susp", "done"
    stack,  \* its stack
    free,   \* the stacks nobody has
    table,  \* stack -> the goroutine to resume and its saved pointer
    sp,     \* the stack pointer: whose frames it points into
    job,    \* what was planned: the goroutine to go on with
    zombie  \* an ended goroutine whose stack is to be freed

vars == <<st, stack, free, table, sp, job, zombie>>
Empty == [g |-> NoOne, at |-> NoOne]

Init ==
    /\ st = [g \in G |-> IF g = Main THEN "run" ELSE "new"]
    /\ stack \in {[g \in G |-> IF g = Main THEN s ELSE NoOne] : s \in Stacks}
    /\ free = Stacks \ {stack[Main]}
    /\ table = [s \in Stacks |-> Empty]
    /\ sp = Main
    /\ job = NoOne
    /\ zombie = NoOne

Running(g) == st[g] = "run"

\* the running one makes a goroutine: a free stack, or an ended one's
Spawn(g, n) ==
    /\ Running(g) /\ st[n] = "new"
    /\ \E s \in free :
        /\ stack' = [stack EXCEPT ![n] = s]
        /\ free' = free \ {s}
    /\ st' = [st EXCEPT ![n] = "ready"]
    /\ UNCHANGED <<table, sp, job, zombie>>

\* js_switch, from the running g to t
Switch(g, t, ended) ==
    /\ Running(g) /\ t # g /\ job = NoOne
    /\ st[t] \in {"ready", "susp"}
    /\ ended => (g # Main /\ zombie = NoOne)
    /\ LET rec  == table[stack[t]]
           next == IF rec.g = NoOne THEN t ELSE rec.g
           at   == IF rec.g = NoOne THEN t ELSE rec.at
           newsp == IF Bug = "nosp" /\ rec.g # NoOne THEN sp ELSE at
           mine == IF Bug = "spafter" THEN newsp ELSE sp
           t1   == IF Bug = "stale" THEN table ELSE [table EXCEPT ![stack[t]] = Empty]
       IN /\ sp' = newsp
          /\ job' = next
          /\ table' = IF ended THEN t1 ELSE [t1 EXCEPT ![stack[g]] = [g |-> g, at |-> mine]]
    /\ st' = [st EXCEPT ![g] = IF ended THEN "ending" ELSE "leaving"]
    /\ zombie' = IF ended THEN g ELSE zombie
    /\ free' = IF ended /\ Bug = "free" THEN free \cup {stack[g]} ELSE free
    /\ UNCHANGED stack

\* the call into JavaScript is over: the engine suspended it, or it is gone
Left(g) ==
    /\ st[g] \in {"leaving", "ending"}
    /\ st' = [st EXCEPT ![g] = IF st[g] = "ending" THEN "done" ELSE "susp"]
    /\ UNCHANGED <<stack, free, table, sp, job, zombie>>

\* the planned job: only when no program code is on the engine's stack
Job ==
    /\ job # NoOne
    /\ Bug # "early" => \A g \in G : st[g] \notin {"run", "leaving", "ending"}
    /\ st' = [st EXCEPT ![job] = "run"]
    /\ job' = NoOne
    /\ UNCHANGED <<stack, free, table, sp, zombie>>

\* the one that runs next frees an ended goroutine's stack
Reap(g) ==
    /\ Running(g) /\ zombie # NoOne /\ zombie # g
    /\ free' = free \cup {stack[zombie]}
    /\ zombie' = NoOne
    /\ UNCHANGED <<st, stack, table, sp, job>>

Next ==
    \/ \E g, n \in G : Spawn(g, n)
    \/ \E g, t \in G : \E e \in BOOLEAN : Switch(g, t, e)
    \/ \E g \in G : Left(g) \/ Reap(g)
    \/ Job

Spec == Init /\ [][Next]_vars /\ WF_vars(Job) /\ WF_vars(\E g \in G : Left(g))

InProgram == {g \in G : st[g] \in {"run", "leaving", "ending"}}

\* never two at once
One == Cardinality(InProgram) <= 1
\* the running one is on its own stack
OwnStack == \A g \in G : Running(g) => sp = g
\* nobody who still needs a stack shares it
Apart == \A a, b \in G : (a # b /\ stack[a] # NoOne /\ stack[a] = stack[b]) => ("done" \in {st[a], st[b]})
\* a free stack is nobody's
Free == \A g \in G : (stack[g] \in free) => st[g] = "done"
\* a job is for one that can go on; a suspended one can be found again
Sound == /\ job # NoOne => st[job] \in {"ready", "susp"}
         /\ \A g \in G : (st[g] = "susp" /\ job # g) => table[stack[g]].g = g
\* the program goes on: somebody runs again
GoesOn == []<>(\E g \in G : Running(g))
=====================================================================
