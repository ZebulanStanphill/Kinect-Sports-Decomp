typedef struct { unsigned a; unsigned b; } Pair8_82891250;
typedef struct { unsigned first; } Vec_82891250;
extern int fn_82890020(Vec_82891250 *, Pair8_82891250, unsigned);
extern Pair8_82891250 *fn_8288BE40(Pair8_82891250 *, Pair8_82891250 *, int);
extern void fn_8288C798(Pair8_82891250, Pair8_82891250, unsigned char *);

void fn_82891250(Vec_82891250 *param_1, Pair8_82891250 param_2, unsigned param_3, unsigned char param_4)
{
  int pos;
  Pair8_82891250 it0;
  Pair8_82891250 it1;
  Pair8_82891250 tmp;
  Pair8_82891250 e;
  Pair8_82891250 b;
  
  pos = fn_82890020(param_1, param_2, param_3);
  it0.a = param_1->first;
  it0.b = 0;
  it1.a = param_1->first;
  it1.b = 0;
  e = *fn_8288BE40(&tmp, &it0, pos + param_3);
  b = *fn_8288BE40(&it0, &it1, pos);
  fn_8288C798(b, e, &param_4);
}
