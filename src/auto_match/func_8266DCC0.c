typedef struct Elem_8266DCC0 {
  int a;
  int b;
  int c;
} Elem_8266DCC0;

typedef struct Vec_8266DCC0 {
  Elem_8266DCC0 *begin;
  Elem_8266DCC0 *end;
} Vec_8266DCC0;

typedef struct Buf_8266DCC0 {
  int pad[4];
  Vec_8266DCC0 *v;
} Buf_8266DCC0;

typedef struct Iter_8266DCC0 {
  int a;
  int b;
  int c;
  int d;
  Vec_8266DCC0 *v;
} Iter_8266DCC0;

typedef struct Tmp_8266DCC0 {
  int w[5];
} Tmp_8266DCC0;

extern int fn_8266CBF0(Buf_8266DCC0 *buf);
extern Elem_8266DCC0 *fn_8266D210(Elem_8266DCC0 *first, Elem_8266DCC0 *last,
                                  Elem_8266DCC0 *dest);
extern Elem_8266DCC0 *fn_8266D3E0(Elem_8266DCC0 *first, Elem_8266DCC0 *last,
                                  Elem_8266DCC0 *dest);
extern void fn_8266D440(Tmp_8266DCC0 *t);
extern void fn_8266D840(Tmp_8266DCC0 *t, Elem_8266DCC0 *first,
                        Elem_8266DCC0 *last, Iter_8266DCC0 *it);
extern void fn_8266D998(Elem_8266DCC0 *first, Elem_8266DCC0 *mid,
                        Elem_8266DCC0 *last);

Elem_8266DCC0 *fn_8266DCC0(Elem_8266DCC0 *first, Elem_8266DCC0 *mid,
                           Elem_8266DCC0 *last, int n1, int n2,
                           Buf_8266DCC0 *buf) {
  Iter_8266DCC0 s;
  Tmp_8266DCC0 t;

  if (n1 <= n2 && n1 <= fn_8266CBF0(buf)) {
    s.a = 0;
    s.b = 0;
    s.c = 0;
    s.d = 0;
    buf->v->end = buf->v->begin;
    s.v = buf->v;
    fn_8266D840(&t, first, mid, &s);
    fn_8266D440(&t);
    fn_8266D3E0(mid, last, first);
    return fn_8266D210(buf->v->begin, buf->v->end, last);
  }
  if (n2 <= fn_8266CBF0(buf)) {
    s.a = 0;
    s.b = 0;
    s.c = 0;
    s.d = 0;
    buf->v->end = buf->v->begin;
    s.v = buf->v;
    fn_8266D840(&t, mid, last, &s);
    fn_8266D440(&t);
    fn_8266D210(first, mid, last);
    return fn_8266D3E0(buf->v->begin, buf->v->end, first);
  }
  fn_8266D998(first, mid, last);
  return first + n2;
}
