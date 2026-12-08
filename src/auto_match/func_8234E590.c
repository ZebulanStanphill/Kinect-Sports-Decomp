typedef struct Str_8234E590 {
  union { char buf[16]; char *ptr; } u;
  unsigned int size;
  unsigned int res;
} Str_8234E590;
typedef struct Span_8234E590 { unsigned int *begin; unsigned int *end; } Span_8234E590;
typedef struct Elem_8234E590 { char pad[0x40]; unsigned int f40; unsigned int f44; } Elem_8234E590;
typedef struct Triple_8234E590 { unsigned int a; unsigned int b; unsigned int c; } Triple_8234E590;
typedef struct Owner_8234E590 { char pad[0x24]; int f24; } Owner_8234E590;
typedef struct Self_8234E590 {
  unsigned int f0; unsigned int f4; Owner_8234E590 *f8;
  char list[1];
} Self_8234E590;
extern void fn_82511558(void);
extern void fn_8255FD70(Span_8234E590 *, int, const char *);
extern void fn_824BF8A8(Triple_8234E590 *, Span_8234E590 *);
extern void fn_8265CA20(void *);
extern void fn_8250E4D0(void *, Triple_8234E590 *, void (*)(void), void *);
extern void fn_82670C10(Triple_8234E590 *);

static const char *cstr(Str_8234E590 *s) { return s->res >= 16 ? s->u.ptr : s->u.buf; }

Self_8234E590 *fn_8234E590(Self_8234E590 *self, Str_8234E590 *name, unsigned int a, unsigned int b, Owner_8234E590 *owner)
{
  struct { Span_8234E590 sp; unsigned int pad[2]; Triple_8234E590 t; } L;
  unsigned int **p;
  unsigned int **end;
  unsigned int **first;
  self->f0 = a;
  self->f4 = b;
  self->f8 = owner;
  L.t.a = 0;
  L.t.b = 0;
  L.t.c = 0;
  fn_8255FD70(&L.sp, owner->f24, cstr(name));
  first = (unsigned int **)L.sp.begin;
  end = (unsigned int **)L.sp.end;
  for (p = first; p != end; p++) {
    unsigned int x = (*(Elem_8234E590 **)p)->f40;
    unsigned int y = (*(Elem_8234E590 **)p)->f44;
    L.sp.end = (unsigned int *)y;
    L.sp.begin = (unsigned int *)x;
    fn_824BF8A8(&L.t, &L.sp);
  }

  if (first != 0) {
    fn_8265CA20(first);
  }
  fn_8250E4D0(self->list, &L.t, fn_82511558, (char *)owner + 0x14);
  fn_82670C10(&L.t);
  return self;
}
