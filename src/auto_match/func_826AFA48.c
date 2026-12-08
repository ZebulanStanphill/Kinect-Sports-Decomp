typedef struct { int c; unsigned int *d; } S;
typedef struct { int *b; S s; } M;
typedef struct { int *a; M m; } Obj;

void fn_826AFA48(Obj *dst, Obj *src)
{
  M *sm = &src->m;
  S *ss = &sm->s;
  M *dm = &dst->m;
  S *ds = &dm->s;
  unsigned int *d;
  int *b;
  dst->a = src->a;
  b = sm->b;
  dm->b = b;
  b[2]++;
  dm->s.c = sm->s.c;
  d = ss->d;
  if (d != 0) {
    d[2] = (d[2] + 1) & 0x8fffffff;
  }
  ds->d = ss->d;
}
