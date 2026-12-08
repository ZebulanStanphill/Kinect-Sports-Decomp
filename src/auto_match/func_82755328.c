typedef struct { void *vt; int f4; int f8; } Base_82755328;
typedef struct {
  void *vt; int f4; int f8; int fc; int f10; int f14; int f18; char f1c[4]; float f20; int f24; int f28;
} Obj_82755328;
extern void fn_8268B330(void *);
extern void fn_827544C0(Obj_82755328 *);
extern char lbl_820141E0[];
extern float lbl_82002AE0;
Obj_82755328 *fn_82755328(Obj_82755328 *o, int a, int b)
{
  Base_82755328 *bs = (Base_82755328 *)o;
  o->f18 = 0;
  bs->vt = lbl_820141E0;
  bs->f8 = 0;
  bs->f4 = 1;
  fn_8268B330(o->f1c);
  o->f24 = 0x10;
  o->f20 = lbl_82002AE0;
  o->f28 = 0;
  o->f14 = b;
  o->fc = a;
  o->f10 = 0;
  fn_827544C0(o);
  return o;
}
