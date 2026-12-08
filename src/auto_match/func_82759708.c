typedef struct E_82759708 { unsigned char a; char pad[3]; unsigned int b; } E_82759708;
typedef struct S_82759708 {
  char pad[8];
  unsigned char f8;
  unsigned char f9;
  unsigned short n;
  E_82759708 *e;
  float f;
} S_82759708;

static int eq(E_82759708 *x, E_82759708 *y)
{
  return x->a == y->a && x->b == y->b;
}

int fn_82759708(S_82759708 *p1, S_82759708 *p2)
{
  S_82759708 *q1 = p1, *q2 = p2;
  unsigned int i;
  unsigned int n = q1->n;
  if (n != q2->n || q1->f9 != q2->f9 || q1->f != q2->f || q1->f8 != q2->f8) {
    return 0;
  }
  for (i = 0; i < n; i++) {
    unsigned char ok;
    ok = (q1->e[i].a == q2->e[i].a && q1->e[i].b == q2->e[i].b);
    if (!ok) {
      return 0;
    }
  }
  return 1;
}
