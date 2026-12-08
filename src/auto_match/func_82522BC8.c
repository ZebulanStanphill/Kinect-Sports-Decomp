typedef struct { char pad[0x20]; int f20; int f24; int pad28; int f2c; } Heap_82522BC8;

extern int fn_82522A48(void *, int);
extern int fn_8259A230();
extern int fn_8259C458();
extern int fn_8259C4C0(unsigned);
extern int fn_8259C5D8(void *, int, int);
extern int fn_8259C738(void *);
extern int fn_82A1BB18();
extern int fn_82A277E0(int, int, int);
extern int fn_82A29158(int, int, int, int);
extern int lbl_8326B7D0[];

int fn_82522BC8(char *self, unsigned size, int arg)
{
  Heap_82522BC8 *h;
  int saved, mark, res, off;
  unsigned a, b;
  unsigned short *q;

  if (size == 0)
    return fn_82522A48(self, arg);
  fn_8259C5D8(self + 8, 1, fn_82A1BB18() + 1);
  mark = fn_8259C4C0(size);
  h = (Heap_82522BC8 *)fn_8259C458();
  fn_82A1BB18();
  off = fn_8259A230();
  saved = lbl_8326B7D0[off];
  lbl_8326B7D0[off] = mark;
  a = fn_82A277E0(h->f24, 0, size) - 4;
  res = fn_82A29158(h->f24, 0, size, arg + 4);
  if (res != 0) {
    q = (unsigned short *)(fn_82A277E0(h->f24, 0, res) + res - 4);
    *q = 0x9876;
    *(char *)(q + 1) = (char)h->f20;
    b = fn_82A277E0(h->f24, 0, res) - 4;
    if (a < b)
      h->f2c = (b - a) + h->f2c;
    else
      h->f2c = h->f2c + (b - a);
  }
  fn_82A1BB18();
  off = fn_8259A230();
  lbl_8326B7D0[off] = saved;
  fn_82A1BB18();
  fn_8259C738(self + 8);
  return res;
}
