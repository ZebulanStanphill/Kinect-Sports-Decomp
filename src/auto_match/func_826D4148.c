extern int lbl_8200C238[];
extern int lbl_8200C22C[];
extern int lbl_8200C1D8[];

extern void fn_826A1050(int *, unsigned int, int *, int *);
extern void fn_8267C4C8(int *);
extern void fn_8267C498(int);
extern void fn_826D3F58(int *);
extern void fn_826C79E0(int *, int);
extern void fn_826A7318(int *, int *);
extern int fn_8267B890(int, int, int);
extern int fn_82755328(int, int, int);
extern int fn_826CD2D0(int *, int);
extern int *fn_8269AE88(int *);
extern int *fn_826B1560(int *, int *, int);
extern void fn_826824B0(int);
extern void *memset(void *, int, unsigned int);

int *fn_826D4148(int *p, int *p2, unsigned int a3, int *creator, int *obj, int *p6, unsigned char flag)
{
  int stk[1];
  int zero;
  int *n;
  int *node;
  int *list;
  int *prev;
  int cache;
  int sz;
  int *r;
  unsigned char bits;
  unsigned char found;
  unsigned char f;
  int t;

  stk[0] = *p6;
  fn_826A1050(p, a3, obj, stk);
  p[0] = (int)lbl_8200C238;
  p[3] = (int)lbl_8200C22C;
  p[0x1a] = (int)lbl_8200C1D8;
  if (p2 != 0) {
    fn_8267C4C8(p2);
  }
  zero = 0;
  p[0x27] = (int)p2;
  p[0x28] = (int)creator;
  p[0x29] = 0;
  p[0x2a] = 0;
  p[0x2b] = 0;
  p[0x2c] = 0;
  p[0x2d] = 0;
  p[0x2e] = 0;
  p[0x2f] = 0;
  p[0x30] = 0;
  p[0x31] = 0;
  p[0x32] = 0;
  fn_826D3F58(p + 0x34);
  p[0x6b] = 0;
  p[0x6a] = -1;
  p[0x6c] = 0;
  p[0x6e] = 0;
  p[0x70] = 0;
  p[0x71] = 0;
  p[0x72] = 0;
  *(unsigned char *)(p + 0x73) = 0;
  *((unsigned char *)p + 0x1cd) = 0;
  *((unsigned char *)p + 0x1ce) = 0;
  p[0x74] = 0;
  p[0x6f] = 0;
  p[0x6d] = 0;
  if ((((unsigned int (*)(int *))((int *)*p2)[2])(p2) & 0xff00) == 0x8400) {
    fn_826C79E0(p, p2[0xb]);
    *(unsigned char *)(p + 0x73) |= 0x40;
  }
  fn_826A7318(p + 0x34, p);
  bits = *(unsigned char *)(p + 0x73);
  bits = (bits & 0xdc) | 1;
  *(unsigned char *)(p + 0x73) = bits;
  f = flag;
  if (f != 0) {
    bits |= 0x10;
  } else {
    bits &= 0xef;
  }
  *(unsigned char *)(p + 0x73) = bits;
  cache = 0;
  if (obj != 0 && f == 0) {
    if (((unsigned int (*)(int *))((int *)*obj)[0x12])(obj) == a3) {
      cache = 0;
    } else {
      cache = 1;
    }
  }
  found = (unsigned char)cache;
  if (f != 0 || obj == 0 || found != 0) {
    for (n = *(int **)(p[0x28] + 0x74); n != (int *)(p[0x28] + 0x70); n = (int *)n[1]) {
      if ((unsigned int)n[3] == (unsigned int)p[0x1f] && *((unsigned char *)n + 0x18) == found) {
        n[2] = n[2] + 1;
        p[0x6b] = (int)n;
        break;
      }
    }
    if (p[0x6b] == 0) {
      t = creator[5];
      n = (int *)fn_8267B890(t, 0x20, 0);
      if (n != 0) {
        *((unsigned char *)n + 0x18) = found;
        n[2] = 1;
        n[3] = p[0x1f];
        n[7] = 0;
      }
      p[0x6b] = (int)n;
      n[5] = *(int *)(*(int *)(p[0x1f] + 0x1c) + 0x88);
      if (found == 0) {
        sz = ((int (*)(int))((int *)*(int *)p[0x1f])[5])(p[0x1f]);
      } else {
        sz = 0;
      }
      ((int *)p[0x6b])[4] = sz;
      r = (int *)fn_8267B890(t, 0x2c, 0);
      if (r != 0) {
        zero = fn_82755328((int)r, p[0x1f], creator[0x46]);
      }
      node = (int *)p[0x6b];
      if (node[7] != 0) {
        fn_8267C498(node[7]);
      }
      node[7] = zero;
      node = (int *)p[0x6b];
      list = (int *)(p[0x28] + 0x70);
      prev = (int *)list[1];
      node[0] = (int)list;
      node[1] = (int)prev;
      *(int *)list[1] = (int)node;
      list[1] = (int)node;
    }
  }
  sz = ((int (*)(int))((int *)*(int *)p[0x27])[10])(p[0x27]);
  fn_826CD2D0(p + 0x30, sz);
  memset((void *)p[0x30], 0, sz);
  r = fn_826B1560(fn_8269AE88(p), p + 0x34, 6);
  if (r != 0) {
    r[2] = (r[2] + 1) & 0x8fffffff;
  }
  if (p[0x1b] != 0) {
    fn_826824B0(p[0x1b]);
  }
  p[0x1b] = (int)r;
  return p;
}
