typedef struct {
  unsigned int count;
  int nbits;
  unsigned int words[1];
} Bits_82BA0FD8;

typedef struct {
  int alloc;
  Bits_82BA0FD8 b;
} Hdr_82BA0FD8;

extern void *fn_82B7BD28(int alloc, unsigned int size);

unsigned int *fn_82BA0FD8(int nbits, int alloc)
{
  unsigned int n;
  unsigned int i;
  Hdr_82BA0FD8 *h;
  Bits_82BA0FD8 *b;

  n = (unsigned int)(nbits + 0x1f) >> 5;
  h = (Hdr_82BA0FD8 *)fn_82B7BD28(alloc, (n + 3) * 4);
  h->alloc = alloc;
  h->b.nbits = nbits;
  h->b.count = n;
  b = &h->b;
  for (i = 0; i < b->count; i++) {
    b->words[i] = 0;
  }
  return (unsigned int *)b;
}
