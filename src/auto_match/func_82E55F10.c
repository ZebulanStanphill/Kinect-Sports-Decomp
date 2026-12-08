typedef struct Obj_82E55F10 {
  char pad0[0x8];
  int lock;
  char pad1[0x50];
  unsigned count;
  unsigned cap;
  unsigned short * data;
} Obj_82E55F10;
extern void fn_82E50CB8(void *);
extern void fn_82E50F10(void *);
extern unsigned short *fn_82E50BE8(int, int, int, int, int);
extern void fn_82E4FE40(void *);
extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);

int fn_82E55F10(Obj_82E55F10 *o, unsigned short v)
{
  int hr = 0;
  unsigned n;
  unsigned i;
  if (o->count >= 0x7f)
    return 0xc00d36b2;
  fn_82E50CB8(&o->lock);
  n = o->count;
  i = 0;
  while (i < o->count) {
    if (v == o->data[i]) {
      hr = 0x80070057;
      goto done;
    }
    i++;
  }
  if (n >= o->cap) {
    unsigned ncap = n * 3 >> 1;
    int sz;
    unsigned short *nd;
    if (ncap >= 10)
      ncap = 10;
    sz = ncap * 2;
    if (ncap > 0x7fffffff)
      sz = -1;
    nd = fn_82E50BE8(sz, 0, 0, 0, 0);
    if (nd == 0) {
      hr = 0x8007000e;
      goto done;
    }
    memcpy(nd, o->data, o->count * 2);
    if (ncap > o->count)
      memset(nd + o->count, 0, (ncap - o->count) * 2);
    if (o->data != 0)
      fn_82E4FE40(o->data);
    o->cap = ncap;
    o->data = nd;
  }
  o->data[o->count] = v;
  o->count = o->count + 1;
done:
  fn_82E50F10(&o->lock);
  return hr;
}
