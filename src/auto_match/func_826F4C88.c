typedef struct Inner_826F4C88 { char pad[0x1c]; unsigned f1c; } Inner_826F4C88;
typedef struct Src_826F4C88 { char pad[0x20]; int f20; } Src_826F4C88;
typedef struct Y_826F4C88 { char pad[0xc]; unsigned fc; } Y_826F4C88;
typedef struct Cfg_826F4C88 { char pad[0x10]; int f10; } Cfg_826F4C88;
typedef struct Rec_826F4C88 { unsigned a, b, c; } Rec_826F4C88;
typedef struct Base_826F4C88 { void *vt; } Base_826F4C88;
typedef struct Obj_826F4C88 {
  void *vt; char pad4[0x10]; void *f14; unsigned f18; unsigned f1c; Inner_826F4C88 *f20; Src_826F4C88 *f24;
  char sub[0x274 - 0x28];
  char sub2[0x2b4 - 0x274];
  unsigned f2b4, f2b8, f2bc, f2c0, f2c4, f2c8, f2cc, f2d0, f2d4, f2d8, f2dc, f2e0, f2e4, f2e8;
  unsigned w2ec[11];
} Obj_826F4C88;
extern void fn_8267C4C8(Inner_826F4C88 *);
extern void fn_8267C4F0(Inner_826F4C88 *);
extern void fn_826D7D58(void *);
extern void fn_826E56B8(Obj_826F4C88 *, Cfg_826F4C88 *, int);
extern void fn_826E8340(void *, int, unsigned, int, int);
extern unsigned int lbl_82005700;
extern unsigned int lbl_8200DB70;
extern unsigned int lbl_8200DB78;

static __inline void BaseInit_826F4C88(Base_826F4C88 *b)
{
  b->vt = &lbl_82005700;
}

Obj_826F4C88 *fn_826F4C88(Obj_826F4C88 *o, Src_826F4C88 *src, Cfg_826F4C88 *cfg, unsigned a4)
{
  unsigned *p;
  Base_826F4C88 *sub14 = (Base_826F4C88 *)&o->f14;
  char *sub;
  int i;
  fn_826E56B8(o, cfg, 0x20001);
  BaseInit_826F4C88(sub14);
  o->vt = &lbl_8200DB78;
  o->f14 = &lbl_8200DB70;
  sub = o->sub;
  o->f1c = 0;
  o->f20 = 0;
  fn_826E8340(sub, 0, ((Inner_826F4C88 *)src->f20)->f1c, 0, 0);
  fn_826D7D58(sub + 0x24c);
  {
    int i;
    for (i = 0; i < 2; i++) {
      o->w2ec[i*3+1] = 0;
      o->w2ec[i*3+2] = 0;
      o->w2ec[i*3+3] = 0;
    }
  }
  o->w2ec[7] = 0;
  o->w2ec[8] = 0;
  o->w2ec[9] = 0;
  o->f18 = cfg->f10 != 0 ? ((Y_826F4C88 *)cfg->f10)->fc : 0;
  if (src->f20 != 0)
    fn_8267C4C8((Inner_826F4C88 *)src->f20);
  if (o->f20 != 0)
    fn_8267C4F0(o->f20);
  o->f20 = (Inner_826F4C88 *)src->f20;
  o->f24 = src;
  o->w2ec[0] = 0;
  o->f2b4 = 0;
  o->f2b8 = a4;
  o->f2e8 = 0;
  o->f2bc = 0;
  o->f2c4 = 0;
  o->f2c8 = 0;
  o->f2cc = 0;
  o->f2d0 = 0;
  o->f2d4 = 0;
  o->f2dc = 0;
  o->f2d8 = 0;
  o->f2e4 = 0;
  o->f2e0 = 0;
  o->w2ec[10] = 0;
  o->f2c0 = 0;
  return o;
}
