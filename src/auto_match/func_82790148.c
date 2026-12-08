typedef struct {
  int heap;       /* 0 */
  int pad1[6];
  char *data;     /* 0x1c */
  unsigned cap;   /* 0x20 */
  unsigned len;   /* 0x24 */
} Buf_82790148;
extern char *fn_8267B890(int, unsigned, int);
extern char *fn_8267BDA8(char *, unsigned);
extern void *memcpy(void *, const void *, unsigned);

void fn_82790148(Buf_82790148 *b, const void *src, unsigned n)
{
  if (n + b->len > b->cap) {
    b->cap += n;
    if (b->data == 0) {
      b->data = fn_8267B890(b->heap, b->cap * 2, 0);
    } else {
      b->data = fn_8267BDA8(b->data, b->cap * 2);
    }
  }
  memcpy(b->data + b->len * 2, src, n * 2);
  b->len = n + b->len;
}
