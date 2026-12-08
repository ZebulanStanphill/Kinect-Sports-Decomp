extern void *(*lbl_831751D0)(int);

typedef struct { char pad[0x20]; void *a; void *b; int c; int d; } P;

int fn_82BF2490(P *p, int n)
{
  int r;
  void *m = lbl_831751D0(n);
  p->a = m;
  p->b = m;
  p->c = 0;
  if (m != 0) {
    r = 0;
    p->d = n;
  } else {
    r = 0x65;
    p->d = 0;
  }
  return r;
}
