typedef struct Obj_826B1CC8 {
  void *vt;
  unsigned int f4;
  int f8;
  int fc;
  int f10, f14, f18, f1c, f20, f24;
  unsigned char f28;
  unsigned char pad[15];
  unsigned char f38;
} Obj_826B1CC8;
typedef struct Ctx_826B1CC8 { char pad[0x78]; struct { char pad[0x288]; int h; } *p78; } Ctx_826B1CC8;
extern Obj_826B1CC8 *fn_8267B890(int, int, int);
extern void fn_826824B0(Obj_826B1CC8 *);
extern unsigned int fn_826A73B0(Ctx_826B1CC8 *);
extern void fn_826B0B48(void *, Obj_826B1CC8 **);
extern unsigned int lbl_82007798;

Obj_826B1CC8 *fn_826B1CC8(Ctx_826B1CC8 *c)
{
  Obj_826B1CC8 *o;
  Obj_826B1CC8 *tmp[2];
  o = fn_8267B890(c->p78->h, 0x48, 0);
  if (o != 0) {
    o->f4 = fn_826A73B0(c);
    o->f20 = 0;
    o->f10 = 0;
    o->f14 = 0;
    o->f18 = 0;
    o->f1c = 0;
    o->vt = &lbl_82007798;
    o->f8 = 1;
    o->f24 = 0;
    o->f28 = 0;
    o->f38 = 0;
  } else {
    o = 0;
  }
  tmp[0] = o;
  fn_826B0B48((char *)c + 200, tmp);
  if (o != 0) {
    fn_826824B0(o);
  }
  return o;
}
