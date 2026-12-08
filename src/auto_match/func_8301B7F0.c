extern void *fn_82FA5060(unsigned, int);
extern void fn_82FA5190(unsigned, void *);
extern void *fn_83029C80(void *, int);
extern unsigned lbl_831BC768;

typedef struct Vec_8301B7F0 { void **first, **last, **end; } Vec_8301B7F0;
typedef struct Obj_8301B7F0 { int p0; Vec_8301B7F0 v; unsigned limit; } Obj_8301B7F0;

void *fn_8301B7F0(Obj_8301B7F0 *self, int arg)
{
  Vec_8301B7F0 *v = &self->v;
  void *mem;
  void **p;
  void *r = 0;
  void **slot;
  if ((unsigned)(v->last - v->first) >= self->limit) return r;
  mem = fn_82FA5060(lbl_831BC768, 0x6c);
  if (mem != 0) {
    p = (void **)fn_83029C80(mem, arg);
    if (p == 0) return p;
    slot = v->last;
    if ((unsigned)(slot - v->first) < (unsigned)v->end && (v->last = slot + 1, slot != 0)) {
      *slot = p;
      return p;
    }
    {
      unsigned h = lbl_831BC768;
      (*(void (**)(void *, int))*(int *)p)(p, 0);
      fn_82FA5190(h, p);
    }
  }
  return 0;
}
