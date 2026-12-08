typedef struct N124_825CE0F8 { char pad[0xa8]; unsigned fa8, fac, fb0; char pad2[0xc4 - 0xb4]; struct N124_825CE0F8 *fc4; } N124_825CE0F8;
typedef struct N128_825CE0F8 { char pad[0x88]; struct N128_825CE0F8 *f88; } N128_825CE0F8;
typedef struct N12c_825CE0F8 { int pad; unsigned f4; struct N12c_825CE0F8 *f8; } N12c_825CE0F8;
typedef struct Self_825CE0F8 {
  char pad[0x10];
  unsigned f[13];
  unsigned f44, f48, f4c;
  char padb[0xb8 - 0x50];
  unsigned fb8, fbc, fc0, fc4, fc8, fcc, fd0, fd4, fd8;
  char padc[0x11c - 0xdc];
  unsigned char f11c, f11d;
  char padd[0x124 - 0x11e];
  N124_825CE0F8 *f124;
  N128_825CE0F8 *f128;
  N12c_825CE0F8 *f12c;
  N12c_825CE0F8 *f130;
  N12c_825CE0F8 *f134;
  unsigned f138;
} Self_825CE0F8;
extern void fn_82A1F2B8();
extern void fn_82545950();
extern void fn_82545A90();
extern void fn_82545810();
extern void fn_8262FEC8();
extern void fn_82522ED8();
extern void fn_8251FA58();
extern void fn_8263CBB0(unsigned, int, int, unsigned __int64);
extern unsigned lbl_8320A898;

void fn_825CE0F8(Self_825CE0F8 *p)
{
  N124_825CE0F8 *n1;
  N128_825CE0F8 *n2, *x2;
  N12c_825CE0F8 *n3, *x3;
  struct { unsigned char a, b; } *fl = (void *)&p->f11c;

  while (p->f11c != 0) {
    fn_82A1F2B8("Warning: Blocking on critical section in volumetric clouds!\n");
  }
  fl->a = 1;
  if (p->f11d == 0) {
    p->f11c = 0;
    return;
  }
  if (p->f[0] != 0) {
    fn_82545950(&p->f[0]);
  }
  if (p->f[1] != 0) {
    fn_82545950(&p->f[1]);
  }
  if (p->f[2] != 0) {
    fn_82545950(&p->f[2]);
  }
  if (p->f[3] != 0) {
    fn_82545A90(&p->f[3]);
  }
  if (p->f[4] != 0) {
    fn_82545950(&p->f[4]);
  }
  if (p->f[5] != 0) {
    fn_82545A90(&p->f[5]);
  }
  if (p->f[6] != 0) {
    fn_82545A90(&p->f[6]);
  }
  if (p->f[7] != 0) {
    fn_82545A90(&p->f[7]);
  }
  if (p->f[8] != 0) {
    fn_82545A90(&p->f[8]);
  }
  if (p->f[9] != 0) {
    fn_82545950(&p->f[9]);
  }
  if (p->f[10] != 0) {
    fn_82545A90(&p->f[10]);
  }
  if (p->f[11] != 0) {
    fn_82545950(&p->f[11]);
  }
  if (p->f[12] != 0) {
    fn_82545A90(&p->f[12]);
  }
  if (p->f44 != 0) {
    fn_8262FEC8(p->f44);
    p->f44 = 0;
  }
  if (p->f48 != 0) {
    fn_8262FEC8(p->f48);
    p->f48 = 0;
  }
  if (p->f4c != 0) {
    fn_8262FEC8(p->f4c);
    p->f4c = 0;
  }
  if (p->fb8 != 0) {
    fn_8262FEC8(p->fb8);
    p->fb8 = 0;
  }
  if (p->fbc != 0) {
    fn_82545810(&p->fbc);
  }
  if (p->fc0 != 0) {
    fn_8262FEC8(p->fc0);
    p->fc0 = 0;
  }
  if (p->fc4 != 0) {
    fn_8262FEC8(p->fc4);
    p->fc4 = 0;
  }
  if (p->fc8 != 0) {
    fn_8262FEC8(p->fc8);
    p->fc8 = 0;
  }
  if (p->fcc != 0) {
    fn_8262FEC8(p->fcc);
    p->fcc = 0;
  }
  if (p->fd0 != 0) {
    fn_8262FEC8(p->fd0);
    p->fd0 = 0;
  }
  if (p->fd4 != 0) {
    fn_8262FEC8(p->fd4);
    p->fd4 = 0;
  }
  p->fd8 = 0;
  n1 = p->f124;
  if (n1 != 0) {
    do {
      N124_825CE0F8 *nx = n1->fc4;
      if (n1->fa8 != 0) {
        fn_8262FEC8(n1->fa8);
        n1->fa8 = 0;
      }
      if (n1->fac != 0) {
        fn_8262FEC8(n1->fac);
        n1->fac = 0;
      }
      if (n1->fb0 != 0) {
        fn_8262FEC8(n1->fb0);
        n1->fb0 = 0;
      }
      fn_82522ED8(n1);
      n1 = nx;
    } while (n1 != 0);
    p->f124 = 0;
  }
  n2 = p->f128;
  if (n2 != 0) {
    do {
      x2 = n2->f88;
      fn_82522ED8(n2);
      n2 = x2;
    } while (n2 != 0);
    p->f128 = 0;
  }
  n3 = p->f12c;
  if (n3 != 0) {
    do {
      x3 = n3->f8;
      if (n3->f4 != 0) {
        fn_82545810(&n3->f4);
      }
      fn_82522ED8(n3);
      n3 = x3;
    } while (n3 != 0);
    p->f12c = 0;
  }
  n3 = p->f130;
  if (n3 != 0) {
    do {
      x3 = n3->f8;
      if (n3->f4 != 0) {
        fn_82545810(&n3->f4);
        n3->f4 = 0;
      }
      fn_82522ED8(n3);
      n3 = x3;
    } while (n3 != 0);
    p->f130 = 0;
  }
  n3 = p->f134;
  if (n3 != 0) {
    do {
      x3 = n3->f8;
      if (n3->f4 != 0) {
        fn_8251FA58(n3->f4);
        n3->f4 = 0;
      }
      fn_82522ED8(n3);
      n3 = x3;
    } while (n3 != 0);
    p->f134 = 0;
  }
  if (p->f138 != 0) {
    fn_8251FA58(p->f138);
    p->f138 = 0;
  }
  fn_8263CBB0(lbl_8320A898, 0, 0, 0x80000000ULL);
  fn_8263CBB0(lbl_8320A898, 1, 0, 0x40000000ULL);
  p->f11d = 0;
  p->f11c = 0;
}
