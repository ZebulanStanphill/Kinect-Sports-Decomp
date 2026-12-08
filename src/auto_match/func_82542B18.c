typedef struct {
  char pad0[0x10];
  unsigned __int64 f10;
  char pad1[0x2924];
  unsigned f293c;
} Dev_82542B18;
typedef struct Ctx_82542B18 { Dev_82542B18 *dev; } Ctx_82542B18;
typedef struct { unsigned a[0x12]; } Flags_82542B18;
typedef struct Cfg_82542B18 { char pad[0x14]; Flags_82542B18 *f14; } Cfg_82542B18;
typedef struct { int pad0; int mode; char pad[0x28]; int f30; } Ev_82542B18;
typedef struct {
  char pad0[0x10];
  int f10;
  char pad1[0x18];
  float f2c;
  char pad2[0x40];
  int f70;
} Par_82542B18;

struct Cfg_82542B18;
extern void fn_82541458(struct Ctx_82542B18 *, struct Cfg_82542B18 *, int, int, float);
extern void fn_82542730(Ctx_82542B18 *);
extern void *fn_82542780(Ctx_82542B18 *);
extern void fn_825427C0(Ctx_82542B18 *);
extern void fn_82542D90(Ctx_82542B18 *, Cfg_82542B18 *, int, int);
extern void fn_82542E08(void *, Cfg_82542B18 *, int, int);
extern void fn_82637B30(Dev_82542B18 *d, int enable);
extern void fn_82637EC0(Dev_82542B18 *d, int enable);
extern void fn_82637FF0(Dev_82542B18 *d, unsigned int color);
extern void fn_82637C50(Dev_82542B18 *d, unsigned int x);
extern void fn_82637CE0(Dev_82542B18 *d, unsigned int x);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void ResetState(Ctx_82542B18 *self, int mode)
{
    Dev_82542B18 *d = self->dev;
    d->f293c &= ~0x10;
    SetDirty(&d->f10, 0x200);
    fn_82637B30(self->dev, 0);
    fn_82637EC0(self->dev, 0);
    if (mode == 0x40) {
        fn_82637FF0(self->dev, 0xffffffff);
        fn_82637C50(self->dev, 1);
        fn_82637CE0(self->dev, 0);
    }
}

void fn_82542B18(Ctx_82542B18 *c, Cfg_82542B18 *cfg, Ev_82542B18 *ev, Par_82542B18 *par)
{
  if ((ev->mode == 4 || ev->mode == 0x40) && cfg->f14->a[1] != 0)
    fn_82542D90(c, cfg, 0, ev->f30);
  if ((ev->mode == 4 || ev->mode == 0x40) && cfg->f14->a[3] != 0) {
    fn_82541458(c, cfg, ev->mode, par->f10, par->f2c);
    fn_82542D90(c, cfg, 1, ev->f30);
    ResetState(c, ev->mode);
  }
  if ((ev->mode == 8 || ev->mode == 0x80) && cfg->f14->a[5] != 0)
    fn_82542D90(c, cfg, 2, ev->f30);
  if (ev->mode == 8 && cfg->f14->a[9] != 0) {
    void *t = fn_82542780(c);
    fn_82542E08(t, cfg, par->f70, ev->f30);
    fn_825427C0(c);
  }
  if ((ev->mode == 8 || ev->mode == 0x80) && cfg->f14->a[7] != 0) {
    fn_82542730(c);
    fn_82542D90(c, cfg, 3, ev->f30);
    fn_82637EC0(c->dev, 0);
  }
  if (ev->mode == 1) {
    if (cfg->f14->a[0xb] != 0 || cfg->f14->a[0xd] != 0) {
      fn_82542D90(c, cfg, 5, ev->f30);
      fn_82542D90(c, cfg, 6, ev->f30);
    }
  }
  if (ev->mode == 0x10 && cfg->f14->a[0xf] != 0)
    fn_82542D90(c, cfg, 7, ev->f30);
  if (ev->mode == 0x20 && cfg->f14->a[0x11] != 0)
    fn_82542D90(c, cfg, 8, ev->f30);
}
