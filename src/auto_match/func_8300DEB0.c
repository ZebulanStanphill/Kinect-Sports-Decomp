typedef struct Ent { unsigned key; void **val; } Ent;
typedef struct Bkt { Ent *first, *last; int pad; } Bkt;
typedef struct Cb { int a; int p; } Cb;
typedef struct Obj { Cb *cbf, *cbl; int pad; Bkt b[1]; } Obj;
typedef struct VO { void (**vt)(struct VO *); } VO;
extern void fn_83036908(int, unsigned, unsigned);
extern void fn_8300D940(Obj *);
extern void _blkmov(void *, void *, unsigned);
extern char lbl_831BC7FC[];
static VO **sel(Ent *e, int ok) { return ok ? (VO **)&e->val : 0; }
static VO **find(Bkt *b, unsigned key)
{
  Ent *e = b->first;
  Ent *end = b->last;
  int d;
  while (e != end && e->key != key) e++;
  d = (unsigned)end - (unsigned)e;
  return sel(e, d != 0);
}
void fn_8300DEB0(Obj *o, unsigned a, unsigned lo, unsigned hi)
{
  unsigned key = (hi << 16) | lo;
  Bkt *b = &o->b[(a & 0xff)];
  VO **v = find(b, key);
  if (v != 0) {
    Cb *c;
    for (c = o->cbf; c != o->cbl; c++) fn_83036908(c->p, a, key);
    if (*v != 0) {
      (*v)->vt[10](*v);
      ((void (*)(VO *, char *))(*v)->vt[1])(*v, lbl_831BC7FC);
      *v = 0;
    }
    {
      Ent *end = b->last;
      Ent *e = b->first;
      if (e != end) {
        while (e != end && e->key != key) e++;
        if (e != end) {
          Ent *l = end - 1;
          if (e < l) _blkmov(e, e + 1, ((((unsigned)((char *)l - (char *)e) - 1) >> 3) + 1) * 8);
          b->last = b->last - 1;
        }
      }
    }
    fn_8300D940(o);
  }
}
