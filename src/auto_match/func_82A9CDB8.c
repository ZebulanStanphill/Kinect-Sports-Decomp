typedef struct Vec_82A9CDB8 {
  int data;
  int size;
  unsigned int cap;
} Vec_82A9CDB8;

typedef struct Obj_82A9CDB8 {
  void *vt;
  int f4;
  int f8;
  int fc;
  Vec_82A9CDB8 v10;
  int f1c;
  Vec_82A9CDB8 v20;
  int f2c;
  int f30;
  int f34;
  Vec_82A9CDB8 v38;
  int pad44[15];
  int f80;
  int f84;
  int f88;
  int f8c;
  int f90;
  int f94;
  int f98;
  short f9c;
  short f9e;
  int fa0;
  int fa4;
  int fa8;
} Obj_82A9CDB8;

extern void fn_82A9A668(Vec_82A9CDB8 *, int, int *);
extern void fn_82A9A780(Vec_82A9CDB8 *, int, int *);
extern void fn_82A9CF38(Vec_82A9CDB8 *, int, int *);
extern char lbl_820D2B34[];

Obj_82A9CDB8 *fn_82A9CDB8(Obj_82A9CDB8 *o)
{
  Vec_82A9CDB8 *a = &o->v10;
  Vec_82A9CDB8 *b = &o->v38;
  Vec_82A9CDB8 *v = &o->v20;
  int *c = &o->f90;
  o->vt = lbl_820D2B34;
  a->data = 0;
  o->f4 = 0;
  o->f8 = 0;
  a->size = 0;
  o->fc = 0;
  v->data = 0;
  a->cap = 0;
  v->size = 0;
  v->cap = 0;
  o->f2c = 0;
  o->f30 = 0;
  o->f34 = 0;
  b->data = 0;
  b->size = 0;
  b->cap = 0;
  o->f88 = 1;
  o->f90 = 0;
  o->f94 = 0;
  o->f98 = 0;
  o->f9c = 0;
  o->f9e = 0;
  v->size = 0;
  if (v->cap < 1)
    fn_82A9CF38(v, 1, c);
  a->size = 0;
  if (a->cap < 1)
    fn_82A9A668(a, 1, c);
  b->size = 0;
  if (b->cap < 8)
    fn_82A9A780(b, 8, c);
  o->f80 = 0;
  o->fa0 = 0;
  o->fa4 = 0;
  o->fa8 = 0;
  return o;
}
