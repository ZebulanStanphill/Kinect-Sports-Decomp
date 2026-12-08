typedef struct Self_82A4CFB0 {
  char pad[0x20];
  void (*f20)(unsigned, unsigned, int);
  unsigned (*f24)(unsigned, int);
  int m28;
} Self_82A4CFB0;
typedef struct { unsigned a; int b; int c; } Rec_82A4CFB0;
void fn_82A4CFB0(Self_82A4CFB0 *self, int p2, Rec_82A4CFB0 *src, int p4, Rec_82A4CFB0 *dst)
{
  if (src->b == 1) {
    unsigned a = src->a;
    unsigned d = dst->a;
    unsigned prev = self->f24(-1, 1);
    self->f20(d, a, src->c * self->m28);
    self->f24(prev, 1);
  }
  dst->c = src->c;
  dst->b = src->b;
}