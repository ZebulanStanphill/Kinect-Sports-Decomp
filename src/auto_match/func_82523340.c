typedef struct {
  unsigned count, a, b;
  unsigned (*items)[2];
  int pad[3];
  unsigned c, d;
} Desc_func_82523340;

typedef struct {
  char pad0[0x1e0];
  char sub1[0x3e8];
  char sub2[0x3e8];
  unsigned f9b0;
  unsigned f9b4;
  int pad1[2];
  unsigned f9c0;
  int pad2;
  unsigned f9c8;
  Desc_func_82523340 d1;
  Desc_func_82523340 d2;
  char pad3[0xb64 - 0xa14];
  unsigned char fb64;
} Self_func_82523340;

extern unsigned *fn_8252DAB8(void *);
extern void fn_82523B00(void);
extern void fn_82524388(void *);
extern void XMemCpy(void *, void *, int);
extern unsigned char fn_82A81CC0(void *);
extern void fn_82A81D40(unsigned, unsigned, int, void *, void *);
extern char lbl_821C2FA8[];


Self_func_82523340 *fn_82523340(Self_func_82523340 *s, void *p2, unsigned *p3, unsigned *p4, unsigned p5, unsigned p6, unsigned p7, unsigned p8)
{
  unsigned *g;
  char tmp[4];
  unsigned i;
  void *sub;

  g = fn_8252DAB8(s);
  *(char **)g = lbl_821C2FA8;
  g[0xc660] = p5;
  fn_82523B00();
  s->f9c0 = p6;
  s->f9c8 = p7;
  s->fb64 = 1;
  s->f9b4 = (p8 == 0);
  sub = s->sub1;
  XMemCpy(sub, p2, 1000);
  XMemCpy(s->sub2, p2, 1000);
  if (p3 != 0) {
    s->d1.count = p3[0];
    s->d1.a = p3[1];
    s->d1.b = p3[2];
    *(unsigned *)&s->d1.items = p3[3];
    s->d1.c = p3[7];
    s->d1.d = p3[8];
  } else {
    s->d1.count = 0;
    s->d1.a = 0;
    s->d1.b = 0;
    *(unsigned *)&s->d1.items = 0;
    s->d1.c = 0;
    s->d1.d = 0;
  }
  if (p4 != 0) {
    s->d2.count = p4[0];
    s->d2.a = p4[1];
    s->d2.b = p4[2];
    *(unsigned *)&s->d2.items = p4[3];
    s->d2.c = p4[7];
    s->d2.d = p4[8];
  } else {
    s->d2.count = 0;
    s->d2.a = 0;
    s->d2.b = 0;
    *(unsigned *)&s->d2.items = 0;
    s->d2.c = 0;
    s->d2.d = 0;
  }
  i = 0;
  if (fn_82A81CC0(sub) == 1) {
    if (s->d1.count > 0) {
      do {
        unsigned *e = s->d1.items[i];
        if (e[0] != 0)
          fn_82A81D40(e[0], e[1], 0, tmp, sub);
        i++;
      } while (i < s->d1.count);
    }
    s->f9b0 = 1;
  } else {
    if (s->d2.count > 0) {
      do {
        unsigned *e = s->d2.items[i];
        if (e[0] != 0)
          fn_82A81D40(e[0], e[1], 0, tmp, sub);
        i++;
      } while (i < s->d2.count);
    }
    s->f9b0 = 0;
  }
  fn_82524388(s);
  return s;
}
