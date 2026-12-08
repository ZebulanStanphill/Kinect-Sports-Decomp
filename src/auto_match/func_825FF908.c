typedef struct Alloc_825FF908 Alloc_825FF908;
typedef struct AllocVt_825FF908 {
  void *s0, *s1, *s2;
  int (*alloc)(Alloc_825FF908 *, int *, int);
  void (*release)(Alloc_825FF908 *, int, unsigned, int);
} AllocVt_825FF908;
struct Alloc_825FF908 { AllocVt_825FF908 *vt; };
typedef struct Vec_825FF908 { int *data; int size; } Vec_825FF908;
typedef struct Src_825FF908 { char pad[0x20]; Vec_825FF908 v; } Src_825FF908;
typedef struct Obj_825FF908 { char pad[0x364]; Src_825FF908 *src; } Obj_825FF908;
typedef struct Dst_825FF908 { int *data; int size; unsigned cap; } Dst_825FF908;
typedef struct Mgr_825FF908 { char pad[0x10]; Alloc_825FF908 *alloc; } Mgr_825FF908;
extern Mgr_825FF908 *fn_82CE5410(void);

void fn_825FF908(Obj_825FF908 *o, Src_825FF908 **outSrc, Dst_825FF908 *d)
{
  Vec_825FF908 *v;
  Alloc_825FF908 *a;
  unsigned n;
  int i;
  int n2;
  int *p;
  int cap;
  int *s;

  *outSrc = o->src;
  v = &o->src->v;
  a = fn_82CE5410()->alloc;
  n = d->cap & 0x3fffffff;
  if ((int)n < v->size) {
    if ((d->cap & 0x80000000) == 0) {
      a->vt->release(a, (int)d->data, n, 4);
    }
    cap = v->size;
    d->data = (int *)a->vt->alloc(a, &cap, 4);
    d->cap = cap;
  }
  n2 = v->size;
  p = d->data;
  d->size = n2;
  s = v->data;
  for (i = 0; i < n2; i++) {
    p[i] = s[i];
  }
}
