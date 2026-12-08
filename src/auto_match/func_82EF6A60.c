extern int fn_82EF4C58();
extern int fn_82F02410();
extern int fn_82F15CE8();

#define I(off) (*(int *)((char *)o + (off)))
#define U(off) (*(unsigned *)((char *)o + (off)))
#define SB(off) (*(char *)((char *)s + (off)))
#define SU(off) (*(unsigned *)((char *)s + (off)))

void fn_82EF6A60(char *o, char *s, int p3, int p4)
{
  int v3;
  unsigned char bVar10;
  unsigned u;
  int *pe;
  int *pw;
  unsigned char *pb;
  unsigned char bVar1;
  int i0;
  int off;
  int t;
  int cnt;
  int mask;
  int k;
  char c;
  v3 = I(0x1ebc);
  bVar10 = I(0x6d6c) != 0 ? 0x7d : 0x47;
  if (I(0xaf0) == 2) {
    fn_82EF4C58(o, s, p3, p4);
    return;
  }
  u = ((I(0x2d0) * p4) * 2 + p3) * 2;
  if (SB(0x58) == 0) {
    if (SB(0x92) != 0) {
      pe = *(int **)((char *)o + 0x5174);
      if (SB(0x93) != 0) {
        fn_82F02410(v3, pe[10], pe[11]);
        if (I(0x6f98) != 0) {
          I(0x6fd8) = *(int *)(*(int *)((char *)o + 0x5174) + 0x2c) + I(0x6fd8);
          goto cnt1;
        }
      } else {
        fn_82F02410(v3, pe[8], pe[9]);
        if (I(0x6f98) != 0) {
          I(0x6fd8) = *(int *)(*(int *)((char *)o + 0x5174) + 0x24) + I(0x6fd8);
          goto cnt1;
        }
      }
    } else {
      pe = *(int **)((char *)o + 0x5174);
      if (SB(0x93) != 0) {
        fn_82F02410(v3, pe[6], pe[7]);
        if (I(0x6f98) != 0) {
          I(0x6fd8) = *(int *)(*(int *)((char *)o + 0x5174) + 0x1c) + I(0x6fd8);
          goto cnt1;
        }
      } else {
        fn_82F02410(v3, pe[4], pe[5]);
        if (I(0x6f98) != 0) {
          I(0x6fd8) = *(int *)(*(int *)((char *)o + 0x5174) + 0x14) + I(0x6fd8);
          goto cnt1;
        }
      }
    }
  } else if (SB(0x58) == 1) {
    pe = *(int **)((char *)o + 0x5174);
    if (SB(0x92) != 0) {
      fn_82F02410(v3, pe[14], pe[15]);
      if (I(0x6f98) != 0) {
        I(0x6fd8) = *(int *)(*(int *)((char *)o + 0x5174) + 0x3c) + I(0x6fd8);
        goto cnt1;
      }
    } else {
      fn_82F02410(v3, pe[12], pe[13]);
      if (I(0x6f98) != 0) {
        I(0x6fd8) = *(int *)(*(int *)((char *)o + 0x5174) + 0x34) + I(0x6fd8);
        goto cnt1;
      }
    }
  } else {
    pe = *(int **)((char *)o + 0x5174);
    if (SB(0x92) != 0) {
      fn_82F02410(v3, pe[2], pe[3]);
      if (I(0x6f98) != 0) {
        t = *(int *)(*(int *)((char *)o + 0x5174) + 0xc);
        I(0x6fd8) = t + I(0x6fd8);
        goto cnt1;
      }
    } else {
      fn_82F02410(v3, pe[0], pe[1]);
      if (I(0x6f98) != 0) {
        t = *(int *)(*(int *)((char *)o + 0x5174) + 4);
        I(0x6fd8) = t + I(0x6fd8);
        goto cnt1;
      }
    }
  }
  goto after1;
cnt1:
  I(0x75cc) = I(0x75cc) + 1;
after1:
  if (SB(0x58) == 4) {
    if (I(0x97c) != 0) {
      fn_82F15CE8(o, SU(0x60));
    }
    if (SB(0x92) == 0) {
      fn_82F02410(v3, SU(0x1c), 1);
    } else {
      fn_82F02410(v3, SU(0x1c), 1);
      pw = (int *)(SB(0x92) * 8 + I(0x5190));
      fn_82F02410(I(0x1ebc), pw[-2], pw[-1]);
      if (I(0x6f98) != 0) {
        I(0x6fbc) = *(int *)(SB(0x92) * 8 + I(0x5190) - 4) + I(0x6fbc);
        t = *(int *)(SB(0x92) * 8 + I(0x5190) - 4);
        I(0x75dc) = I(0x75dc) + 1;
        I(0x6fc0) = t + I(0x6fc0);
      }
    }
  } else {
    if (SB(0x58) == 0) {
      i0 = I(0x914);
      off = u << 2;
      if (SB(0x93) != 0) {
        pb = *(unsigned char **)((char *)o + 0x6f10);
        *(unsigned char **)((char *)o + 0x6f10) = pb + 8;
        bVar1 = *pb;
        pw = (int *)(bVar1 * 8 + I(0x5180));
        fn_82F02410(I(0x1ebc), pw[0], pw[1]);
        if (I(0x6f98) != 0) {
          t = (bVar1 + 0x1c01) * 4;
          I(0x6fcc) = *(int *)(bVar1 * 8 + I(0x5180) + 4) + I(0x6fcc);
          *(int *)(t + (int)o) = *(int *)(t + (int)o) + 1;
          I(0x75c4) = I(0x75c4) + 1;
        }
        if (bVar1 == bVar10) {
          fn_82F02410(I(0x1ebc), *(short *)(i0 + off), I(0xa24));
          fn_82F02410(I(0x1ebc), (*(int *)(i0 + off) << 16) >> 20, I(0xa28));
          if (I(0x6f98) != 0) {
            I(0x6fd4) = I(0xa28) + I(0xa24) + I(0x6fd4);
          }
        } else {
          fn_82F02410(I(0x1ebc), *(int *)(pb + 4), *(unsigned char *)(*pb + I(0x5188)));
          if (I(0x6f98) != 0) {
            U(0x6fd0) = *(unsigned char *)(*pb + I(0x5188)) + I(0x6fd0);
          }
        }
      }
      if ((*(unsigned *)(i0 + off) & 3) != 0) {
        fn_82F02410(I(0x1ebc), (*(unsigned *)(i0 + off) & 3) - 1, 1);
        if (I(0x6f98) != 0) {
          I(0x6fdc) = I(0x6fdc) + 1;
        }
      }
    }
    if (SB(0x58) == 1) {
      c = SB(0x93);
      mask = 8;
      pw = (int *)(I(0x5178) + c * 8);
      fn_82F02410(I(0x1ebc), pw[0], pw[1]);
      k = 0;
      do {
        i0 = I(0x914);
        off = ((k & 2) * I(0x2d0) + (k & 1) + u) << 2;
        if ((c & mask) != 0) {
          pb = *(unsigned char **)((char *)o + 0x6f10);
          *(unsigned char **)((char *)o + 0x6f10) = pb + 8;
          bVar1 = *pb;
          pw = (int *)(bVar1 * 8 + I(0x5180));
          fn_82F02410(I(0x1ebc), pw[0], pw[1]);
          if (I(0x6f98) != 0) {
            t = (bVar1 + 0x1c01) * 4;
            I(0x6fcc) = *(int *)(bVar1 * 8 + I(0x5180) + 4) + I(0x6fcc);
            *(int *)(t + (int)o) = *(int *)(t + (int)o) + 1;
            I(0x75c4) = I(0x75c4) + 1;
          }
          if (bVar1 == bVar10) {
            fn_82F02410(I(0x1ebc), *(short *)(off + i0), I(0xa24));
            fn_82F02410(I(0x1ebc), (*(int *)(off + i0) << 16) >> 20, I(0xa28));
            if (I(0x6f98) != 0) {
              I(0x6fd4) = I(0xa28) + I(0xa24) + I(0x6fd4);
            }
          } else {
            fn_82F02410(I(0x1ebc), *(int *)(pb + 4), *(unsigned char *)(*pb + I(0x5188)));
            if (I(0x6f98) != 0) {
              U(0x6fd0) = *(unsigned char *)(*pb + I(0x5188)) + I(0x6fd0);
            }
          }
        }
        if ((*(unsigned *)(off + i0) & 3) != 0) {
          fn_82F02410(I(0x1ebc), (*(unsigned *)(off + i0) & 3) - 1, 1);
          if (I(0x6f98) != 0) {
            I(0x6fdc) = I(0x6fdc) + 1;
          }
        }
        k++;
        mask = mask >> 1;
      } while (k < 4);
    }
    if (SB(0x92) != 0) {
      pw = (int *)(SB(0x92) * 8 + I(0x518c));
      fn_82F02410(I(0x1ebc), pw[-2], pw[-1]);
      if (I(0x6f98) != 0) {
        I(0x6fbc) = *(int *)(SB(0x92) * 8 + I(0x518c) - 4) + I(0x6fbc);
        t = *(int *)(SB(0x92) * 8 + I(0x518c) - 4);
        I(0x75d4) = I(0x75d4) + 1;
        I(0x6fc4) = t + I(0x6fc4);
      }
      if (I(0x97c) != 0) {
        fn_82F15CE8(o, SU(0x60));
      }
      if (I(0x648) != 0 && I(0x61c) != 0) {
        unsigned w;
        int *pq;
        w = (~SU(0) >> 25) & 8;
        pq = (int *)s;
        for (i0 = 0; (pq = pq + 1, *(unsigned *)pq == 0 || SB(i0 + 0x4a) != 0) && i0 < 6; i0++) {
        }
        c = SB(i0 + 0x38);
        if (c == 1) {
          w = SB(i0 + 0x80) + w;
        } else if (c == 2) {
          w = SB(i0 + 0x86) + w + 3;
        } else if (c == 4) {
          w = w + 7;
        }
        off = w << 3;
        pw = (int *)(off + I(0x7600));
        fn_82F02410(I(0x1ebc), pw[0], pw[1]);
        I(0x75e4) = *(int *)(off + I(0x7600) + 4) + I(0x75e4);
      }
    }
  }
}
