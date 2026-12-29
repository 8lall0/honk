// The C library's file, environment and argument functions the runtime
// calls (check/irtext.hk "os", as on Linux: the same layouts and numbers),
// over honk.js: real files in Node, files in memory in a page. Built into
// every -os wasm program; the linker drops the unused ones.
typedef unsigned long long size; typedef long long i64;

i64 js_open(const char *name, int flags, int mode);
i64 js_fread(int fd, void *p, size n);
i64 js_fwrite(int fd, const void *p, size n);
i64 js_close(int fd);
i64 js_seek(int fd, i64 off, int whence);
i64 js_remove(const char *name, int dir);
i64 js_rename(const char *from, const char *to);
i64 js_mkdir(const char *name, int mode);
i64 js_chmod(const char *name, int mode);
i64 js_chdir(const char *name);
i64 js_link(const char *from, const char *to, int symbolic);
i64 js_times(const char *name, i64 atime, i64 mtime);          // ns
i64 js_chown(const char *name, int uid, int gid, int follow);
i64 js_truncate(int fd, i64 n);
i64 js_sync(int fd);
i64 js_fchmod(int fd, int mode);
i64 js_pread(int fd, void *p, size n, i64 off);
i64 js_pwrite(int fd, const void *p, size n, i64 off);
i64 js_fstat(int fd, i64 *out);                               // as js_stat
i64 js_id(int which);
i64 js_access(const char *name, int mode);
i64 js_stat(const char *name, int follow, i64 *out);            // size, mode, seconds, nanoseconds
i64 js_opendir(const char *name);
i64 js_readdir(i64 dir, char *buf, size cap);                   // the name's length, or -1 at the end
i64 js_text(int what, i64 i, const char *key, char *buf, size cap); // the length, or -1: a longer one is not written
i64 js_read(void *p, size n);
void js_write(i64 fd, const void *p, i64 n);
i64 js_getpid(void);
i64 js_sock_open(int family, int type);
i64 js_sock_only6(int fd, int on);
i64 js_sock_bind(int fd, const void *sa, int len);
i64 js_sock_listen(int fd);
i64 js_sock_connect(int fd, const void *sa, int len);
i64 js_sock_accept(int fd);
i64 js_sock_name(int fd, int peer, void *sa);                  // the address's length
i64 js_sock_recv(int fd, void *p, size n, void *sa);
i64 js_sock_send(int fd, const void *p, size n, const void *sa, int len);
i64 js_sock_shutdown(int fd, int how);
i64 js_sock_error(int fd);
i64 js_sock_close(int fd);
i64 js_sock_dup(int fd);
i64 js_lookup(const char *host, void *out, size cap);          // 17-byte records (4 or 6, 16 bytes of ip): how many, or -EAI_...

// js_text's texts
enum { ARG, ENV, GETENV, CWD, ERROR, SELF, LINK };

void *honk_c_alloc(size n);
void honk_c_free(void *p);

// each js function gives an error as -errno
static int err;
int *__errno_location(void) { return &err; }
static i64 check(i64 r) {
  if (r < 0) { err = (int)-r; return -1; }
  return r;
}

// An open directory (O_DIRECTORY) is a number from 1 << 30 and its path: what
// is opened in it is so by name, as Node has no other way.
enum { DIRS = 1 << 30, NOW = -100, NOFOLLOW = 0400000, DIRECTORY = 0200000 };
static char **dirs; static int dirsLen;
char *getcwd(char *buf, size cap);
static size len(const char *s) { size n = 0; while (s[n]) n++; return n; }
static char *join(const char *a, const char *b) { // to free
  size n = len(a), m = len(b);
  char *c = honk_c_alloc(n + m + 2);
  for (size i = 0; i < n; i++) c[i] = a[i];
  c[n] = '/';
  for (size i = 0; i <= m; i++) c[n + 1 + i] = b[i];
  return c;
}
static const char *dirPath(int dir) {
  return dir >= DIRS && dir - DIRS < dirsLen && dirs[dir - DIRS] ? dirs[dir - DIRS] : 0;
}
static i64 kind(const char *name, int follow) { // S_IFMT's bits, or -errno
  i64 v[4], r = js_stat(name, follow, v);
  return r < 0 ? r : v[1] & 0170000;
}
static int openDir(const char *name, int flags) {
  i64 k = kind(name, !(flags & NOFOLLOW));
  if (k != 0040000) return (int)check(k < 0 ? k : -20);
  char *path;
  if (name[0] == '/' || (name[0] && name[1] == ':')) path = join(name, "");
  else {
    char here[4097];
    if (!getcwd(here, sizeof here)) return -1;
    path = join(here, name);
  }
  int i = 0; while (i < dirsLen && dirs[i]) i++;
  if (i == dirsLen) {
    int n = dirsLen * 2 + 8;
    char **more = honk_c_alloc((size)n * sizeof(char *));
    for (int k = 0; k < n; k++) more[k] = k < dirsLen ? dirs[k] : 0;
    if (dirs) honk_c_free(dirs);
    dirs = more; dirsLen = n;
  }
  dirs[i] = path;
  return DIRS + i;
}
static int openAt(const char *name, int flags, int mode) {
  if (flags & DIRECTORY) return openDir(name, flags);
  if (flags & NOFOLLOW && kind(name, 0) == 0120000) return (int)check(-40);
  return (int)check(js_open(name, flags & ~(02000000 | NOFOLLOW), mode)); // (Node adds the system's own O_CLOEXEC)
}
// how a function of a name does its work on that name in dir
#define IN(dir, name, call) \
  const char *at_ = dirPath(dir); \
  if (!at_) return (int)check(-9); \
  char *path = join(at_, name); \
  int r_ = (int)(call); \
  honk_c_free(path); \
  return r_;
int openat(int dir, const char *name, int flags, ...) {
  __builtin_va_list a; __builtin_va_start(a, flags);
  int mode = flags & 0100 ? __builtin_va_arg(a, int) : 0;
  __builtin_va_end(a);
  IN(dir, name, openAt(path, flags, mode))
}

int open(const char *name, int flags, ...) {
  __builtin_va_list a; __builtin_va_start(a, flags);
  int mode = __builtin_va_arg(a, int);
  __builtin_va_end(a);
  if (flags & DIRECTORY) return openDir(name, flags);
  return (int)check(js_open(name, flags & ~02000000, mode)); // (Node adds the system's own O_CLOEXEC)
}
i64 read(int fd, void *p, size n) { return fd == 0 ? js_read(p, n) : check(js_fread(fd, p, n)); }
i64 write(int fd, const void *p, size n) {
  if (fd == 1 || fd == 2) { js_write(fd, p, (i64)n); return (i64)n; }
  return check(js_fwrite(fd, p, n));
}
// honk.js numbers its sockets from 1 << 20
int close(int fd) {
  if (fd >= DIRS) {
    if (!dirPath(fd)) return (int)check(-9);
    honk_c_free(dirs[fd - DIRS]); dirs[fd - DIRS] = 0;
    return 0;
  }
  return (int)check(fd >= 1 << 20 ? js_sock_close(fd) : js_close(fd)); }
i64 lseek(int fd, i64 off, int whence) { return check(js_seek(fd, off, whence)); }
int remove(const char *name) { return (int)check(js_remove(name, 0)); }
int rmdir(const char *name) { return (int)check(js_remove(name, 1)); }
int rename(const char *from, const char *to) { return (int)check(js_rename(from, to)); }
int mkdir(const char *name, int mode) { return (int)check(js_mkdir(name, mode)); }
int chmod(const char *name, int mode) { return (int)check(js_chmod(name, mode)); }
int chdir(const char *name) { return (int)check(js_chdir(name)); }
int access(const char *name, int mode) { return (int)check(js_access(name, mode)); }
int link(const char *from, const char *to) { return (int)check(js_link(from, to, 0)); }
int symlink(const char *to, const char *name) { return (int)check(js_link(to, name, 1)); }
int mkdirat(int dir, const char *name, int mode) { IN(dir, name, mkdir(path, mode)) }
int unlinkat(int dir, const char *name, int flags) {
  IN(dir, name, flags & 512 ? rmdir(path) : kind(path, 0) == 0040000 ? check(-21) : remove(path))
}
int symlinkat(const char *to, int dir, const char *name) { IN(dir, name, symlink(to, path)) }
int renameat(int dir, const char *from, int dir2, const char *to) {
  const char *b = dirPath(dir2);
  if (!b) return (int)check(-9);
  char *path2 = join(b, to);
  IN(dir, from, (r_ = rename(path, path2), honk_c_free(path2), r_))
}
int fchmodat(int dir, const char *name, int mode, int flags) { IN(dir, name, chmod(path, mode)) }
int utimensat(int at, const char *name, const i64 *t, int flags) {
  if (at != NOW) { IN(at, name, utimensat(NOW, path, t, 0)) }
  return (int)check(js_times(name, t[0] * 1000000000 + t[1], t[2] * 1000000000 + t[3]));
}
int chown(const char *name, int uid, int gid) { return (int)check(js_chown(name, uid, gid, 1)); }
int lchown(const char *name, int uid, int gid) { return (int)check(js_chown(name, uid, gid, 0)); }
int ftruncate(int fd, i64 n) { return (int)check(js_truncate(fd, n)); }
int fsync(int fd) { return (int)check(js_sync(fd)); }
int fchmod(int fd, int mode) { return (int)check(js_fchmod(fd, mode)); }
i64 pread(int fd, void *p, size n, i64 off) { return check(js_pread(fd, p, n, off)); }
i64 pwrite(int fd, const void *p, size n, i64 off) { return check(js_pwrite(fd, p, n, off)); }
int getuid(void) { return (int)js_id(0); }
int geteuid(void) { return (int)js_id(1); }
int getgid(void) { return (int)js_id(2); }
int getegid(void) { return (int)js_id(3); }
int getpid(void) { return (int)js_getpid(); }

// a text of honk.js as a C string, kept until the next one
static char *text(int what, i64 i, const char *key) {
  static char *buf; static size cap;
  for (;;) {
    i64 n = js_text(what, i, key, buf, cap);
    if (n < 0) return 0;
    if ((size)n < cap) { buf[n] = 0; return buf; }
    cap = (size)n + 1 < 4096 ? 4096 : (size)n + 1; // (the smaller block stays: rarely one)
    buf = honk_c_alloc(cap);
  }
}
static char *copy(const char *s) {
  size n = 0; while (s[n]) n++;
  char *c = honk_c_alloc(n + 1);
  for (size i = 0; i <= n; i++) c[i] = s[i];
  return c;
}
static char **texts(int what, int *count) {
  i64 n = 0; while (js_text(what, n, 0, 0, 0) >= 0) n++;
  char **all = honk_c_alloc((size)(n + 1) * sizeof(char *));
  for (i64 i = 0; i < n; i++) { char *t = text(what, i, 0); all[i] = t ? copy(t) : ""; }
  all[n] = 0;
  if (count) *count = (int)n;
  return all;
}
char **honk_c_args(int *count) { static char **all; if (!all) all = texts(ARG, count); return all; }
char **honk_c_environ(void) { static char **all; if (!all) all = texts(ENV, 0); return all; }
char *getenv(const char *key) { return text(GETENV, 0, key); }
char *strerror(int e) { char *t = text(ERROR, e, 0); return t ? t : "unknown error"; }
char *getcwd(char *buf, size cap) {
  i64 n = js_text(CWD, 0, 0, buf, cap);
  if (n < 0 || (size)n >= cap) { err = 34; return 0; }
  buf[n] = 0;
  return buf;
}

// struct dirent: the name is at 19
void *opendir(const char *name) { i64 d = check(js_opendir(name)); return d < 0 ? 0 : (void *)d; }
void *readdir(void *dir) {
  static char ent[19 + 1025];
  i64 n = js_readdir((i64)dir, ent + 19, 1024);
  if (n < 0) return 0;
  ent[19 + n] = 0;
  return ent;
}
void *fdopendir(int fd) {
  const char *path = dirPath(fd);
  void *d = path ? opendir(path) : 0;
  if (d) close(fd); // its path is not needed any more
  return d;
}
int closedir(void *dir) { js_readdir((i64)dir, 0, 0); return 0; }

// struct statx: the mode at 28, the size at 40, the time at 112 and 120
int statx(int at, const char *name, int flags, int mask, char *out) {
  i64 v[4];
  if (at >= DIRS) {
    if (!(flags & 4096)) { IN(at, name, statx(NOW, path, flags, mask, out)) }
    name = dirPath(at); flags = 0;
    if (!name) return (int)check(-9);
  }
  if (check(flags & 4096 ? js_fstat(at, v) : js_stat(name, !(flags & 256), v)) < 0) return -1;
  *(unsigned short *)(out + 28) = (unsigned short)v[1];
  *(i64 *)(out + 40) = v[0];
  *(i64 *)(out + 112) = v[2];
  *(int *)(out + 120) = (int)v[3];
  return 0;
}

int gethostname(char *buf, size cap) { const char *h = "localhost"; size i = 0; do buf[i] = h[i]; while (h[i++]); return 0; }
i64 readlink(const char *name, char *buf, size cap) {
  const char *self = "/proc/self/exe";
  size i = 0; while (name[i] && name[i] == self[i]) i++;
  int own = !name[i] && !self[i];
  i64 n = js_text(own ? SELF : LINK, 0, name, buf, cap);
  if (n > 0 && (size)n < cap) return n;
  err = n == -2 ? 2 : 22;
  return -1;
}
i64 readlinkat(int dir, const char *name, char *buf, size cap) { IN(dir, name, readlink(path, buf, cap)) }

// sockets (check/gnet.hk), with Linux's numbers and layouts
int socket(int family, int type, int protocol) { return (int)check(js_sock_open(family, type & 15)); }
int setsockopt(int fd, int level, int name, const int *value, int len) {
  if ((level == 0 && name == 35) || (level == 41 && name == 20)) return (int)check(-38); // joining a group: ENOSYS
  return level == 41 && name == 26 ? (int)check(js_sock_only6(fd, *value)) : 0; // IPV6_V6ONLY
}
int getsockopt(int fd, int level, int name, int *value, int *len) { // SO_ERROR
  i64 r = check(js_sock_error(fd));
  if (r < 0) return -1;
  *value = (int)r;
  return 0;
}
int bind(int fd, const void *sa, int len) { return (int)check(js_sock_bind(fd, sa, len)); }
int listen(int fd, int backlog) { return (int)check(js_sock_listen(fd)); }
int connect(int fd, const void *sa, int len) { return (int)check(js_sock_connect(fd, sa, len)); }
int accept4(int fd, void *sa, int *len, int flags) { return (int)check(js_sock_accept(fd)); }
int getsockname(int fd, void *sa, int *len) { return check(js_sock_name(fd, 0, sa)) < 0 ? -1 : 0; }
int getpeername(int fd, void *sa, int *len) { return check(js_sock_name(fd, 1, sa)) < 0 ? -1 : 0; }
i64 recv(int fd, void *p, size n, int flags) { return check(js_sock_recv(fd, p, n, 0)); }
i64 recvfrom(int fd, void *p, size n, int flags, void *sa, int *len) { return check(js_sock_recv(fd, p, n, sa)); }
i64 send(int fd, const void *p, size n, int flags) { return check(js_sock_send(fd, p, n, 0, 0)); }
i64 sendto(int fd, const void *p, size n, int flags, const void *sa, int len) { return check(js_sock_send(fd, p, n, sa, len)); }
int dup(int fd) { return (int)check(js_sock_dup(fd)); }
int shutdown(int fd, int how) { return (int)check(js_sock_shutdown(fd, how)); }

struct addrinfo { int flags, family, type, protocol; unsigned len; _Alignas(8) void *addr; _Alignas(8) char *name; _Alignas(8) struct addrinfo *next; }; // (the runtime reads them at 24, 32 and 40)
int getaddrinfo(const char *host, const char *service, const struct addrinfo *hints, struct addrinfo **out) {
  static struct addrinfo all[16];
  static unsigned char sa[16][28], records[16 * 17];
  i64 n = js_lookup(host, records, sizeof records);
  if (n < 0) return (int)n;
  for (i64 i = 0; i < n; i++) {
    const unsigned char *r = records + i * 17;
    int six = *r == 6;
    for (int k = 0; k < 28; k++) sa[i][k] = 0;
    sa[i][0] = six ? 10 : 2;
    for (int k = 0; k < (six ? 16 : 4); k++) sa[i][(six ? 8 : 4) + k] = r[1 + k];
    all[i] = (struct addrinfo){0, six ? 10 : 2, 1, 6, six ? 28 : 16, sa[i], 0, i + 1 < n ? &all[i + 1] : 0};
  }
  *out = n > 0 ? all : 0;
  return 0;
}
int getifaddrs(void **out) { return (int)check(-38); } // a page has none, Node is not asked: ENOSYS
void freeifaddrs(void *list) {}
void freeaddrinfo(struct addrinfo *first) {}
const char *gai_strerror(int code) { return code == -3 ? "Temporary failure in name resolution" : "no such host"; }
