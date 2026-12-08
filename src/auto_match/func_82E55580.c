typedef struct { void **data; unsigned size; } Vec;
typedef struct { char pad[0x54]; Vec vec; } Obj;
extern void fn_82E55008(void *, int);
extern void fn_82EE2D50(Vec *, int, int);

int fn_82E55580(Obj *p)
{
  unsigned i;
  for (i = 0; i < p->vec.size; i++) {
    Vec *v = &p->vec;
    void *e;
    if (i < v->size && (e = v->data[i]) != 0) {
      fn_82E55008(e, 1);
    }
  }
  fn_82EE2D50(&p->vec, 0, -1);
  return 0;
}
