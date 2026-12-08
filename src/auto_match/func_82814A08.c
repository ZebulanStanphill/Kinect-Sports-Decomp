extern void fn_82820290(int ctx, unsigned int idx, unsigned int *out);
extern void *memcpy(void *dst, const void *src, unsigned int n);

#define U32(p, off) (*(unsigned int *)((char *)(p) + (off)))

typedef struct Self_82814A08 {
  char pad0[0x1c];
  char *hdr;
  unsigned int ctx;
  char pad24[0x30 - 0x24];
  char *recs;
  char pad34[0x79 - 0x34];
  unsigned char sel;
} Self_82814A08;

void fn_82814A08(Self_82814A08 *param_1)
{
  char *hdr;
  unsigned int ctx;
  char *prev;
  unsigned int i;
  char *rec;
  unsigned int a;
  unsigned int b;
  unsigned int p1d;
  unsigned int p15;
  unsigned int p9;
  char *p;
  unsigned int tmp;

  hdr = param_1->hdr;
  ctx = param_1->ctx;
  prev = 0;
  if (hdr[0x51] != 0) {
    i = 0;
    do {
      rec = (char *)(i * 0x21 + (unsigned int)param_1->recs);
      if (U32(rec, 0x15) != 0) {
        a = U32(rec, 0x11) + U32(rec, 0xd);
        if (ctx != 0) {
          fn_82820290(ctx, i + 3, &tmp);
          a = tmp + a;
        }
        if (U32(rec, 0x1d) < U32(rec, 9)) {
          a = (((U32(rec, 9) - U32(rec, 0x1d)) + U32(rec, 0x15) + a + 0x43) & 0xfffffffc) - U32(rec, 0x15);
        }
        if (prev != 0) {
          p9 = U32(prev, 9);
          p1d = U32(prev, 0x1d);
          p15 = U32(prev, 0x15);
          b = U32(prev, 0x11) + U32(prev, 0xd) + p9;
        } else {
          p = param_1->hdr + param_1->sel * 0x14;
          p9 = U32(p, 0x58);
          p1d = U32(p, 0x68);
          p15 = U32(p, 0x60);
          b = U32(p, 0x5c) + p9;
        }
        if (ctx != 0) {
          fn_82820290(ctx, i + 2, &tmp);
          b = b + tmp;
        }
        if (p1d < p9) {
          b = (((p15 - p1d) + b + 0x43) & 0xfffffffc) - p15 + p1d;
        }
        memcpy((void *)a, (void *)b, U32(rec, 0x15));
      }
      i = (i + 1) & 0xff;
      prev = rec;
    } while (i < (unsigned int)(unsigned char)hdr[0x51]);
  }
}
