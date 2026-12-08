typedef struct {
  unsigned base;
  unsigned limit;
  unsigned cur;
  unsigned short tbl[1];
} Pool_8268DB68;

unsigned fn_8268DB68(Pool_8268DB68 *p, unsigned key, unsigned size)
{
  unsigned short slot;
  unsigned short *q;
  unsigned old;
  int i;

  size = (size + 7) & 0xfffffff8;
  slot = p->tbl[key >> 4];
  if (slot == 0xffff) {
    if (p->limit < p->cur + 0x20) {
      return 0;
    }
    slot = p->cur >> 3;
    p->tbl[key >> 4] = (unsigned short)(p->cur >> 3);
    q = (unsigned short *)(p->cur + p->base);
    for (i = 0; i < 0x10; i++) {
      q[i] = 0xffff;
    }
    p->cur = p->cur + 0x20;
  }
  if (p->limit < p->cur + size) {
    return 0;
  }
  *(unsigned short *)((slot * 4 + (key & 0xf)) * 2 + p->base) = (unsigned short)(p->cur >> 3);
  old = p->cur;
  p->cur = old + size;
  return old + p->base;
}
