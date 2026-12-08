#define F(p, off, T) (*(T *)((char *)(p) + (off)))
extern unsigned *fn_82ABE250(void *, int, int);
extern unsigned *fn_82AD6090(unsigned *, int);
extern void fn_82AA6648(unsigned *, unsigned *, unsigned);

static __forceinline unsigned *Cur(unsigned *v)
{
  unsigned t;
  unsigned *r;
  if ((v[1] & 1) == 0) {
    t = v[0] & ~1u;
    r = (unsigned *)(t - 4);
    if (r == 0 || ((unsigned *)t)[2] < ((unsigned *)t)[1] + 1u) r = fn_82AD6090(v, 1);
  } else {
    r = fn_82AD6090(v, 1);
  }
  return r;
}

void fn_82B28C98(void *g, void *node, unsigned bit)
{
  unsigned *v = fn_82ABE250(g, 8, 6);
  unsigned *vh = v + 1;
  unsigned cand, e, n2, flag;
  v[1] = (unsigned)v | 1;
  v[0] = (unsigned)vh | 1;
  if (bit < 0x10) {
    int o = ((bit >> 5) + 0x15) * 4;
    F(node, o, unsigned) = (1 << (bit & 31)) | F(node, o, unsigned);
  } else {
    F(node, 0x30, unsigned) |= 0x40000000;
  }
  cand = 0;
  for (e = F(node, 8, unsigned); e != 0; e = F((void *)e, 0xc, unsigned)) {
    unsigned bits;
    unsigned char hit;
    n2 = F((void *)e, 4, unsigned);
    if (node == (void *)n2 ||
        (bits = F(node, 0x30, unsigned) & 0x7ffff, hit = 1,
         (F((void *)F((void *)n2, 0x28, unsigned), ((bits >> 5) + 1) * 4, unsigned) & (1 << (bits & 31))) == 0)) {
      hit = 0;
    }
    flag = cand;
    if (hit) {
      flag = n2;
      if (cand != 0) {
        unsigned *r = Cur(v);
        int k = r[2];
        r[2] = k + 1;
        r[k + 4] = n2;
        flag = cand;
      }
    }
    cand = flag;
  }
  if (cand == 0) goto done;
  for (;;) {
    do {
      unsigned base;
      if (bit < 0x10) {
        int o = ((bit >> 5) + 0x15) * 4;
        F((void *)cand, o, unsigned) = (1 << (bit & 31)) | F((void *)cand, o, unsigned);
      } else {
        F((void *)cand, 0x30, unsigned) |= 0x40000000;
      }
      base = cand + 8;
      cand = 0;
      for (e = F((void *)base, 0, unsigned); e != 0; e = F((void *)e, 0xc, unsigned)) {
        unsigned bb;
        n2 = F((void *)e, 4, unsigned);
        flag = cand;
        if ((F((void *)F((void *)n2, 0x28, unsigned), 4, unsigned) & 1) == 0) {
          if (bit < 0x10) bb = F((void *)n2, ((bit >> 5) + 0x15) * 4, unsigned) >> (bit & 31);
          else bb = F((void *)n2, 0x30, unsigned) >> 0x1e;
          if ((bb & 1) == 0) {
            flag = n2;
            if (cand != 0) {
              unsigned *r = Cur(v);
              int k = r[2];
              r[2] = k + 1;
              r[k + 4] = n2;
              flag = cand;
            }
          }
        }
        cand = flag;
      }
    } while (cand != 0);
    if ((vh[0] & 1) != 0 || vh[0] == 0) goto done;
    {
      unsigned *p6 = (unsigned *)(v[0] & ~1u);
      unsigned *p11 = p6 - 1;
      unsigned cnt = p6[1] - 1;
      cand = p11[p6[1] + 3];
      p6[1] = cnt;
      if (cnt == 0) {
        *(unsigned *)(p6[0] & ~1u) = p11[0];
        *(unsigned *)(p11[0] & ~1u) = p6[0];
        fn_82AA6648(v, p11, (p6[2] + 4) << 2);
      }
    }
  }
done:
  v[0] = F(g, 0x3d0, unsigned);
  F(g, 0x3d0, unsigned *) = v;
}
