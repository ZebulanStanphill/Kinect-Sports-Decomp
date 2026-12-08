extern void fn_82231540(void *first, void *last, void *al, unsigned char tag);
extern void fn_823F2E20(void *dst, void *src);

typedef struct Elem_827D8DE0 { int a, b; } Elem_827D8DE0;
typedef struct Vec_827D8DE0 {
  int first;
  Elem_827D8DE0 *end;
  int pad;
  int cap;
} Vec_827D8DE0;

Elem_827D8DE0 **fn_827D8DE0(Elem_827D8DE0 **out, Vec_827D8DE0 *v, Elem_827D8DE0 *where)
{
  Elem_827D8DE0 *s;
  Elem_827D8DE0 *d;
  Elem_827D8DE0 *end;
  unsigned char tag;
  Elem_827D8DE0 *e2;

  end = v->end;
  d = where;
  for (s = where + 1; s != end; s++) {
    fn_823F2E20(d, s);
    d++;
  }
  fn_82231540(v->end - 1, v->end, &v->cap, tag);
  e2 = v->end;
  *out = where;
  v->end = e2 - 1;
  return out;
}
