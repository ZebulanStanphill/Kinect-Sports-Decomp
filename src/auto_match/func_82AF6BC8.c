typedef struct { unsigned w0; unsigned w4; unsigned flags; } Info;
typedef struct { unsigned w0; unsigned w4; unsigned w8; Info *info; } Entry;
typedef struct {
  unsigned w0;
  unsigned w4;
  unsigned flags;
  char pad[0x20];
  Entry *ent[1];
} Src;
typedef struct {
  char pad[0x2c];
  Entry *ent[1];
} Dst;
extern unsigned _CountLeadingZeros(unsigned);
extern void *fn_82AD18C0(void *, Info *, unsigned);
extern void *fn_82AD1978(void *, void *);

unsigned fn_82AF6BC8(void *ctx, Src *a, Dst *b, unsigned n)
{
  unsigned i = 0;
  unsigned j;
  unsigned mask;
  unsigned rem;
  Info *info;
  void **out;
  if ((a->flags & 0x380000) != 0) {
    do {
      mask = 0;
      info = a->ent[i]->info;
      for (j = 0; j < n; j++) {
        if (b->ent[j]->info == info) {
          mask = (1 << ((b->ent[j]->w0 >> 5) & 3)) | mask;
        }
      }
      out = (void **)((char *)b + (n + 10) * 4);
      for (rem = ((info->flags >> 1) & 0xf) - mask; rem != 0; rem = rem - (rem & ~(rem - 1))) {
        void *r;
        r = fn_82AD18C0(ctx, info, 0x1f - _CountLeadingZeros(rem & ~(rem - 1)));
        *++out = fn_82AD1978(b, r);
        n++;
      }
      i++;
    } while (i < ((a->flags >> 0x13) & 7));
  }
  return n;
}
