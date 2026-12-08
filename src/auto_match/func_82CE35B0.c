extern void *memcpy(void *, const void *, unsigned int);
typedef struct Buf_82CE35B0 { unsigned int data; int pad; unsigned int cap; unsigned int pos; } Buf;
int fn_82CE35B0(Buf *b, const void *src, unsigned int n)
{
  if (b->cap - b->pos < n) return 0x8007007a;
  memcpy((void *)(b->pos + b->data), src, n);
  b->pos = b->pos + n;
  return 0;
}
