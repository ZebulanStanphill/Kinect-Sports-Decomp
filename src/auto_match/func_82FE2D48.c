struct Src_82FE2D48;
typedef struct SrcVt_82FE2D48 {
  void *f0;
  unsigned char (*f4)(struct Src_82FE2D48 *);
} SrcVt_82FE2D48;
typedef struct Src_82FE2D48 { SrcVt_82FE2D48 *vt; } Src_82FE2D48;
typedef struct Cfg_82FE2D48 { unsigned int a; unsigned int kind : 18; unsigned int low : 14; } Cfg_82FE2D48;
extern void *memcpy(void *, const void *, unsigned int);
extern int fn_82FDFF78(void *);
extern int fn_82FE03B0(void *, int);
extern int fn_82FE0490(void *, int);
extern int fn_82FE04F8(void *, int, unsigned int);
extern int fn_82FE05A8(void *, int);
extern int fn_82FE0B88(void);
extern int fn_82FE0D90(void *, int);
extern int fn_82FE2A88(void *, int);

#define F(t, off) (*(t *)((char *)self + (off)))

void fn_82FE2D48(char *self, int arg, Src_82FE2D48 *src, char *tmpl, Cfg_82FE2D48 *cfg)
{
  int r;
  char *m = self + 0xe4;
  unsigned char ok;
  unsigned int a = cfg->a;
  F(unsigned int, 0xe0) = (unsigned int)tmpl;
  F(unsigned int, 0xc8) = a;
  memcpy(m, tmpl + 4, 0xbc);
  F(int, 0x1a0) = arg;
  F(unsigned int, 0xc4) = F(unsigned int, 0x14c);
  ok = src->vt->f4(src);
  F(unsigned char, 0xd1) = ok;
  if (ok != 0) {
    F(float, 0x128) = 0.0f;
  }
  memcpy(self + 0x1a4, m, 0x50);
  F(unsigned char, 0xd0) = (F(char, 0x171) != 0) ? 2 : 0;
  if (cfg->kind == 8) {
    F(unsigned char, 0xd0) = 0;
  }
  fn_82FDFF78(self);
  r = fn_82FE0B88();
  if (r == 1 && (r = fn_82FE2A88(self, arg), r == 1) && (r = fn_82FE03B0(self, arg), r == 1) &&
      (r = fn_82FE0490(self, arg), r == 1) && (r = fn_82FE05A8(self, arg), r == 1)) {
    r = fn_82FE04F8(self, arg, cfg->kind);
    if (r == 1 && (r = fn_82FE0D90(self, arg), r == 1)) {
      F(unsigned char, 0xd2) = 0;
      F(unsigned int, 0xbc) = 0;
    }
  }
}
