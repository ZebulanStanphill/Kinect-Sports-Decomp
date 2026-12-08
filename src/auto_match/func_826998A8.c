extern int fn_826994A8(void *, int);
extern unsigned int fn_82698C48(void *, unsigned int, unsigned int, int *, void *);
extern void fn_82698C28(void);
extern void fn_82698CC0(void *, int);
extern void fn_8267C498(int);
extern void fn_826997B0(void *, int);
extern void fn_82699828(void *, unsigned int, void *);

typedef struct Heap_826998A8 {
  int *items;
  unsigned int size;
  int pad;
  int f0c;
} Heap_826998A8;

int fn_826998A8(Heap_826998A8 *h, int a, int b)
{
  int idx;
  unsigned int pos;
  int *ps;
  int *pi;
  unsigned int t;
  int t2;
  union {
    int key;
    unsigned int tmp;
  } u;
  if (a == b) {
    return 1;
  }
  idx = fn_826994A8(h, a);
  if (idx == -1) {
    return 0;
  }
  u.key = b;
  pos = fn_82698C48(h, 0, h->size, &u.key, fn_82698C28);
  h->f0c = 0;
  if (pos < h->size) {
    ps = h->items + pos;
    if (*(int *)(*ps + 0x14) == b) {
      u.tmp = 0;
      pi = h->items + idx;
      fn_82698CC0(&u.tmp, h->items[idx]);
      fn_82698CC0(pi, *ps);
      t = u.tmp;
      fn_82698CC0(ps, t);
      if (t != 0) {
        fn_8267C498(t);
      }
      t2 = h->items[idx];
      if (t2 != 0) {
        *(int *)(t2 + 0x14) = a;
      }
      goto done;
    }
  }
  u.tmp = 0;
  fn_82698CC0(&u.tmp, h->items[idx]);
  fn_826997B0(h, idx);
  if ((unsigned int)idx < pos) {
    pos--;
  }
  fn_82699828(h, pos, &u.tmp);
  if (u.tmp != 0) {
    fn_8267C498(u.tmp);
  }
done:
  t2 = h->items[pos];
  if (t2 != 0) {
    *(int *)(t2 + 0x14) = b;
  }
  return 1;
}
