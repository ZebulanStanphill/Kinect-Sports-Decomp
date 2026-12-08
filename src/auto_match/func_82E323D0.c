extern void fn_82A6C3A0(unsigned int p, unsigned int n);
extern void fn_82C2B590(unsigned int p);
extern void fn_82C2B5A0(unsigned int p);
extern void fn_82C2B5C0(unsigned int p);
extern void fn_82C2B7F0(unsigned int a, unsigned int b);
extern void fn_82E32310(unsigned int *o, unsigned int p);
extern void fn_82E66FE0(unsigned int *p);
extern void fn_82E68FA8(unsigned int p);

#define FREE(e) if ((e) != 0) { fn_82C2B590(e); (e) = 0; }

int fn_82E323D0(unsigned int *p)
{
  unsigned int c;
  unsigned int *q;
  unsigned short i;
  unsigned short j;
  unsigned int u;
  unsigned int off;
  int k;
  unsigned int t;

  if (p != 0) {
    c = *p;
    fn_82E68FA8(p[0x423b]);
    fn_82E66FE0(p + 0x41fe);
    q = p + 0x4235;
    if (*q != 0) {
      if (*(unsigned short *)(p + 0x4234) + 1 > 0) {
        i = 0;
        do {
          if (c != 0) {
            if (*(unsigned int *)(*q + i * 0x270 + 0x10) != 0 && 0 < (int)p[0x4236]) {
              j = 0;
              do {
                fn_82A6C3A0(*(unsigned int *)(*q + i * 0x270 + 0x10) + j * 0x40 + 0x34,
                            *(unsigned short *)(c + 0x22));
                j = j + 1;
              } while ((int)j < (int)p[0x4236]);
            }
          }
          off = i * 0x270;
          FREE(*(unsigned int *)(*q + off + 0x10));
          fn_82C2B5A0(*(unsigned int *)(*q + off + 0x1bc));
          fn_82C2B5A0(*(unsigned int *)(*q + off + 500));
          fn_82C2B5A0(*(unsigned int *)(*q + off + 0x200));
          fn_82E32310(p, *(unsigned int *)(*q + off + 0x214));
          FREE(*(unsigned int *)(*q + off + 0x214));
          *(unsigned int *)(*q + off + 0x214) = 0;
          FREE(*(unsigned int *)(*q + off + 0x218));
          FREE(*(unsigned int *)(*q + off + 0x220));
          FREE(*(unsigned int *)(*q + off + 0x228));
          FREE(*(unsigned int *)(*q + off + 0x25c));
          FREE(*(unsigned int *)(*q + off + 0x264));
          i = i + 1;
        } while ((int)i < *(unsigned short *)(p + 0x4234) + 1);
      }
    }
    FREE(*q);
    if (c != 0) {
      if (p[0x1d95] != 0 && *(short *)(c + 0x22) != 0) {
        i = 0;
        do {
          if (*(unsigned int *)(p[0x1d95] + i * 4) != 0) {
            fn_82C2B590(*(unsigned int *)(p[0x1d95] + i * 4));
            *(unsigned int *)(p[0x1d95] + i * 4) = 0;
          }
          i = i + 1;
        } while (i < *(unsigned short *)(c + 0x22));
      }
      if (p[0x1d96] != 0 && *(short *)(c + 0x22) != 0) {
        u = 0;
        do {
          fn_82C2B5A0(*(unsigned int *)((u << 2) + p[0x1d96]));
          u = u + 1 & 0xffff;
        } while (u < *(unsigned short *)(c + 0x22));
      }
      if (p[0x1d97] != 0 && *(short *)(c + 0x22) != 0) {
        u = 0;
        do {
          fn_82C2B5A0(*(unsigned int *)((u << 2) + p[0x1d97]));
          u = u + 1 & 0xffff;
        } while (u < *(unsigned short *)(c + 0x22));
      }
    }
    FREE(p[0x1d95]);
    FREE(p[0x1d96]);
    FREE(p[0x1d97]);
    FREE(p[0x1d98]);
    FREE(p[0x1d99]);
    fn_82C2B5A0(p[0x1da9]);
    i = 0;
    do {
      if (p[i + 0x1daa] != 0) {
        fn_82C2B590(p[i + 0x1daa]);
        p[i + 0x1daa] = 0;
      }
      i = i + 1;
    } while (i < 8);
    fn_82C2B5A0(p[0x1db2]);
    FREE(p[0x423c]);
    FREE(p[0x423d]);
    FREE(p[0x1db3]);
    fn_82C2B5A0(p[0x1db4]);
    fn_82C2B5A0(p[0x1db5]);
    fn_82C2B5A0(p[0x1db6]);
    fn_82C2B5A0(p[0x1db7]);
    fn_82C2B5A0(p[0x1df4]);
    fn_82C2B5A0(p[0x1df5]);
    fn_82C2B5A0(p[0x1dd5]);
    fn_82C2B5A0(p[0x1dd6]);
    fn_82C2B5A0(p[0x1df6]);
    fn_82C2B5A0(p[0x1dfb]);
    fn_82C2B5A0(p[0x1df7]);
    fn_82C2B5A0(p[0x1dfa]);
    FREE(p[0x1df8]);
    FREE(p[0x1df9]);
    FREE(p[0x1dfc]);
    FREE(p[0x1dfd]);
    FREE(p[0x1dfe]);
    FREE(p[0x1dff]);
    FREE(p[15999]);
    FREE(p[16000]);
    FREE(p[0x3e81]);
    fn_82C2B5A0(p[0x1e01]);
    if (p[0x1e02] != 0) {
      if (c != 0 && 1 < *(int *)(c + 0xf4)) {
        u = 1;
        do {
          fn_82C2B5A0(*(unsigned int *)((u << 2) + p[0x1e02]));
          u = u + 1 & 0xffff;
        } while ((int)u < *(int *)(c + 0xf4));
      }
      FREE(p[0x1e02]);
    }
    q = p + 0x41ca;
    if (*q != 0) {
      if (c != 0) {
        k = 0;
        if (0 < *(int *)(c + 0xf4) * *(int *)(c + 0xf4)) {
          off = 0;
          do {
            t = *(unsigned int *)(*q + off);
            if (t != 0) {
              fn_82C2B590(t);
              *(unsigned int *)(*q + off) = 0;
            }
            k = k + 1;
            off = off + 4;
          } while (k < *(int *)(c + 0xf4) * *(int *)(c + 0xf4));
        }
      }
      FREE(*q);
    }
    if (p[0x41cb] != 0) {
      fn_82C2B5A0(p[0x41cb]);
    }
    FREE(p[0x41f7]);
    FREE(p[0x41f8]);
    FREE(p[0x41f9]);
    FREE(p[0x41fa]);
    FREE(p[0x41fb]);
    if (p[0x1dd9] != 0) {
      fn_82C2B5A0(p[0x1dd9]);
    }
    if (p[0x1dd9] != 0) {
      fn_82C2B5A0(p[0x1dda]);
    }
    FREE(p[0x1ddd]);
    FREE(p[0x1dde]);
    FREE(p[0x41cd]);
    if (p[0x4270] != 0) {
      FREE(p[0x1de1]);
      FREE(p[0x1de2]);
      FREE(p[0x1de3]);
    }
    FREE(p[0x1de4]);
    FREE(p[0x1de5]);
    FREE(p[0x1de6]);
    FREE(p[0x1ddc]);
    FREE(p[0x1ded]);
    FREE(p[0x1dee]);
    if (c != 0 && *(unsigned int *)(c + 0x118) != 0) {
      fn_82C2B5A0(*(unsigned int *)(c + 0x1ac));
      *(unsigned int *)(c + 0x1b0) = 0;
      *(unsigned int *)(c + 0x1b4) = 0;
    }
    FREE(p[0x4238]);
    q = p + 0x4237;
    fn_82E32310(p, *q);
    fn_82C2B7F0(c, *q);
    *q = 0;
    FREE(p[0x426f]);
    FREE(p[0x4248]);
    q = p + 0x424e;
    if (*q != 0 && c != 0) {
      if (*(short *)(c + 0x22) != 0) {
        i = 0;
        do {
          t = *(unsigned int *)(i * 4 + *q);
          if (t != 0) {
            fn_82C2B590(t);
            *(unsigned int *)(i * 4 + *q) = 0;
          }
          i = i + 1;
        } while (i < *(unsigned short *)(c + 0x22));
      }
      FREE(*q);
    }
    q = p + 0x424f;
    if (*q != 0 && c != 0) {
      if (*(short *)(c + 0x22) != 0) {
        i = 0;
        do {
          t = *(unsigned int *)(*q + i * 4);
          if (t != 0) {
            fn_82C2B590(t);
            *(unsigned int *)(*q + i * 4) = 0;
          }
          i = i + 1;
        } while (i < *(unsigned short *)(c + 0x22));
      }
      FREE(*q);
    }
    q = p + 0x4250;
    if (*q != 0 && c != 0) {
      off = 0;
      do {
        if (*(unsigned int *)(off + *q) != 0 && *(short *)(c + 0x22) != 0) {
          i = 0;
          do {
            t = *(unsigned int *)(*(unsigned int *)(off + *q) + i * 4);
            if (t != 0) {
              fn_82C2B590(t);
              *(unsigned int *)(*(unsigned int *)(off + *q) + i * 4) = 0;
            }
            i = i + 1;
          } while (i < *(unsigned short *)(c + 0x22));
        }
        if (*(unsigned int *)(off + *q) != 0) {
          fn_82C2B590(*(unsigned int *)(off + *q));
          *(unsigned int *)(off + *q) = 0;
        }
        off = off + 4;
      } while ((int)off < 0x70);
      FREE(*q);
    }
    FREE(p[0x4251]);
    FREE(p[0x42b6]);
    FREE(p[0x42b3]);
    FREE(p[0x42b4]);
    FREE(p[0x42b5]);
    FREE(p[0x42b7]);
    FREE(p[0x42b8]);
    FREE(p[0x42b9]);
    FREE(p[0x42ba]);
    if (*p != 0) {
      fn_82C2B5C0(*p);
      *p = 0;
    }
  }
  return 0;
}
