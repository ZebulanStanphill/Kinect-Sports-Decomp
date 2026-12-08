typedef struct { union { char *p; char b[16]; } u; unsigned size; unsigned cap; int alloc; } Str_8260D110;
typedef struct { void *vt; int a[5]; } It_8260D110;
typedef struct { int pad[0x32]; int it; int pad2[0x23]; int mapbase[3]; int mapend; int pad3[0xa]; Str_8260D110 path; int rootlen; } Self_8260D110;

extern int fn_8256D798(void *, int, int);
extern void fn_8257EB18(void);
extern int fn_8259BB38(void *, void *, void *);
extern int fn_8260D428(void *, int, int, const char *, int);
extern void fn_8260D4E0(void *, void *);
extern int fn_8265E4C8(const char *);
extern int fn_82664070(const char *);
extern int fn_82664518(char *, const char *);
extern void fn_82664888(void);
extern int fn_827D96A0(void);
extern void fn_827DDDA0(void *, void *);
extern void fn_827DEA98(void *);
extern void fn_827DEAA8(void *);
extern void fn_827DEB38(void *);
extern unsigned char fn_827DEB60(void *);
extern int fn_82F64068(char *, unsigned, unsigned, const char *, ...);
extern int strncmp(const char *, const char *, unsigned);
extern void fn_82A1F470(void);
extern char lbl_821CAABC[];

void fn_8260D110(int param_1)
{
  Str_8260D110 *s = (Str_8260D110 *)(param_1 + 0x16c);
  struct { int key; unsigned found; It_8260D110 it; char buf[16]; Str_8260D110 tmp; } L;
  int k2;
  int r;
  const char *p;
  char *q;

  if (fn_8260D428(s, 0, *(int *)(param_1 + 0x17c), "GAME:\\AM\\AMLoctext\\", 0x13) == 0) {
    fn_8257EB18();
    p = s->cap >= 0x10 ? s->u.p : s->u.b;
    if (fn_82664070(p) < 0)
      fn_82A1F470();
    fn_8260D4E0(&L.tmp, s);
    p = L.tmp.cap >= 0x10 ? L.tmp.u.p : L.tmp.u.b;
    if (fn_8265E4C8(p) < 0)
      fn_82A1F470();
    fn_827DDDA0(&L.it, (void *)(param_1 + 200));
    fn_827DEB38(&L.it);
    while (fn_827DEB60(&L.it) == 0) {
      fn_827DEAA8(&L.it);
      k2 = fn_827D96A0();
      L.key = k2;
      fn_8259BB38(&L.found, (void *)(param_1 + 0x140), &L.key);
      if (L.found != *(unsigned *)(param_1 + 0x144)) {
        q = (char *)(*(int *)(param_1 + 0x17c) + *(int *)(L.found + 0xc));
        if (strncmp(q, "en\\", 3) == 0) {
          fn_82F64068(L.buf, 0x10, 0xf, "%08x", k2);
          if (fn_82664518(L.buf, q + 3) == 0)
            fn_82A1F470();
        }
      }
      fn_827DEA98(&L.it);
    }
    fn_82664888();
    L.it.vt = lbl_821CAABC;
    fn_8256D798(&L.tmp, 1, 0);
  }
}
