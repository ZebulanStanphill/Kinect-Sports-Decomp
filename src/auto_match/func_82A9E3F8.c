typedef struct { unsigned *data; unsigned size; unsigned cap; } Sub_82A9E3F8;
typedef struct { unsigned idx; unsigned pad4, pad8; Sub_82A9E3F8 sub; } Elem_82A9E3F8;
typedef struct { Elem_82A9E3F8 *data; unsigned size; unsigned cap; } Vec_82A9E3F8;
typedef struct { char pad[0x78]; Vec_82A9E3F8 *vec; char pad7c[0x14]; int hr; } Obj_82A9E3F8;
extern void fn_82A9A548(Vec_82A9E3F8 *, unsigned, int *);
extern void fn_82A9A4B8(Sub_82A9E3F8 *, unsigned, int *);
int fn_82A9E3F8(Obj_82A9E3F8 *o, unsigned idx, unsigned n)
{
  int hr;
  int *phr = &o->hr;
  hr = *phr;
  if (hr >= 0) {
    Vec_82A9E3F8 *v = o->vec;
    Elem_82A9E3F8 *e;
    Sub_82A9E3F8 *s;
    if (v->size <= idx) {
      unsigned ns = idx + 1;
      if (ns > v->cap) fn_82A9A548(v, ns, phr);
      v->size = ns;
      if (*phr < 0) return *phr;
    }
    e = o->vec->data + idx;
    e->idx = idx;
    if (e->sub.size <= n) {
      s = &e->sub;
      if (n > s->cap) fn_82A9A4B8(s, n, phr);
      s->size = n;
    }
    hr = *phr;
  }
  return hr;
}
