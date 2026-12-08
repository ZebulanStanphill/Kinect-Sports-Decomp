extern void fn_8286A1E0(void *first, void *last, void *al, unsigned char tag);
extern void fn_82878410(void *dst, void *src);

typedef struct Elem_82878538 { int a[12]; } Elem_82878538;
typedef struct Vec_82878538 {
  int first;
  Elem_82878538 *end;
  int pad;
  int cap;
} Vec_82878538;

Elem_82878538 **fn_82878538(Elem_82878538 **out, Vec_82878538 *v, Elem_82878538 *where)
{
  Elem_82878538 *s;
  Elem_82878538 *d;
  Elem_82878538 *end;
  unsigned char tag;
  Elem_82878538 *e2;

  end = v->end;
  d = where;
  for (s = where + 1; s != end; s++) {
    fn_82878410(d, s);
    d++;
  }
  fn_8286A1E0(v->end - 1, v->end, &v->cap, tag);
  e2 = v->end;
  *out = where;
  v->end = e2 - 1;
  return out;
}
