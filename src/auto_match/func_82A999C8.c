typedef struct Ctx_82A999C8 {
  char pad0[8]; unsigned short f8;
  char pad1[0x84 - 0x70 - 0xa]; unsigned f14;
  char pad2[0x94 - 0x84 - 4]; unsigned f24;
  char pad3[0xb8 - 0x94 - 4]; unsigned f48; unsigned f4c;
  char pad4[0xca - 0xc0]; unsigned short f5a; unsigned short f5c;
  char pad5[0xe8 - 0x5e]; char *fe8;
} Ctx_82A999C8;
extern int fn_82AA8998(int a, int b, Ctx_82A999C8 *c);
extern int fn_82AA89B8(Ctx_82A999C8 *c);
extern char *fn_8265C940(unsigned n, unsigned tag);
extern void fn_8265C990(char *p, unsigned tag);
extern int fn_82AA8A98(Ctx_82A999C8 *c, char *p);
extern int fn_82AA8B50(Ctx_82A999C8 *c, int *p);
extern int fn_82AA8BD0(Ctx_82A999C8 *c, int x);
extern int fn_82D7E470(Ctx_82A999C8 *c);

int fn_82A999C8(int p1, int p2, unsigned *out3, unsigned *out4, unsigned *out5)
{
  Ctx_82A999C8 c;
  struct { int x; int pad; char buf[24]; } L;
  unsigned n;
  char *mem;
  unsigned v;

  c.fe8 = L.buf;
  if (fn_82AA8998(p1, p2, &c) != 0) return (int)0x80004005;
  if (fn_82AA89B8(&c) != 0) return (int)0x80004005;
  if (c.f8 != 0x19a) return (int)0x80004005;
  if (c.f14 != 1) return (int)0x80004005;
  if (c.f24 != 0) {
    n = c.f24;
    mem = fn_8265C940(n, 0x24870000);
    if (mem == 0) return (int)0x8007000e;
    if (fn_82AA8A98(&c, mem) != 0) return (int)0x80004005;
    mem[n - 1] = 0;
    fn_8265C990(mem, 0x24870000);
  }
  L.x = 0;
  if (fn_82AA8B50(&c, &L.x) != 0) return (int)0x80004005;
  if (fn_82AA8BD0(&c, 0) != 0) return (int)0x80004005;
  if (fn_82D7E470(&c) != 0) return (int)0x80004005;
  *out3 = c.f4c;
  *out4 = c.f48;
  if (c.f5c == 1) {
    if (c.f5a <= 8) v = 0x28000002;
    else v = 0x28000058;
    goto done;
  }
  if (c.f5c == 2) {
    if (c.f5a <= 8) v = 0x800004a;
    else v = 0x2d200099;
    goto done;
  }
  if (c.f5c == 3) {
    if (c.f5a > 8) goto L5a;
    v = 0x2a200000;
  } else {
    if (c.f5a > 8) goto L5a;
    v = 0x1a200000;
  }
  v = v | 0x86;
  goto done;
L5a:
  v = 0x1a20005a;
done:
  *out5 = v;
  return 0;
}
