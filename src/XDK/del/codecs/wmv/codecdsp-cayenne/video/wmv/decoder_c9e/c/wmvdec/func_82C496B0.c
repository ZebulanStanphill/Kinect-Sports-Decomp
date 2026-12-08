extern unsigned fn_82C555A8(void *, int, int);
extern unsigned fn_82C55808(void *, int, int);
extern unsigned fn_82C55A60(void *, int, int);
extern unsigned fn_82C55CC0(void *, int, int);
extern unsigned fn_82C55F20(void *, int, int);
extern void fn_82C44C58(void *);
typedef struct Cfg_82C496B0 { char pad0[0x10]; int f10; int f14; char pad1[0x50]; int f68; char pad2[0x88]; unsigned short bpp; } Cfg_82C496B0;
typedef struct Obj_82C496B0 {
  char pad0[0x7c]; unsigned f7c; unsigned f80; int f84; unsigned f88; int f8c; int f90; int f94; unsigned f98; unsigned f9c;
  unsigned fa0, fa4, fa8, fac;
  char pad1[0x2c8 - 0xb0]; int f2c8;
  char pad2[0x49b0 - 0x2cc]; int f49b0;
  char pad3[0x56e8 - 0x49b4]; int f56e8;
  char pad4[0x56f4 - 0x56ec]; int f56f4; int f56f8;
} Obj_82C496B0;
int fn_82C496B0(Obj_82C496B0 *o, int a, Cfg_82C496B0 *c)
{
  unsigned r; int size, hr;
  unsigned w, h, w2, a2, b2;
  if (o->f2c8 != 0) {
  o->f7c = fn_82C555A8(o, a, 0xb330);
  if (o->f7c != 0) {
    w = (c->f10 + 1) & 0xfffffffe;
    h = (c->f14 + 1) & 0xfffffffe;
    o->f98 = w;
    o->f9c = h;
    if (c->f68 == 0 || c->bpp != 0xc) {
      o->f88 = w;
      o->f90 = h * w;
      o->f8c = (int)(w + 1) >> 1;
      o->f94 = (int)(h * w) >> 2;
      size = (int)(c->bpp * h * w + 7) >> 3;
    } else {
      a2 = ((int)(w + 1) >> 1) + 0xff & 0xffffff00;
      w2 = w + 0xff & 0xffffff00;
      o->f8c = a2;
      o->f88 = w2;
      b2 = ((int)(h + 1) >> 1) * a2 + 0xfff;
      a2 = w2 * h + 0xfff;
      o->f94 = b2 & 0xfffff000;
      o->f90 = a2 & 0xfffff000;
      size = (b2 & 0xfffff000) * 2 + (a2 & 0xfffff000);
    }
    o->f84 = o->f49b0;
    o->f80 = fn_82C55808(o, o->f49b0, size);
    if (o->f80 != 0) {
      o->fa0 = fn_82C55A60(o, a, 0x200);
      if (o->fa0 != 0) {
        o->fa4 = fn_82C55F20(o, a, o->f56e8 + 8);
        if (o->fa4 != 0) {
          o->fa8 = fn_82C55F20(o, 0, o->f56f4 + 0x10);
          if (o->fa8 != 0) {
            o->fac = fn_82C55CC0(o, 0, (o->f56f8 + 3) * 4);
            if (o->fac != 0) goto done;
          }
        }
      }
    }
  }
  fn_82C44C58(o);
  hr = (int)0x80000001;
  } else {
 done:
    hr = 0;
  }
  return hr;
}
