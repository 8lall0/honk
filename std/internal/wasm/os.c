// The C library's file, environment and argument functions the runtime
// calls (check/irtext.hk "os", as on Linux: the same layouts and numbers),
// over honk.js: real files in Node, files in memory in a page. Built into
// every -os wasm program; the linker drops the unused ones.
typedef unsigned long size; typedef long i64;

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
i64 js_access(const char *name);
i64 js_stat(const char *name, int follow, i64 *out);            // size, mode, seconds, nanoseconds
i64 js_opendir(const char *name);
i64 js_readdir(i64 dir, char *buf, size cap);                   // the name's length, or -1 at the end
i64 js_text(int what, i64 i, const char *key, char *buf, size cap); // the length, or -1: a longer one is not written
i64 js_read(void *p, size n);
void js_write(i64 fd, const void *p, i64 n);
i64 js_getpid(void);

// js_text's texts
enum { ARG, ENV, GETENV, CWD, ERROR };

void *honk_c_alloc(size n);

// each js function gives an error as -errno
static int err;
int *__errno_location(void) { return &err; }
static i64 check(i64 r) {
  if (r < 0) { err = (int)-r; return -1; }
  return r;
}

int open(const char *name, int flags, ...) { return (int)check(js_open(name, flags, 0644)); }
i64 read(int fd, void *p, size n) { return fd == 0 ? js_read(p, n) : check(js_fread(fd, p, n)); }
i64 write(int fd, const void *p, size n) {
  if (fd == 1 || fd == 2) { js_write(fd, p, (i64)n); return (i64)n; }
  return check(js_fwrite(fd, p, n));
}
int close(int fd) { return (int)check(js_close(fd)); }
i64 lseek(int fd, i64 off, int whence) { return check(js_seek(fd, off, whence)); }
int remove(const char *name) { return (int)check(js_remove(name, 0)); }
int rmdir(const char *name) { return (int)check(js_remove(name, 1)); }
int rename(const char *from, const char *to) { return (int)check(js_rename(from, to)); }
int mkdir(const char *name, int mode) { return (int)check(js_mkdir(name, mode)); }
int chmod(const char *name, int mode) { return (int)check(js_chmod(name, mode)); }
int chdir(const char *name) { return (int)check(js_chdir(name)); }
int access(const char *name, int mode) { return (int)check(js_access(name)); }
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
int closedir(void *dir) { js_readdir((i64)dir, 0, 0); return 0; }

// struct statx: the mode at 28, the size at 40, the time at 112 and 120
int statx(int at, const char *name, int flags, int mask, char *out) {
  i64 v[4];
  if (check(js_stat(name, !(flags & 256), v)) < 0) return -1;
  *(unsigned short *)(out + 28) = (unsigned short)v[1];
  *(i64 *)(out + 40) = v[0];
  *(i64 *)(out + 112) = v[2];
  *(int *)(out + 120) = (int)v[3];
  return 0;
}

int gethostname(char *buf, size cap) { const char *h = "localhost"; size i = 0; do buf[i] = h[i]; while (h[i++]); return 0; }
i64 readlink(const char *name, char *buf, size cap) { return -1; }
