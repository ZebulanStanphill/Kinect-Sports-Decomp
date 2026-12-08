typedef struct E3_8235B580 { int a, b, c; } E3_8235B580;
typedef struct Vec_8235B580 { E3_8235B580 *begin, *end, *cap; } Vec_8235B580;
extern int fn_822315A0(int);
extern int fn_82358058(unsigned *);
extern int fn_82417020(unsigned *);
extern int fn_82417870(unsigned *, int, int);
extern char *fn_825117D8();
extern int fn_8251FA58();
extern int fn_82529320(int, int);
extern int fn_82536590(unsigned *, int);
extern int fn_82552B50(unsigned *, int);
extern int fn_825604A0(unsigned *);
extern int fn_825708F0(int, int);
extern int fn_82575DF0(int, int);
extern int fn_8265CA20(int);
extern int fn_8288B020(int, int, int);
extern char lbl_821B27B8[];
extern char *lbl_83297800;
typedef struct VT_8235B580 { int (*dtor)(int *, int); } VT_8235B580;

void fn_8235B580(unsigned *p)
{
  unsigned *q;
  int i, v;
  int cnt;
  char *g;
  E3_8235B580 *e, *end;
  Vec_8235B580 *vec;

  *(char **)p = lbl_821B27B8;
  if (p[0xb2e] != 0) {
    fn_8251FA58(p[0xb2e]);
    p[0xb2e] = 0;
  }
  if (p[0xb00] != 0) {
    fn_82575DF0(*(int *)(p[0xb37] + 0x93c), p[0xb00]);
  }
  q = p + 0xb0a;
  cnt = 0x18;
  do {
    if (*q != 0) {
      fn_82529320(*q, 0);
      *q = 0;
    }
    cnt--;
    q++;
  } while (cnt != 0);
  q = p + 0xaf1;
  cnt = 4;
  do {
    if (*q != 0) {
      fn_82529320(*q, 0);
      *q = 0;
    }
    cnt--;
    q++;
  } while (cnt != 0);
  v = p[0xaf5];
  if (v != 0 && *(int *)(v + 0xc) == 2) *(int *)(v + 0xc) = 3;
  if (p[0xaf0] != 0) {
    fn_82529320(p[0xaf0], 0);
    p[0xaf0] = 0;
  }
  if (p[0x6e7] != 0) {
    fn_8251FA58(p[0x6e7]);
    p[0x6e7] = 0;
    p[0x6e8] = 0;
  }
  if (p[0x6e9] != 0) {
    fn_8251FA58(p[0x6e9]);
    p[0x6e9] = 0;
    p[0x6ea] = 0;
  }
  if (p[0x6eb] != 0) {
    fn_8251FA58(p[0x6eb]);
    p[0x6eb] = 0;
    p[0x6ec] = 0;
  }
  e = ((Vec_8235B580 *)(p + 0x6ed))->begin;
  vec = (Vec_8235B580 *)(p + 0x6ed);
  end = vec->end;
  for (; e != end; e++) {
    fn_8251FA58(*e);
  }
  q = (unsigned *)p[0xaea];
  if (q != 0) {
    (*(VT_8235B580 **)q)->dtor((int *)q, 1);
    p[0xaea] = 0;
  }
  v = (int)p[0x65];
  if (v != 0) {
    fn_825708F0(*(int *)(v + 0x2c0), *(int *)(v + 0x2bc));
    fn_825604A0((unsigned *)(v + 0x10));
    fn_8265CA20(v);
    p[0x65] = 0;
  }
  fn_82536590(p + 0x534, 0);
  fn_82536590(p + 0x53c, 0);
  fn_82552B50(p + 0xad7, 1);
  fn_82552B50(p + 0xada, 1);
  fn_82552B50(p + 0xadd, 1);
  i = 0;
  if ((int)p[0x301] > 0) {
    q = p + 0x7b0;
    do {
      fn_82417870(q, p[0xb36], p[0xb37]);
      i++;
      q += 0x108;
    } while (i < (int)p[0x301]);
  }
  if (p[0xad4] != 0) {
    fn_8265CA20(p[0xad4]);
    p[0xad4] = 0;
  }
  g = lbl_83297800;
  if (g == 0) g = fn_825117D8();
  if (g[8] != 0) {
    g = lbl_83297800;
    if (g == 0) g = fn_825117D8();
    fn_8288B020(*(int *)(g + 4), 0x1b, (int)p[0xad5] == 1);
  }
  q = p + 0xac8;
  i = 2;
  do {
    q -= 0x108;
    fn_82417020(q);
    i--;
  } while (i >= 0);
  v = p[0x6ed];
  if (v != 0) {
    for (; v != p[0x6ee]; v += 0xc) {
    }
    fn_8265CA20(v);
  }
  p[0x6ed] = 0;
  p[0x6ee] = 0;
  p[0x6ef] = 0;
  if (p[100] != 0) fn_822315A0(p[100]);
  if (p[0x62] != 0) fn_822315A0(p[0x62]);
  if (p[0x60] != 0) fn_822315A0(p[0x60]);
  fn_82358058(p);
}
