typedef struct { int a, b, c, d, e, f; } Ent;
typedef struct Ctx { char p[0x84c]; int v; } Ctx;
typedef struct Sub { char p[0x10]; void **obj; } Sub;
typedef struct Obj {
  int cur; Ent ent[10];
  char pf4[0x1c];
  int p110; int p114; int p118; int p11c; unsigned p120; char p124[0xc]; int p130; char p134[0xc]; Ctx *p140; char p144[4];
  Sub s148; int p15c; int p160;
} Obj;
extern int lbl_83296BC0[]; extern int lbl_83296BD0[];
extern float lbl_821CC160;
extern void fn_82536008(int);
extern void fn_82536288(void *);
extern int fn_825354B8(int *, void *, int, int, void *, void *);
extern int fn_82535298(int *, int, void *, void *);
extern void fn_8232ADE8(int);
extern void fn_82F63108(void);
void fn_8232B410(Obj *o)
{
  int t;
  Sub *s;
  Ctx *c;
  if (o->p120 != 0) {
    fn_82536008(o->p120);
    fn_82536288(&o->p120);
    o->p120 = 0;
  }
  t = o->ent[o->cur].b;
  c = o->p140;
  if (&o->p130 != 0) {
    t = fn_825354B8(&t, &o->p130, 0, c->v, lbl_83296BC0, lbl_83296BD0);
  } else {
    t = fn_82535298(&t, c->v, lbl_83296BC0, lbl_83296BD0);
  }
  fn_82536288(&t);
  o->cur = 0;
  o->p160 = 0;
  *(float *)&o->ent[0].a = lbl_821CC160;
  fn_8232ADE8(o->p110);
  fn_8232ADE8(o->p118);
  s = &o->s148;
  if (o->s148.obj == 0) fn_82F63108();
  ((void (*)(void *, int))(*(void ***)s->obj)[1])(s->obj, 0);
}
