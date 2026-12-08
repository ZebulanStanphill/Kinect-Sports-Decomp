extern void *memcpy(void *, const void *, unsigned);
extern unsigned __loadwordbytereverse(int, void *);
typedef struct { unsigned *base; unsigned limit; unsigned cur; } St_82AA8E20;
typedef struct {
  char p0[0x14]; unsigned a14;
  char p1[0x24 - 0x18]; unsigned a24;
  char p2[0x30 - 0x28]; unsigned n;
  char p3[0x68 - 0x34]; unsigned a68;
  char p4[0x70 - 0x6c]; unsigned *arr1;
  unsigned *arr2;
  char p5[0xe8 - 0x78]; St_82AA8E20 *st;
} Obj_82AA8E20;
int fn_82AA8E20(Obj_82AA8E20 *o)
{
  St_82AA8E20 *st;
  int off;
  unsigned i;
  unsigned u;
  int j;
  unsigned *p;
  st = o->st;
  off = (o->a14 + 0x1b) * 4 + o->a68 + o->a24;
  if (off > (int)st->limit) {
    return -11;
  }
  st->cur = off;
  if ((int)st->limit < (int)(o->n * 4 + off)) {
    return -12;
  }
  memcpy(o->arr1, (char *)st->base + off, o->n * 4);
  st->cur = o->n * 4 + st->cur;
  i = 0;
  u = 0;
  if (o->n != 0) {
    do {
      p = &o->arr1[i];
      i++;
      *p = __loadwordbytereverse(0, p);
      u = o->n;
    } while (i < u);
  }
  j = 0;
  off = u * 4 + off;
  if (0 < (int)u) {
    i = 0;
    do {
      j++;
      o->arr2[i] = off;
      off = o->arr1[i] + off;
      i++;
    } while (j < (int)o->n);
  }
  return 0;
}
