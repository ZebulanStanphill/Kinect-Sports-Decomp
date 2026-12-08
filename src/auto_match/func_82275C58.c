typedef struct Elem_82275C58 {
  int a;
  int b;
} Elem_82275C58;

typedef struct Tmp_82275C58 {
  int a;
  int b;
  int c;
  int d;
  int e;
} Tmp_82275C58;

typedef struct Src_82275C58 {
  Elem_82275C58 *begin;
  int pad4;
  Elem_82275C58 *end;
  int padC;
  int value;
} Src_82275C58;

typedef struct Dst_82275C58 {
  int a;
  int b;
  int c;
  int d;
  int e;
} Dst_82275C58;

extern void fn_822760B0(Tmp_82275C58 *tmp, Elem_82275C58 *e);
extern void fn_8265CA20(void *p);

Dst_82275C58 *fn_82275C58(Dst_82275C58 *out, Elem_82275C58 *first,
                          Elem_82275C58 *last, Src_82275C58 *src)
{
  Tmp_82275C58 tmp;
  Elem_82275C58 *p;
  Elem_82275C58 *it;
  int v;

  v = src->value;
  tmp.e = v;
  tmp.a = 0;
  tmp.b = 0;
  tmp.c = 0;
  tmp.d = 0;
  while (first != last) {
    fn_822760B0(&tmp, first);
    first++;
  }
  p = src->begin;
  out->e = v;
  out->a = 0;
  out->b = 0;
  out->c = 0;
  out->d = 0;
  if (p != 0) {
    it = p;
    if (it != src->end) {
      do {
        it++;
      } while (it != src->end);
    }
    fn_8265CA20(p);
  }
  return out;
}
