typedef struct Vec_82434960 { void **items; int pad[3]; int cur; } Vec_82434960;
typedef struct Pair_82434960 { void *a; void *b; } Pair_82434960;
typedef struct Res_82434960 { char pad[0x28]; void *f28; char pad2[0x54 - 0x2c]; int f54; } Res_82434960;
typedef struct Gfx_82434960 {
  char pad[0xc]; void *fc;
  char pad2[0x20 - 0x10]; void *f20;
  char pad3[0x48 - 0x24]; Res_82434960 *f48;
  void *f4c; void *f50; void *f54; void *f58; void *f5c; void *f60; void *f64; void *f68; void *f6c; void *f70;
} Gfx_82434960;
typedef struct Svc_82434960 { struct SVT_82434960 *vt; } Svc_82434960;
typedef struct SVT_82434960 { void *s0; void *s1; void (*f8)(void *); } SVT_82434960;
typedef struct Main_82434960 Main_82434960;
typedef struct Sub8c_82434960 { char pad[0x1a8]; char *f1a8; } Sub8c_82434960;
typedef struct Sub9_82434960 { char pad[0x9c]; Sub8c_82434960 *f9c; } Sub9_82434960;
typedef struct Info_82434960 { char pad[0x60]; } Info_82434960;
struct Main_82434960 {
  char pad[8]; struct { Vec_82434960 **f0; } *f8;
  char pad1[0x90 - 0xc]; struct { char pad[0x510]; int f510; } *f90;
  char pad2[0xac - 0x94]; int fac;
  char pad3[0xb4 - 0xb0]; int fb4;
  char pad4[0xd4 - 0xb8]; Gfx_82434960 *fd4;
  char pad5[0x174 - 0xd8]; Sub9_82434960 *f174; int f178;
};
typedef struct Mid_82434960 {
  Main_82434960 *f0; struct { char pad[0x40]; struct { char pad[0x1dc]; Svc_82434960 f1dc; } *f40; } *f4; unsigned char f8;
  char pad[0xf0 - 9];
  unsigned ff0; int pad1; int ff8;
  char pad2[0x18c - 0xfc]; float f18c;
  char pad3[0x1ac - 0x190]; int f1ac;
  char pad4[0x1c0 - 0x1b0]; int f1c0;
} Mid_82434960;
typedef struct Obj_82434960 {
  char pad[0x14]; int f14; int f18; char pad1[0x40 - 0x1c]; Mid_82434960 *f40;
} Obj_82434960;
extern void fn_82437EC8(void *, int);
extern void fn_8229A000(void *);
extern void fn_8229F618(void *);
extern void fn_82292268(void *);
extern void fn_8229AAF8(void *);
extern void fn_8242D468(void *);
extern void fn_82435F38(void *);
extern void fn_8242D0B8(void *, int);
extern int fn_8242C410(void *);
extern void *fn_822ABA88(void *, int);
extern void fn_82340AF0(void *, int, int);
extern void fn_822AF138(void *, int);
extern void *fn_8249ABC0(void);
extern void fn_8249D980(void *, int);
extern void fn_8249D128(void *, int);
extern void fn_82359928(void *, int);
extern void fn_824329A8(void *, int);
extern void fn_82672C20(void *, const char *, int, int);
extern void fn_82273C88(void *);
extern float lbl_821CA45C[];

void fn_82434960(Obj_82434960 *o)
{
  unsigned char ok = 1;
  Gfx_82434960 *g;
  Main_82434960 *m;
  Mid_82434960 *mid;
  int i;
  if (o->f18 == o->f14 || o->f18 == 0) ok = 0;
  if (!ok) fn_82437EC8(o, 1);
  g = o->f40->f0->fd4;
  fn_8229A000(g->f4c);
  fn_8229A000(g->f58);
  g = o->f40->f0->fd4;
  fn_8229A000(g->f50);
  fn_8229A000(g->f5c);
  g = o->f40->f0->fd4;
  fn_8229A000(g->f54);
  fn_8229A000(g->f60);
  fn_8229A000(o->f40->f0->fd4->f64);
  fn_8229A000(o->f40->f0->fd4->f6c);
  fn_8229A000(o->f40->f0->fd4->f70);
  fn_8229A000(o->f40->f0->fd4->f68);
  fn_8229F618(o->f40->f0->fd4->fc);
  fn_82292268(o->f40->f0->fd4);
  fn_8229AAF8(o->f40->f0->fd4);
  fn_8242D468(o->f40->f0);
  {
    float *q = (float *)(o->f40->f0->f174->f9c->f1a8 + 0xc);
    for (i = 0; i < 2; i++) { q += 0x7c; *q = lbl_821CA45C[1]; }
  }
  if (o->f40->ff0 != 0) fn_82435F38(o);
  o->f40->f4->f40->f1dc.vt->f8(&o->f40->f4->f40->f1dc);
  fn_8242D0B8(o->f40->f0, 0);
  mid = o->f40;
  m = mid->f0;
  i = 0;
  if (fn_8242C410(m) > 0) {
    do {
      Vec_82434960 *e = ((Vec_82434960 **)*(void **)m->f8)[i];
      char *it = (char *)fn_822ABA88(e->items[e->cur], 0);
      fn_82340AF0(*(char **)(it + 0x1a0) + 0x194, 0x23, (unsigned)mid->f18c);
      fn_822AF138(*(void **)(it + 0x110), 1);
      mid = o->f40;
      m = mid->f0;
      i++;
    } while (i < fn_8242C410(m));
  }
  if (mid->ff8 == 0) fn_8229A000(*(void **)((char *)m->fd4 + 0x20));
  m = o->f40->f0;
  if (m->fac != 1) {
    void *r = fn_8249ABC0();
    if (m->fb4 != -1) {
      fn_8249D980(*(void **)((char *)r + 0x110), m->fb4);
      m->fb4 = -1;
    }
    m->fac = 1;
  }
  fn_82359928(o->f40->f0, 1);
  o->f40->f0->f90->f510 = 0;
  if (o->f40->f1ac != -1) {
    mid = o->f40;
    fn_8249D128(*(void **)((char *)fn_8249ABC0() + 0xec), mid->f1ac);
    o->f40->f1ac = -1;
  }
  if (o->f40->f0->f178 == 0) fn_824329A8((char *)o->f40->f0->f174 + 0x60, 1);
  g = o->f40->f0->fd4;
  if (g->f48->f54 != 0 && g->f48->f28 != 0) {
    Pair_82434960 pr;
    pr.a = 0; pr.b = 0;
    fn_82672C20(g->f48->f28, "_root.hideAllConfigurations", 0, 0);
    g->f48->f54 = 0;
    fn_82273C88(&pr);
  }
  o->f40->f1c0 = 0;
  o->f40->f8 = 0;
}
