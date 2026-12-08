typedef struct F_82C3EC38 {
  int n;
  int o4;
  int o8;
  char pad[0x1e - 0xc];
  short gain;
  int pos;
  short *hist;
  short *coef;
  int pad2;
  short *state;
} F_82C3EC38;
typedef struct Ctx_82C3EC38 { char pad[0x2d0]; int hi; int lo; } Ctx_82C3EC38;
extern void *memcpy(void *, const void *, unsigned);

void fn_82C3EC38(Ctx_82C3EC38 *ctx, F_82C3EC38 *f, int a, int b)
{
  short *st = f->state;
  short *coef = f->coef;
  short *hist = f->hist;
  short *p;
  int i;
  int diff = a - b;
  if (diff > 0) {
    i = 0;
    if (f->n > 0) {
      p = st - 1;
      do {
        short *q = p + 1;
        int k = f->pos + i;
        i++;
        p = p + 1;
        *p = coef[k] + *q;
      } while (i < f->n);
    }
  } else if (diff < 0) {
    i = 0;
    if (f->n > 0) {
      p = st - 1;
      do {
        short *q = p + 1;
        int k = f->pos + i;
        i++;
        p = p + 1;
        *p = *q - coef[k];
      } while (i < f->n);
    }
  }
  if (f->pos == 0) {
    memcpy(hist + f->n, hist, f->n * 2);
    memcpy(coef + f->n, coef, f->n * 2);
    f->pos = f->n - 1;
  } else {
    f->pos = f->pos - 1;
  }
  if (a > ctx->hi)
    hist[f->pos] = ctx->hi;
  else if (a < ctx->lo)
    hist[f->pos] = ctx->lo;
  else
    hist[f->pos] = a;
  if (a > 0)
    coef[f->pos] = f->gain;
  else if (a < 0)
    coef[f->pos] = -f->gain;
  else
    coef[f->pos] = 0;
  {
    int k = (f->o8 + f->pos) * 2;
    *(short *)((char *)coef + k) = *(short *)((char *)coef + k) >> 2;
  }
  {
    int k = (f->o4 + f->pos) * 2;
    *(short *)((char *)coef + k) = *(short *)((char *)coef + k) >> 1;
  }
}
