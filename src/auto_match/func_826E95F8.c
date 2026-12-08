typedef struct V_826E95F8 { void *a; unsigned b; int c; } V_826E95F8;
typedef struct O_826E95F8 {
  char pad0[0x15]; unsigned char m15; char pad16[0x16]; int m2c; int m30; char pad34[8]; unsigned char *m3c;
} O_826E95F8;
extern void *memcpy(void *, const void *, unsigned);
extern void *fn_8267B890(void *, int, int);
extern void fn_8267BE38(void *);
extern void fn_826E7800(O_826E95F8 *, int);
extern void fn_826E94D0(V_826E95F8 *, unsigned char *);

void *fn_826E95F8(O_826E95F8 *s, void *heap)
{
  V_826E95F8 v;
  unsigned char c;
  void *r;
  void *src;
  unsigned n;
  v.a = 0;
  v.b = 0;
  v.c = 0;
  s->m15 = 0;
  for (;;) {
    s->m15 = 0;
    if (s->m30 - s->m2c < 1) fn_826E7800(s, 1);
    c = s->m3c[s->m2c];
    s->m2c = s->m2c + 1;
    if (c == 0) break;
    fn_826E94D0(&v, &c);
  }
  c = 0;
  fn_826E94D0(&v, &c);
  src = v.a;
  n = v.b;
  if (n == 0) {
    r = 0;
  } else {
    r = fn_8267B890(heap, n, 0);
    memcpy(r, src, n);
  }
  fn_8267BE38(src);
  return r;
}
