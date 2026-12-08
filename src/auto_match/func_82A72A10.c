typedef struct S_82A72A10 {
  char pad0[0x10];
  int x10;
  int x14;
  int x18;
  char pad1[0xca - 0x1c];
  unsigned short ca;
} S_82A72A10;
typedef struct A_82A72A10 {
  S_82A72A10 *s;
  char pad0[0x38 - 4];
  int x38;
  char pad1[0x138 - 0x3c];
  short bits;
} A_82A72A10;
typedef struct B_82A72A10 {
  int *arr;
  char pad[0x1ea - 4];
  short x1ea;
} B_82A72A10;
extern int fn_82A756E8(A_82A72A10 *, B_82A72A10 *);

int fn_82A72A10(A_82A72A10 *a, B_82A72A10 *b, int unused, int n)
{
  int hr = 0;
  S_82A72A10 *s = a->s;
  int *arr = b->arr;
  unsigned m = n - 1;
  unsigned t = m;
  int k = 0;
  short i;
  while (t > 1) {
    k++;
    t = m >> k;
  }
  a->bits = k + 1;
  while ((short)s->ca < n) {
    hr = fn_82A756E8(a, b);
    if (hr < 0) return hr;
    s->x14 = (s->x14 ^ s->x18) - s->x18;
    if ((short)a->s->ca + s->x10 >= n) return 0x80040002;
    i = (short)(a->s->ca + s->x10);
    s->ca = i;
    arr[i] = s->x14;
    s->ca = s->ca + 1;
    a->x38 = 0;
  }
  if (s->x14 != 0) {
    b->x1ea = (short)n;
  } else {
    b->x1ea = (short)(s->ca - s->x10 + 0xffff);
  }
  return hr;
}
