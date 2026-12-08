typedef int (*Cb1_82A34B08)(const char *name, int a, int b, int c, int d, int *e, int f, int *g);
typedef void (*Cb2_82A34B08)(int a, int b);
typedef struct Res_82A34B08 { unsigned f0; unsigned f4; unsigned char *f8; unsigned fc; int f10; } Res_82A34B08;
typedef struct Out_82A34B08 { char pad[0x18]; unsigned *f18; unsigned **f1c_dummy; } Out_82A34B08;
typedef struct Self_82A34B08 {
  char pad0[0x3c]; Cb1_82A34B08 cb1; Cb2_82A34B08 cb2;
  char pad1[0x8c - 0x44]; char f8c[0x80]; char f10c[0x84]; unsigned f190;
} Self_82A34B08;
typedef struct Arg_82A34B08 { char pad0[4]; int f4; char pad1[4]; char fc[0xc]; unsigned *f18; int *f1c; } Arg_82A34B08;
extern void fn_82A34938(Self_82A34B08 *s, void *a, void *buf, int *b);
extern Res_82A34B08 *fn_82A37298(void *a, void *b, unsigned c, void *buf, unsigned d, Cb1_82A34B08 e, Cb2_82A34B08 f, int g);
extern void fn_82A37D48(void *a, unsigned b);
extern void *memcpy(void *d, const void *s, unsigned n);

void fn_82A34B08(Self_82A34B08 *s, Arg_82A34B08 *a)
{
  int r;
  int hr;
  Res_82A34B08 *res;
  unsigned *d;
  struct { int out1[2]; int out2[2]; } L;
  char buf[16];

  L.out1[0] = 0;
  hr = (int)0xc0000001;
  if (s->cb1 != 0) {
    L.out2[0] = 0;
    L.out2[1] = 0;
    hr = s->cb1("XctdDecompression", a->f4, 0, 0, s->f190, L.out2, 0, L.out1);
  }
  fn_82A34938(s, a->fc, buf, L.out2);
  res = fn_82A37298(s->f10c, a->fc, s->f190, buf, s->f190, s->cb1, s->cb2, L.out2[0]);
  if (res->f10 == 0) {
    if (res->fc < 0x10) {
      d = a->f18;
      d[0] = 0;
      d[1] = 0;
      d[2] = 0;
      d[3] = 0;
    } else {
      memcpy(a->f18, res->f8, 0x10);
      if (*a->f18 == 0xff512ed) {
        if ((unsigned)(0x8000 << ((*(unsigned *)(res->f8 + 0xc) >> 4) & 3)) <= s->f190)
          fn_82A37D48(s->f8c, res->f0);
      }
    }
  }
  if (s->cb2 != 0 && hr >= 0) s->cb2(res->f10, L.out1[0]);
  *a->f1c = res->f10;
}
