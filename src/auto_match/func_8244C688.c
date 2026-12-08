typedef struct { char pad[0x40]; unsigned f40; char pad44[0x15c - 0x44]; float f15c; } Ent_8244C688;
typedef struct { char pad[0xa0]; int a0; } Res_8244C688;
typedef struct {
  Res_8244C688 *res;
  char pad4[0xf8 - 4]; int f_f8;
  char padfc[0x114 - 0xfc]; int f114;
  char pad118[0x134 - 0x118]; int f134;
  char pad138[0x158 - 0x138]; int f158;
  char pad15c[0x16c - 0x15c]; float f16c;
  char pad170[0x180 - 0x170]; int f180;
  char pad184[0x208 - 0x184]; int f208;
} Cfg_8244C688;
typedef struct { int f0; char pad[0x4c - 4]; int f4c; int arr[8]; } Dat_8244C688;
typedef struct { void *vt; char pad[0x3c]; Cfg_8244C688 *cfg; Dat_8244C688 *dat; } Obj_8244C688;
typedef struct { char pad[0x138]; int f138; int arr[8]; } Src_8244C688;
extern void fn_82433068(Obj_8244C688 *);
extern void *fn_8265C9E0(unsigned);
extern Dat_8244C688 *fn_8244C498(void *, void *);
extern void fn_82437388(Obj_8244C688 *);
extern void fn_82437E38(Obj_8244C688 *, int, int);
extern char lbl_821BA15C[];
extern float lbl_82192730[];

Obj_8244C688 *fn_8244C688(Obj_8244C688 *o, Src_8244C688 *src)
{
  void *mem;
  int i;
  Res_8244C688 *r;
  unsigned e;
  fn_82433068(o);
  o->vt = lbl_821BA15C;
  mem = fn_8265C9E0(0x130);
  {
    Dat_8244C688 **pd = &o->dat;
    *pd = mem != 0 ? fn_8244C498(mem, src) : 0;
  }
  o->cfg->f_f8 = 1;
  o->cfg->f134 = 1;
  if (o->cfg->f_f8 != 0) o->cfg->f158 = 1;
  o->cfg->f134 = o->cfg->f_f8;
  o->cfg->f208 = 0x19;
  o->cfg->f114 = 1;
  fn_82437388(o);
  fn_82437E38(o, 2, 0);
  fn_82437E38(o, 6, 0);
  fn_82437E38(o, 7, 0);
  fn_82437E38(o, 8, 0);
  fn_82437E38(o, 9, 0);
  fn_82437E38(o, 10, 0);
  fn_82437E38(o, 0xc, 0);
  r = o->cfg->res;
  if (r->a0 != 0 && ((Ent_8244C688 *)r->a0)->f40 == 1 && (e = o->cfg->res->a0) != 0) {
    *(float *)o->dat = ((Ent_8244C688 *)e)->f15c;
  }
  o->cfg->f16c = lbl_82192730[1];
  o->cfg->f180 = 0x22;
  o->dat->f4c = src->f138;
  for (i = 0; i < 8; i++) o->dat->arr[i] = src->arr[i];
  return o;
}
