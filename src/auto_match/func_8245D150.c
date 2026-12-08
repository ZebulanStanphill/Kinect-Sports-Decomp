typedef struct { int a0; int a4; int pri; int ac; int p10[2]; int a18; int p1c; } E;
typedef struct { char p[4]; E *e; char q[8]; unsigned int count; } Obj;

unsigned int fn_8245D150(Obj *o, int *out0, int *out4)
{
  unsigned int i;
  unsigned int best;
  unsigned int n;
  int bestPri;
  E *e;

  if (out0 != 0) *out0 = 0;
  if (out4 != 0) *out4 = 0;
  n = o->count;
  bestPri = -1;
  best = n;
  if (n != 0) {
    i = 0;
    do {
      e = &o->e[i];
      if (e->ac != 0 && e->a18 == 0 && e->pri > bestPri) {
        best = i;
        bestPri = e->pri;
      }
      i++;
    } while (i < n);
  }
  if (best < n) {
    if (out0 != 0) *out0 = o->e[best].a0;
    if (out4 != 0) *out4 = o->e[best].a4;
  }
  return best;
}
