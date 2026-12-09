typedef struct Out_822FEC40 {
  int a, b, c;
} Out_822FEC40;
typedef struct Vec_822FEC40 {
  unsigned *begin;
  unsigned *end;
} Vec_822FEC40;
typedef struct Sp_822FEC40 {
  void *px;
  int *rep;
} Sp_822FEC40;
typedef struct Str_822FEC40 {
  int v[7];
} Str_822FEC40;
typedef struct S_822FEC40 {
  char pad[0x24];
  int f24;
} S_822FEC40;
extern void fn_8255FD70(Vec_822FEC40 *, int, int);
extern void fn_82230110(Str_822FEC40 *, unsigned);
extern void fn_822FED38(Sp_822FEC40 *, int, S_822FEC40 *, int, Str_822FEC40 *,
                        int, int, int, int);
extern void fn_82230300(Str_822FEC40 *, int, int);
extern void fn_822C9D68(Out_822FEC40 *, Sp_822FEC40 *);
extern void fn_822315A0(int *);
extern void fn_8265CA20(void *);
Out_822FEC40 *fn_822FEC40(Out_822FEC40 *out, int a, int b, S_822FEC40 *s, int c,
                          int d, int e, int f, int g) {
  unsigned *begin;
  unsigned *end;
  unsigned *p;
  unsigned i, n;
  {
    Vec_822FEC40 v;
    fn_8255FD70(&v, s->f24, a);
    out->a = 0;
    i = 0;
    out->b = 0;
    out->c = 0;
    end = v.end;
    begin = v.begin;
  }
  n = end - begin;
  if (n != 0) {
    p = begin;
    do {
      Str_822FEC40 str;
      Sp_822FEC40 sp;
      fn_82230110(&str, *p);
      fn_822FED38(&sp, b, s, c, &str, d, e, f, g);
      fn_82230300(&str, 1, 0);
      fn_822C9D68(out, &sp);
      if (sp.rep != 0)
        fn_822315A0(sp.rep);
      i++;
      p++;
    } while (i < n);
  }
  if (begin != 0)
    fn_8265CA20(begin);
  return out;
}
