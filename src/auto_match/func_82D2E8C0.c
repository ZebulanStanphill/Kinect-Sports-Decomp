struct A;
typedef struct { void *p0; void *p4; void (*f8)(struct A *, void *, int); void *pc; void (*f10)(struct A *, void *, unsigned int, int); } AVT;
typedef struct A { AVT *vt; } A;
typedef struct { int p[4]; A *alloc; } G;
typedef struct { void *data; int size; int cap; } Elem;
typedef struct { Elem *data; int size; int cap; } Vec;
extern G *fn_82CE5410(void);
Vec *fn_82D2E8C0(Vec *v, unsigned int flags)
{
  A *al = fn_82CE5410()->alloc;
  int n = v->size;
  if (0 < v->size) {
    Elem *e = v->data;
    do {
      A *a2 = fn_82CE5410()->alloc;
      e->size = 0;
      if ((e->cap & (int)0x80000000) == 0) a2->vt->f10(a2, e->data, e->cap & 0x3fffffff, 12);
      e->data = 0;
      n--;
      e->cap = 0x80000000;
      e++;
    } while (n != 0);
  }
  v->size = 0;
  if ((v->cap & (int)0x80000000) == 0) al->vt->f10(al, v->data, v->cap & 0x3fffffff, 12);
  v->data = 0;
  v->cap = 0x80000000;
  if (flags & 1) {
    A *a3 = fn_82CE5410()->alloc;
    a3->vt->f8(a3, v, 0x10);
  }
  return v;
}
