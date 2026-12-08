typedef struct C_82426EA0 {
  int pad0;
  unsigned int *f4;
  unsigned int *f8;
} C_82426EA0;

typedef struct A_82426EA0 {
  int *arr;
  char pad[0x18];
  C_82426EA0 *f1c;
  C_82426EA0 *f20;
} A_82426EA0;

typedef struct B_82426EA0 {
  int pad0;
  unsigned int *f4;
  unsigned int *f8;
} B_82426EA0;

typedef struct Obj_82426EA0 {
  int pad0;
  A_82426EA0 *a;
  char pad8[0x1c];
  B_82426EA0 *b;
} Obj_82426EA0;

extern int fn_82415090(int);

static __forceinline unsigned char nz(unsigned int v)
{
  return v != 0;
}

static __forceinline unsigned char is10(unsigned int v)
{
  return v == 10;
}

int fn_82426EA0(Obj_82426EA0 *param_1)
{
  int sum;
  unsigned int i;
  unsigned int *x;
  C_82426EA0 *c;
  C_82426EA0 *d;
  unsigned int *c1;
  unsigned int *y;
  unsigned char eq;
  int t;

  sum = 0;
  i = 0;
  do {
    sum = fn_82415090(*(int *)((char *)param_1->a + i)) + sum;
    i = i + 4;
  } while (i < 0x28);
  x = param_1->b->f4;
  d = param_1->a->f1c;
  c = param_1->a->f20;
  if (x == 0) {
    c1 = c->f4;
    if (c1 == 0 || (eq = 1, *c1 != 10)) {
      eq = 0;
    }
    if (eq) {
      sum = sum + 10;
      c1 = d->f4;
      if (c1 == 0 || (eq = 1, *c1 != 10)) {
        eq = 0;
      }
      if (!eq) {
        return sum;
      }
      return sum + 0x14;
    }
    if (c1 == 0 || c->f8 == 0 || (eq = 1, *c->f8 + *c1 != 10)) {
      eq = 0;
    }
    if (!eq) {
      return sum;
    }
  } else {
    y = param_1->b->f8;
    if (y == 0) {
      sum = *x + sum;
      if (c->f4 == 0 || (eq = 1, *c->f4 != 10)) {
        eq = 0;
      }
      if (!eq) {
        return sum;
      }
      return *x + sum + 10;
    }
    if ((y[2] != 0) & 1) {
      return sum;
    }
    if (((*x == 10) & (*y == 10)) & 1) {
      return sum + 0x14;
    }
  }
  return sum + 10;
}
