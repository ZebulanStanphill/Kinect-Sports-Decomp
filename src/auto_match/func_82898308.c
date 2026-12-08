extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);
extern void *fn_8265C9E0(unsigned);
extern void fn_82897ED8(void *, void *);

typedef struct V_82898308 {
  int pad;
  int type;
  unsigned w[4];
  unsigned cap;
} V_82898308;

void fn_82898308(V_82898308 *a, int i, V_82898308 *b, int j)
{
  if (a->type == 9 && b->type == 7) {
    int k;
    unsigned *q = a->w;
    a->type = 7;
    a->cap = b->w[1];
    for (k = 0; k < 4; k++) {
      if (a->cap <= 4) {
        *q = 0;
      } else {
        void *p = fn_8265C9E0(b->w[1]);
        memset(p, 0, b->w[1]);
        *q = (unsigned)p;
      }
      q++;
    }
  } else {
    a->type = b->type;
  }
  if (a->type == 7) {
    int jj = j + 2;
    int ii = i + 2;
    unsigned *wa = (unsigned *)a;
    unsigned *wb = (unsigned *)b;
    if (a->cap <= 4) {
      wa[ii] = wb[jj];
    } else {
      memcpy((void *)wa[ii], (void *)wb[jj], a->cap);
    }
  } else if (a->type == 8) {
    fn_82897ED8((unsigned *)a + i + 2, (unsigned *)b + j + 2);
  } else {
    ((unsigned *)a)[i + 2] = ((unsigned *)b)[j + 2];
  }
}
