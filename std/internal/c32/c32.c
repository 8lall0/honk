// The C library as the runtime's IR knows it, on a 32-bit Linux: sizes,
// offsets and times are 64 bits there, and what is passed in memory has the
// layout of a 64-bit system. gen.hk (narrowC) has the IR call h_X for X.
#define _GNU_SOURCE
#define _FILE_OFFSET_BITS 64
#define _TIME_BITS 64
#include <dirent.h>
#include <errno.h>
#include <execinfo.h>
#include <fcntl.h>
#include <ifaddrs.h>
#include <netdb.h>
#include <poll.h>
#include <pthread.h>
#include <signal.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/random.h>
#include <sys/resource.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <sys/wait.h>
#include <time.h>
#include <ucontext.h>
#include <unistd.h>

typedef int64_t i64;

// a size no 32-bit address reaches, for one that was cut to a small one
#define SIZE(n) ((uint64_t)(n) > INT32_MAX ? (size_t)INT32_MAX : (size_t)(n))

void *h_calloc(i64 n, i64 size) {
    i64 all;
    if (__builtin_mul_overflow(n, size, &all) || (uint64_t)all > INT32_MAX) return 0;
    return calloc(1, all ? (size_t)all : 1);
}
void *h_realloc(void *p, i64 n) { return (uint64_t)n > INT32_MAX ? 0 : realloc(p, (size_t)n); }
void *h_mmap(void *at, i64 n, int prot, int flags, int fd, i64 off) {
    if ((uint64_t)n > INT32_MAX) { errno = ENOMEM; return MAP_FAILED; }
    return mmap(at, (size_t)n, prot, flags, fd, off);
}
int h_munmap(void *p, i64 n) { return munmap(p, (size_t)n); }
int h_mprotect(void *p, i64 n, int prot) { return mprotect(p, (size_t)n, prot); }
int h_madvise(void *p, i64 n, int advice) { return madvise(p, (size_t)n, advice); }
int h_memcmp(const void *a, const void *b, i64 n) { return memcmp(a, b, (size_t)n); }
void *h_memchr(const void *p, int c, i64 n) { return (void *)memchr(p, c, (size_t)n); }
i64 h_strlen(const char *s) { return strlen(s); }
i64 h_strnlen(const char *s, i64 n) { return strnlen(s, SIZE(n)); }

i64 h_read(int fd, void *p, i64 n) { return read(fd, p, SIZE(n)); }
i64 h_write(int fd, const void *p, i64 n) { return write(fd, p, SIZE(n)); }
i64 h_pread(int fd, void *p, i64 n, i64 off) { return pread(fd, p, SIZE(n), off); }
i64 h_pwrite(int fd, const void *p, i64 n, i64 off) { return pwrite(fd, p, SIZE(n), off); }
i64 h_lseek(int fd, i64 off, int from) { return lseek(fd, off, from); }
int h_ftruncate(int fd, i64 n) { return ftruncate(fd, n); }
i64 h_fread(void *p, i64 size, i64 n, FILE *f) { return fread(p, (size_t)size, SIZE(n), f); }
i64 h_fwrite(const void *p, i64 size, i64 n, FILE *f) { return fwrite(p, (size_t)size, SIZE(n), f); }
FILE *h_fopen(const char *name, const char *mode) { return fopen(name, mode); }
int h_open(const char *name, int flags, int mode) { return open(name, flags, mode); }
int h_openat(int dir, const char *name, int flags, int mode) { return openat(dir, name, flags, mode); }
struct dirent *h_readdir(DIR *d) { return readdir(d); } // (the same layout, but for d_name's end)
i64 h_readlink(const char *name, char *p, i64 n) { return readlink(name, p, SIZE(n)); }
i64 h_readlinkat(int dir, const char *name, char *p, i64 n) { return readlinkat(dir, name, p, SIZE(n)); }
char *h_getcwd(char *p, i64 n) { return getcwd(p, SIZE(n)); }
int h_gethostname(char *p, i64 n) { return gethostname(p, SIZE(n)); }
i64 h_getrandom(void *p, i64 n, int flags) { return getrandom(p, SIZE(n), flags); }
i64 h_sysconf(int what) { return sysconf(what); }

i64 h_recv(int fd, void *p, i64 n, int flags) { return recv(fd, p, SIZE(n), flags); }
i64 h_send(int fd, const void *p, i64 n, int flags) { return send(fd, p, SIZE(n), flags); }
i64 h_recvfrom(int fd, void *p, i64 n, int flags, void *sa, socklen_t *len) { return recvfrom(fd, p, SIZE(n), flags, sa, len); }
i64 h_sendto(int fd, const void *p, i64 n, int flags, const void *sa, int len) { return sendto(fd, p, SIZE(n), flags, sa, len); }
int h_poll(struct pollfd *p, i64 n, int ms) { return poll(p, (nfds_t)n, ms); }
int h_setsockopt(int fd, int level, int what, const void *p, int len) { return setsockopt(fd, level, what, p, len); }

// struct timespec: two i64
static struct timespec ts(const i64 *t) { return (struct timespec){.tv_sec = t[0], .tv_nsec = (long)t[1]}; }
int h_clock_gettime(int clock, i64 *out) {
    struct timespec t;
    int r = clock_gettime(clock, &t);
    out[0] = t.tv_sec;
    out[1] = t.tv_nsec;
    return r;
}
int h_nanosleep(const i64 *want, i64 *left) {
    struct timespec w = ts(want), l = {0};
    int r = nanosleep(&w, &l);
    if (left) { left[0] = l.tv_sec; left[1] = l.tv_nsec; }
    return r;
}
int h_utimensat(int dir, const char *name, const i64 *t, int flags) {
    struct timespec both[2] = {ts(t), ts(t + 2)};
    return utimensat(dir, name, both, flags);
}
int h_pthread_cond_timedwait(pthread_cond_t *c, pthread_mutex_t *m, const i64 *until) {
    struct timespec t = ts(until);
    return pthread_cond_timedwait(c, m, &t);
}
int h_setitimer(int which, const i64 *v, void *old) {
    struct itimerval t = {{v[0], v[1]}, {v[2], v[3]}};
    return setitimer(which, &t, 0);
}
// struct tm: nine ints, then tm_gmtoff and tm_zone
void *h_localtime_r(const i64 *when, char *out) {
    time_t w = *when;
    struct tm t;
    if (!localtime_r(&w, &t)) return 0;
    memcpy(out, &t, 36);
    *(i64 *)(out + 40) = t.tm_gmtoff;
    *(i64 *)(out + 48) = (uintptr_t)t.tm_zone;
    return out;
}

int h_getrlimit(int what, uint64_t *out) {
    struct rlimit l;
    int r = getrlimit(what, &l);
    out[0] = l.rlim_cur;
    out[1] = l.rlim_max;
    return r;
}
int h_setrlimit(int what, const uint64_t *v) {
    struct rlimit l = {v[0], v[1]};
    return setrlimit(what, &l);
}

int h_pthread_attr_setstacksize(pthread_attr_t *a, i64 n) { return pthread_attr_setstacksize(a, (size_t)n); }
int h_pthread_create(i64 *id, const pthread_attr_t *a, void *(*run)(void *), void *arg) {
    pthread_t t = 0;
    int r = pthread_create(&t, a, run, arg);
    *id = t;
    return r;
}
int h_pthread_join(i64 id, void **out) { return pthread_join((pthread_t)id, out); }

// a signal handler sees a siginfo and a ucontext with what the runtime
// reads: the fault's address at 16, the stack pointer at 160, the
// instruction at 168
typedef void handler(int, void *, void *);
static handler *handlers[65];
static __thread int handling;
static void caught(int sig, siginfo_t *info, void *ctx) {
    _Alignas(8) char i[128] = {0}, c[176] = {0};
    greg_t *regs = ((ucontext_t *)ctx)->uc_mcontext.gregs;
    memcpy(i, info, 12);
    *(uint64_t *)(i + 16) = (uintptr_t)info->si_addr;
    *(uint64_t *)(c + 160) = (uint32_t)regs[REG_ESP];
    *(uint64_t *)(c + 168) = (uint32_t)regs[REG_EIP];
    handling++;
    __atomic_load_n(&handlers[sig], __ATOMIC_ACQUIRE)(sig, i, c);
    handling--;
}
// return addresses, 8 bytes each, without the frames of this file
__attribute__((noinline)) int h_backtrace(int64_t *out, int max) {
    void *at[1026];
    int got = backtrace(at, max + 2 < 1026 ? max + 2 : 1026), n = 0;
    for (int i = 1; i < got && n < max; i++)
        if (!(handling && i == 2)) out[n++] = (uint32_t)at[i];
    return n;
}
// struct sigaction: the handler, 128 bytes of mask, the flags at 136
int h_sigaction(int sig, const char *in, char *old) {
    struct sigaction a = {0}, o;
    if (in) {
        void *f = (void *)(uintptr_t) * (const uint32_t *)in;
        memcpy(&a.sa_mask, in + 8, sizeof a.sa_mask);
        a.sa_flags = *(const int *)(in + 136);
        if (a.sa_flags & SA_SIGINFO && f != (void *)SIG_DFL && f != (void *)SIG_IGN) {
            __atomic_store_n(&handlers[sig], (handler *)f, __ATOMIC_RELEASE);
            a.sa_sigaction = caught;
        } else {
            a.sa_handler = (void (*)(int))f;
        }
    }
    int r = sigaction(sig, in ? &a : 0, &o);
    if (old) {
        memset(old, 0, 152);
        *(uint32_t *)old = o.sa_sigaction == caught ? (uint32_t)handlers[sig] : (uint32_t)o.sa_handler;
        memcpy(old + 8, &o.sa_mask, sizeof o.sa_mask);
        *(int *)(old + 136) = o.sa_flags;
    }
    return r;
}
// stack_t: the address, the flags at 8, the size at 16
int h_sigaltstack(const char *in, char *old) {
    stack_t s, o;
    if (in) s = (stack_t){.ss_sp = *(void *const *)in, .ss_flags = *(const int *)(in + 8), .ss_size = (size_t) * (const i64 *)(in + 16)};
    int r = sigaltstack(in ? &s : 0, &o);
    if (old) {
        *(i64 *)old = (uintptr_t)o.ss_sp;
        *(i64 *)(old + 8) = o.ss_flags;
        *(i64 *)(old + 16) = o.ss_size;
    }
    return r;
}
// siginfo after waitid: si_pid at 12 and si_status at 24 there
int h_waitid(int kind, int id, char *out, int options) {
    siginfo_t s = {0};
    int r = waitid(kind, id, &s, options);
    if (out) {
        memset(out, 0, 128);
        memcpy(out, &s, 12);
        *(int *)(out + 16) = s.si_pid;
        *(int *)(out + 24) = s.si_status;
    }
    return r;
}

// struct addrinfo: the address at 24, the name at 32, the next at 40
struct info { int flags, family, type, protocol; unsigned len, pad; uint64_t addr, name, next; };
int h_getaddrinfo(const char *host, const char *service, const struct info *want, struct info **out) {
    struct addrinfo w = {0}, *list = 0;
    if (want) { w.ai_flags = want->flags; w.ai_family = want->family; w.ai_socktype = want->type; w.ai_protocol = want->protocol; }
    int r = getaddrinfo(host, service, want ? &w : 0, &list);
    *out = 0;
    if (r) return r;
    size_t n = 0;
    for (struct addrinfo *a = list; a; a = a->ai_next) n++;
    // one block: a place for list, the records, the addresses
    char *block = calloc(1, 8 + n * (sizeof(struct info) + sizeof(struct sockaddr_storage)) + 8);
    if (!block) { freeaddrinfo(list); return EAI_MEMORY; }
    struct info *all = (struct info *)(block + 8);
    char *at = (char *)(all + n);
    size_t i = 0;
    for (struct addrinfo *a = list; a; a = a->ai_next, i++, at += sizeof(struct sockaddr_storage)) {
        memcpy(at, a->ai_addr, a->ai_addrlen < sizeof(struct sockaddr_storage) ? a->ai_addrlen : sizeof(struct sockaddr_storage));
        all[i] = (struct info){a->ai_flags, a->ai_family, a->ai_socktype, a->ai_protocol, a->ai_addrlen, 0, (uintptr_t)at, 0, i + 1 < n ? (uintptr_t)&all[i + 1] : 0};
    }
    freeaddrinfo(list);
    *out = n ? all : (free(block), (struct info *)0);
    return 0;
}
void h_freeaddrinfo(struct info *list) { if (list) free((char *)list - 8); }

// struct ifaddrs: the next, the name at 8, the flags at 16, the address at
// 24, the mask at 32
struct face { uint64_t next, name; unsigned flags, pad; uint64_t addr, mask, other, data; };
struct faces { struct ifaddrs *from; uint64_t pad; struct face all[]; };
int h_getifaddrs(struct face **out) {
    struct ifaddrs *list;
    int r = getifaddrs(&list);
    if (r) return r;
    size_t n = 0;
    for (struct ifaddrs *a = list; a; a = a->ifa_next) n++;
    struct faces *f = calloc(1, sizeof *f + n * sizeof(struct face));
    if (!f || !n) { free(f); freeifaddrs(list); *out = 0; return n ? -1 : 0; }
    f->from = list;
    size_t i = 0;
    for (struct ifaddrs *a = list; a; a = a->ifa_next, i++)
        f->all[i] = (struct face){i + 1 < n ? (uintptr_t)&f->all[i + 1] : 0, (uintptr_t)a->ifa_name, a->ifa_flags, 0, (uintptr_t)a->ifa_addr, (uintptr_t)a->ifa_netmask, 0, 0};
    *out = f->all;
    return 0;
}
void h_freeifaddrs(struct face *first) {
    if (!first) return;
    struct faces *f = (struct faces *)((char *)first - offsetof(struct faces, all));
    freeifaddrs(f->from);
    free(f);
}
