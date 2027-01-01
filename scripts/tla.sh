#!/bin/sh
# tla.sh: model-check the runtime's channel protocol with TLC
# (scripts/tools.sh tla2tools: fetched once, pinned; needs java).
# proof/tla/Chan.tla: the fix (AtomicClaim TRUE) must hold for capacities 0
# and 1, and the protocol as it was (AtomicClaim FALSE) must still be
# caught. proof/tla/ChanFull.tla (close, select send arms, shutdown,
# threads' own locks): the runtime as it is must hold in every scenario for
# capacities 0 and 1, and each planted bug must be caught (so that the
# model keeps seeing what it was made for). proof/tla/Park.tla: the
# park/wake protocol without the global lock across the switch (no lost
# wake-up, no double enqueue, deadlocks reported iff real), its planted
# bugs caught. proof/tla/RunQ.tla: per-worker run queues (owner push/pop,
# stealing half by CAS, next slots by exchange and CAS, the shared queue
# for overflow) and the wake
# protocol around them (no goroutine run twice, none stranded with every
# worker asleep), its planted bugs caught. proof/tla/Host.tla: main
# running the goroutine it woke on its own thread while parked (no double
# run against the workers' steals, no lost wake-up, main always resumes),
# its planted bugs caught. proof/tla/Wake.tla: the poller and the
# timers as wakers (socket waits with and without deadlines, sleeps, the
# sleepers list, stale epoll batches, AfterFunc against Stop), its planted
# bugs caught. proof/tla/Pool.tla: a pool's bound (main's thread joining
# it to host a goroutine) and fairness (the pick order's tick, the next
# slot, preemption), its planted bugs caught. proof/tla/Shutdown.tla:
# the program's end (main's walk against goroutines parking, sleeping
# and ending: every one unwound once, main always ends), its planted bugs
# caught. proof/tla/All.tla: p.All: the caller leaves only
# when no call can touch what it lent, also stopped or panicking, on a pool
# of one slot too; its planted bugs caught. proof/tla/Job.tla: the calls it
# posts (each run once, by a worker or its caller, whose frame is there; no
# lost wake-up); its planted bugs caught. proof/tla/Switch.tla: goroutines
# on WebAssembly (one at a time, each on its own stack, none lost, stacks
# used again); its planted bugs caught. proof/tla/NetWait.tla: goroutines
# waiting for JavaScript's sockets there (no lost or double wake-up, none
# named after it ended); its planted bugs caught. proof/tla/Clock.tla: a
# test's clock (it moves only when everything waits, and then it does);
# its planted bugs caught. proof/tla/Race.tla: the turns of honk race (one
# runs, nobody able is forgotten); its planted bugs caught. Exit status 1
# otherwise.
set -u
ROOT=$(cd "$(dirname "$0")/.." && pwd)
J=$("$ROOT/scripts/tools.sh" tla2tools) || exit 1
export TMPDIR="${TMPDIR:-/var/tmp}" # work files on disk: /tmp is often RAM
T=$(mktemp -d "$TMPDIR/honk-tla.XXXXXX")
trap 'rm -rf "$T"' EXIT
cp "$ROOT/proof/tla/Chan.tla" "$ROOT/proof/tla/ChanFull.tla" "$ROOT/proof/tla/Park.tla" "$ROOT/proof/tla/RunQ.tla" "$ROOT/proof/tla/Host.tla" "$ROOT/proof/tla/Wake.tla" "$ROOT/proof/tla/Pool.tla" "$ROOT/proof/tla/Shutdown.tla" "$ROOT/proof/tla/All.tla" "$ROOT/proof/tla/Job.tla" "$ROOT/proof/tla/Switch.tla" "$ROOT/proof/tla/NetWait.tla" "$ROOT/proof/tla/Clock.tla" "$ROOT/proof/tla/Race.tla" "$T/"
cd "$T"
java -cp "$J" pcal.trans -nocfg Chan.tla > pcal.log 2>&1 || { cat pcal.log; exit 1; }
java -cp "$J" pcal.trans -nocfg ChanFull.tla > pcal.log 2>&1 || { cat pcal.log; exit 1; }
fails=0
run() { # cap claim expect(pass|fail)
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Cap = %s\n    AtomicClaim = %s\nINVARIANTS\n    SingleWake\n    Delivered\n' "$1" "$2" > m.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config m.cfg Chan.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$3" ]; then
        echo "ok    Chan Cap=$1 AtomicClaim=$2: $got ($(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Chan Cap=$1 AtomicClaim=$2: $got, want $3"
        grep -E "Error|violated|deadlock" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
run 0 TRUE pass
run 1 TRUE pass
run 0 FALSE fail
full() { # cap scenario bug expect(pass|fail)
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Cap = %s\n    Scenario = %s\n    Bug = "%s"\n    defaultInitValue = 0\nINVARIANTS\n    SingleWake\n    NoDup\n    Conserved\n    NoBadStuck\nCHECK_DEADLOCK FALSE\n' "$1" "$2" "$3" > f.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config f.cfg ChanFull.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$4" ]; then
        why=$(grep -o 'Invariant [A-Za-z]* is violated' tlc.log | head -1)
        echo "ok    ChanFull Cap=$1 Scenario=$2 Bug=$3: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  ChanFull Cap=$1 Scenario=$2 Bug=$3: $got, want $4"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for cap in 0 1; do
    for sc in 1 2 3 4 5; do
        full $cap $sc none pass
    done
done
full 0 4 noagain fail
full 0 1 unlockfirst fail
full 0 3 abandon fail
park() { # scenario workers bug expect(pass|fail): proof/tla/Park.tla, the park/wake protocol
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Scenario = %s\n    Workers = %s\n    Bug = "%s"\nINVARIANTS\n    NoFalseDeadlock\n    NoDoubleRun\n    NoLostWake\n' "$1" "$2" "$3" > p.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config p.cfg Park.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$4" ]; then
        why=$(grep -o 'Invariant [A-Za-z]* is violated' tlc.log | head -1)
        echo "ok    Park Scenario=$1 Workers=$2 Bug=$3: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Park Scenario=$1 Workers=$2 Bug=$3: $got, want $4"
        grep -E "Error|violated|Deadlock" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for sc in 1 2 3 4; do
    for w in 1 2 3; do
        park $sc $w none pass
    done
done
park 1 2 unlockfirst fail
park 1 2 nocas fail
park 3 2 lateblocked fail
park 1 2 splitcount fail
runq() { # workers cap nprod bug expect(pass|fail): proof/tla/RunQ.tla, per-worker run queues and waking
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Workers = %s\n    Cap = %s\n    NProd = %s\n    Bug = "%s"\nINVARIANTS\n    AtMostOnce\n    Counts\n' "$1" "$2" "$3" "$4" > r.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config r.cfg RunQ.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$5" ]; then
        why=$(grep -oE 'Invariant [A-Za-z]* is violated|Deadlock reached' tlc.log | head -1)
        echo "ok    RunQ Workers=$1 Cap=$2 NProd=$3 Bug=$4: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  RunQ Workers=$1 Cap=$2 NProd=$3 Bug=$4: $got, want $5"
        grep -E "Error|violated|Deadlock" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
# (Workers = 3, Cap = 2 passes too: 77M states, ~7 minutes; not run each time)
runq 2 2 3 none pass
runq 2 4 3 none pass
runq 2 2 3 nocas fail
runq 2 2 3 popnocas fail
runq 2 2 3 norecheck fail
runq 2 2 3 checkfirst fail
runq 2 2 3 nowoken fail
runq 2 2 3 nextnocas fail
runq 2 2 3 ownernoxchg fail
host() { # scenario workers bug expect(pass|fail): proof/tla/Host.tla, main hosting the goroutine it woke
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Scenario = %s\n    Workers = %s\n    Bug = "%s"\nINVARIANTS\n    NoDoubleRun\n    OneHome\n    NoLostWake\n    NoFalseDeadlock\nPROPERTIES\n    MainEnds\n' "$1" "$2" "$3" > h.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config h.cfg Host.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$4" ]; then
        why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *was violated|Deadlock reached' tlc.log | head -1)
        echo "ok    Host Scenario=$1 Workers=$2 Bug=$3: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Host Scenario=$1 Workers=$2 Bug=$3: $got, want $4"
        grep -E "Error|violated|Deadlock" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for sc in 1 2 3 4 5; do
    for w in 1 2; do
        host $sc $w none pass
    done
done
host 1 2 nohostcas fail
host 3 1 noyield fail
host 1 1 lateclear fail
wake() { # scenario bug expect(pass|fail): proof/tla/Wake.tla, the poller and timers as wakers
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Scenario = %s\n    Bug = "%s"\nINVARIANTS\n    NoDoubleReady\n    SleepersSane\n    NoStaleReady\n    RightWaker\n    NoLostWake\n    TimerOnce\nCHECK_DEADLOCK FALSE\n' "$1" "$2" > w.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config w.cfg Wake.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$3" ]; then
        why=$(grep -o 'Invariant [A-Za-z]* is violated' tlc.log | head -1)
        echo "ok    Wake Scenario=$1 Bug=$2: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Wake Scenario=$1 Bug=$2: $got, want $3"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for sc in 1 2 3; do
    wake $sc none pass
done
wake 1 noremove fail
wake 1 nostate fail
wake 1 nogen fail
wake 2 noclear fail
wake 1 splitpark fail
wake 1 splitstop fail
pool() { # scenario bug expect(pass|fail): proof/tla/Pool.tla, the pool's bound and fairness
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Scenario = %s\n    Bug = "%s"\n    K = 3\nINVARIANTS\n    Bound\n    OnePlace\nPROPERTIES\n    Served\nCHECK_DEADLOCK FALSE\n' "$1" "$2" > o.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config o.cfg Pool.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$3" ]; then
        why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *was violated' tlc.log | head -1)
        echo "ok    Pool Scenario=$1 Bug=$2: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Pool Scenario=$1 Bug=$2: $got, want $3"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for sc in 1 2 3 4 5; do
    pool $sc none pass
done
pool 1 nextfirst fail
pool 2 nopreempt fail
pool 3 hostnoroom fail
pool 4 idlenocheck fail
pool 4 leavecount fail
shut() { # scenario bug expect(pass|fail): proof/tla/Shutdown.tla, the program's end
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Scenario = %s\n    Bug = "%s"\nINVARIANTS\n    QueuedOnce\n    DropsOnce\n    EndsAfter\nPROPERTIES\n    MainEnds\nCHECK_DEADLOCK FALSE\n' "$1" "$2" > s.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config s.cfg Shutdown.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$3" ]; then
        why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *was violated' tlc.log | head -1)
        echo "ok    Shutdown Scenario=$1 Bug=$2: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Shutdown Scenario=$1 Bug=$2: $got, want $3"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for sc in 1 2 3; do
    shut $sc none pass
done
shut 2 norecheck fail
shut 1 nowait5 fail
shut 1 nocas fail
shut 3 sleepout fail
shut 3 nosignal fail
job() { # scenario workers slots rounds bug expect(pass|fail): proof/tla/Job.tla, the calls p.All posts
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Scenario = %s\n    Workers = %s\n    Slots = %s\n    Rounds = %s\n    Bug = "%s"\nINVARIANTS\n    Borrowed\n    Once\n    Counts\nPROPERTIES\n    Ends\nCHECK_DEADLOCK FALSE\n' "$1" "$2" "$3" "$4" "$5" > j.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config j.cfg Job.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *w[a-z]* violated' tlc.log | head -1)
    if [ "$got" = "$6" ] && { [ "$got" = pass ] || [ -n "$why" ]; }; then
        echo "ok    Job Scenario=$1 Workers=$2 Slots=$3 Rounds=$4 Bug=$5: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Job Scenario=$1 Workers=$2 Slots=$3 Rounds=$4 Bug=$5: $got, want $6"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for sc in 1 2 3 4; do
    job $sc 1 2 2 none pass
    job $sc 2 1 2 none pass
    job $sc 2 2 1 none pass
done
for b in nocas takenocas readfirst nowait late; do
    job 2 2 2 2 $b fail
done
job 4 1 2 1 lookfirst fail
job 4 1 2 1 nowake fail
job 4 1 2 1 nostart fail
job 4 1 2 1 goinglate fail
every() { # scenario lim bug expect(pass|fail): proof/tla/All.tla, p.All's wait for its calls
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Scenario = %s\n    Lim = %s\n    Bug = "%s"\nINVARIANTS\n    Borrowed\nPROPERTIES\n    Ends\nCHECK_DEADLOCK FALSE\n' "$1" "$2" "$3" > a.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config a.cfg All.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    # a planted bug must break what it is about, not the model's text
    why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *w[a-z]* violated' tlc.log | head -1)
    if [ "$got" = "$4" ] && { [ "$got" = pass ] || [ -n "$why" ]; }; then
        echo "ok    All Scenario=$1 Lim=$2 Bug=$3: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  All Scenario=$1 Lim=$2 Bug=$3: $got, want $4"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
for sc in 1 2 3; do
    every $sc 1 none pass
    every $sc 2 none pass
done
every 2 1 leaves fail
every 2 2 ownpanic fail
every 2 1 spins fail
every 1 1 nosend fail
switch() { # bug expect(pass|fail): proof/tla/Switch.tla, goroutines on WebAssembly
    printf 'SPECIFICATION Spec\nCONSTANTS\n    G = {m, a, b, c}\n    Stacks = {s1, s2, s3}\n    Main = m\n    NoOne = NoOne\n    Bug = "%s"\nINVARIANTS\n    One\n    OwnStack\n    Apart\n    Free\n    Sound\nPROPERTIES\n    GoesOn\nCHECK_DEADLOCK FALSE\n' "$1" > s.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config s.cfg Switch.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *w[a-z]* violated' tlc.log | head -1)
    if [ "$got" = "$2" ] && { [ "$got" = pass ] || [ -n "$why" ]; }; then
        echo "ok    Switch Bug=$1: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Switch Bug=$1: $got, want $2"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
switch none pass
for b in stale early nosp spafter free; do
    switch $b fail
done
netwait() { # bug expect(pass|fail): proof/tla/NetWait.tla, sockets on WebAssembly
    printf 'SPECIFICATION Spec\nCONSTANTS\n    G = {a, b, c}\n    S = {s1, s2}\n    None = None\n    Bug = "%s"\nINVARIANTS\n    Alive\n    Once\n    Listed\nPROPERTIES\n    Wakes\nCHECK_DEADLOCK FALSE\n' "$1" > n.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config n.cfg NetWait.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *w[a-z]* violated' tlc.log | head -1)
    if [ "$got" = "$2" ] && { [ "$got" = pass ] || [ -n "$why" ]; }; then
        echo "ok    NetWait Bug=$1: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  NetWait Bug=$1: $got, want $2"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
netwait none pass
for b in armlate idlelate nodone twice; do
    netwait $b fail
done
clock() { # bug expect(pass|fail): proof/tla/Clock.tla, a test's clock
    printf 'SPECIFICATION Spec\nCONSTANTS\n    G = {1, 2, 3}\n    MaxNow = 4\n    Bug = "%s"\nINVARIANTS\n    OnlyIdle\nPROPERTIES\n    Moves\nCHECK_DEADLOCK FALSE\n' "$1" > k.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config k.cfg Clock.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *w[a-z]* violated' tlc.log | head -1)
    if [ "$got" = "$2" ] && { [ "$got" = pass ] || [ -n "$why" ]; }; then
        echo "ok    Clock Bug=$1: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Clock Bug=$1: $got, want $2"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
clock none pass
for b in late self threads; do
    clock $b fail
done
race() { # bug expect(pass|fail): proof/tla/Race.tla, the turns of honk race
    printf 'SPECIFICATION Spec\nCONSTANTS\n    G = {g1, g2, g3}\n    None = None\n    Bug = "%s"\nINVARIANTS\n    OneRuns\n    Patient\nPROPERTIES\n    Goes\n    Resumes\nCHECK_DEADLOCK FALSE\n' "$1" > k.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config k.cfg Race.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    why=$(grep -oE 'Invariant [A-Za-z]* is violated|Temporal propert[a-z]* [A-Za-z]* *w[a-z]* violated' tlc.log | head -1)
    if [ "$got" = "$2" ] && { [ "$got" = pass ] || [ -n "$why" ]; }; then
        echo "ok    Race Bug=$1: $got (${why:+$why, }$(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Race Bug=$1: $got, want $2"
        grep -E "Error|violated" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
race none pass
for b in nosettle nosignal nolook jump; do
    race $b fail
done
echo "$fails failed"
[ "$fails" -eq 0 ]
