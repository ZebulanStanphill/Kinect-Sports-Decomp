extern int *fn_82CE5410(void); extern void fn_82CE63B0(int, void *, int);
typedef struct Q_83090D80 { int f0, f4; unsigned short s8, sa; int fc; } Q_83090D80;
typedef struct V_83090D80 { int *data; int size; int cap; } V_83090D80;
void fn_83090D80(void *p1, Q_83090D80 *p, int n, V_83090D80 *v) {
  Q_83090D80 *q, *next; unsigned short lim; int *r; int idx; int *d;
  for (n = n - 1; n > 0; n--) {
    lim = p->sa;
    next = p + 1;
    for (q = next; q->s8 < lim; q++) {
      if ((((p->f4 - q->f0) | (q->f4 - p->f0)) & (int)0x80008000) == 0 && (q->fc & 1) == 0) {
        r = fn_82CE5410();
        if (v->size == (v->cap & 0x3fffffff)) fn_82CE63B0(r[4], v, 8);
        d = v->data;
        idx = v->size * 8;
        v->size = v->size + 1;
        *(int *)(idx + (int)d) = p->fc;
        *(int *)(idx + (int)d + 4) = q->fc;
      }
    }
    p = next;
  }
}
