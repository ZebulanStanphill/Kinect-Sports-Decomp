typedef struct Dev_8304C998 Dev_8304C998;
struct Dev_8304C998 {
  struct {
    int s0;
    void (*f4)(Dev_8304C998 *, void *);
    int s8;
    void (*fc)(Dev_8304C998 *, void *);
    int s10;
    int (*f14)(Dev_8304C998 *, void *, void *, int, void *);
  } *vt;
};
typedef struct Mem_8304C998 { struct { void (*f0)(struct Mem_8304C998 *, int); } *vt; } Mem_8304C998;
typedef struct Par_8304C998 { char pad[0xda]; unsigned char flags; char pad2[0x128 - 0xdb]; int f128; int f12c; } Par_8304C998;
typedef struct Self_8304C998 {
  void *vt; int s4; Par_8304C998 *parent; int sc; Dev_8304C998 *dev; int s14; int pad[3];
  unsigned short h24; short pad2; int f28; int pad3[4]; Mem_8304C998 *mem; int f40, f44;
} Self_8304C998;

extern char lbl_8217DB90[];
extern char lbl_831BC7FC[];
extern int lbl_831BC770;
extern int lbl_83265044;
extern void fn_8303A7D8(Self_8304C998 *);
extern int fn_830137C8(void *, int, void *);
extern Mem_8304C998 *fn_82FA5060(int, int);
extern Mem_8304C998 *fn_8303B378(Mem_8304C998 *, int, int);
extern void fn_82FEF878(Par_8304C998 *, void *);
extern void fn_82FA5190(int, Mem_8304C998 *);

Self_8304C998 *fn_8304C998(Self_8304C998 *self, int param_2)
{
  void *outp;
  struct { int a; int b; } dummy;
  char buf[8];
  Mem_8304C998 *mem;
  Mem_8304C998 *m;
  int r;
  unsigned k;
  unsigned char ok;
  Par_8304C998 *par;
  int ret;

  fn_8303A7D8(self);
  outp = 0;
  self->vt = lbl_8217DB90;
  self->s14 = 0;
  self->h24 = 0;
  self->f28 = 0;
  self->dev = 0;
  self->mem = 0;
  par = self->parent;
  if (fn_830137C8(lbl_831BC7FC, par->f128, &outp) == 1) {
    self->dev = (Dev_8304C998 *)outp;
    m = fn_82FA5060(lbl_831BC770, 0x10);
    mem = m != 0 ? fn_8303B378(m, param_2, lbl_83265044) : 0;
    self->mem = mem;
    if (mem != 0) {
      if ((self->parent->flags & 2) != 0) {
        self->f40 = 0x177;
        self->f44 = 0x12023;
      } else {
        self->f40 = 48000;
        self->f44 = 0x12023;
      }
      self->dev->vt->fc(self->dev, buf);
      if (buf[5] == 0) {
        r = self->dev->vt->f14(self->dev, lbl_831BC7FC, self->mem != 0 ? (void *)((char *)self->mem + 4) : 0, par->f12c, &self->f40);
        ok = 1;
        k = (unsigned)self->f44 >> 14;
        switch (k) {
        case 3: case 4: case 7: case 8: case 0xb: case 0xc: case 0xf:
        case 0x33: case 0x37: case 0x3b: case 0x3f:
          break;
        default:
          ok = 0;
          break;
        }
        if (ok && r == 1) {
          fn_82FEF878(self->parent, &self->f40);
          return self;
        }
      }
    }
  }
  if (self->dev != 0) {
    self->dev->vt->f4(self->dev, lbl_831BC7FC);
    m = self->mem;
    if (m != 0) {
      m->vt->f0(m, 0);
      fn_82FA5190(lbl_831BC770, m);
      self->mem = 0;
    }
    self->dev = 0;
  }
  return self;
}
