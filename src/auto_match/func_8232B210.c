typedef struct { int a, b, c, d, e, f; } Ent;
typedef struct Ctx { char p[0x84c]; int v; } Ctx;
typedef struct Obj {
  int cur; Ent ent[10];
  char pf4[0x1c];
  int p110; int p114; int p118; int p11c; unsigned p120; char p124[0xc]; int p130; char p134[0xc]; Ctx *p140; char p144[4];
  int p148; char p14c[0xc]; int p158; int p15c; int p160;
} Obj;
extern int lbl_83296BC0[]; extern int lbl_83296BD0[];
extern void fn_82536008(int);
extern void fn_82536288(void *);
extern int fn_825354B8(int *, void *, int, int, void *, void *);
extern int fn_82535298(int *, int, void *, void *);
extern void fn_8232ACF8(int, int);
void fn_8232B210(Obj *o)
{
  int *pa;
  int ok;
  if (o->p120 != 0) {
    fn_82536008(o->p120);
    fn_82536288(&o->p120);
    o->p120 = 0;
  }
  pa = &o->ent[o->cur].a;
  if (pa != 0) ok = *pa != 0; else ok = 0;
  if (ok) {
    int t = *pa;
    Ctx *c = o->p140;
    if (&o->p130 != 0) {
      t = fn_825354B8(&t, &o->p130, 0, c->v, lbl_83296BC0, lbl_83296BD0);
    } else {
      t = fn_82535298(&t, c->v, lbl_83296BC0, lbl_83296BD0);
    }
    fn_82536288(&t);
  }
  o->cur = 0;
  o->p160 = 1;
  if (o->p110 != 0 && o->p118 != 0) {
    fn_8232ACF8(o->p110, 0);
    fn_8232ACF8(o->p118, o->cur);
  }
}
