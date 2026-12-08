typedef struct Bits_82F1BC18 {
  int pad0;
  unsigned int pos;
  int pad8;
  int padC;
  unsigned int bits;
} Bits_82F1BC18;

extern void fn_82E86DF0(char *p, unsigned int a, unsigned int b, int c);
extern void fn_82ED5388(char *p, unsigned int i);
extern void fn_82EF6A60(char *p, unsigned int *blk, unsigned int j, unsigned int i);
extern void fn_82F025F0(Bits_82F1BC18 *bs);
extern void fn_82F15B60(char *p, unsigned int i);
extern void fn_82F15C30(char *p, int b, unsigned int i);
extern void fn_82F16508(char *p, unsigned int *blk, unsigned int j, unsigned int i);
extern void fn_82F1B470(char *p, unsigned int *blk, unsigned int j, unsigned int i,
                        char *a0, char *a1, char *a2, char *a6, char *a3, char *a7,
                        char *a4, char *a8, char *a5, char *a9, char *a10, char *a11);
extern unsigned int fn_82F65350(void);

static __forceinline int BitPos_82F1BC18(Bits_82F1BC18 *bs)
{
  if (bs->bits == 0x20) {
    return bs->pos << 3;
  }
  return ((bs->pos & ~3u) + 4) * 8 - bs->bits;
}

static __forceinline unsigned int BytePos_82F1BC18(Bits_82F1BC18 *bs)
{
  return ((0x27 - bs->bits) >> 3) + bs->pos;
}

void fn_82F1BC18(char *p)
{
  unsigned int *blk;
  int last;
  char *a0, *a1, *a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, *a10, *a11;
  int prevPos;
  int cur;
  unsigned int i, j;

  blk = *(unsigned int **)(p + 0x1e54);
  last = 0;
  a0 = *(char **)(p + 0xd4c);
  a1 = *(char **)(p + 0xd50);
  a2 = *(char **)(p + 0xd54);
  a3 = *(char **)(p + 0xd58);
  a4 = *(char **)(p + 0xd5c);
  a5 = *(char **)(p + 0xd60);
  a6 = *(char **)(p + 0xd64);
  a7 = *(char **)(p + 0xd68);
  a8 = *(char **)(p + 0xd6c);
  a9 = *(char **)(p + 0xd70);
  a10 = *(char **)(p + 0xc20);
  a11 = *(char **)(p + 0xc24);
  prevPos = BitPos_82F1BC18(*(Bits_82F1BC18 **)(p + 0x1ebc));
  for (i = 0; i < *(unsigned int *)(p + 0x2d4); i++) {
    if (*(int *)(p + 0x8e0) != 0 && i != 0 && (*(int **)(p + 0x8d8))[i] != 0) {
      fn_82F025F0(*(Bits_82F1BC18 **)(p + 0x1ebc));
      (*(int **)(p + 0x8e4))[*(int *)(p + 0x8f0)] =
          BytePos_82F1BC18(*(Bits_82F1BC18 **)(p + 0x1ebc)) - last;
      *(int *)(p + 0x8f0) = *(int *)(p + 0x8f0) + 1;
      last = BytePos_82F1BC18(*(Bits_82F1BC18 **)(p + 0x1ebc));
      fn_82F15B60(p, i);
      *(int *)(p + 0x608) = 1;
    }
    if (*(int *)(p + 0x8d4) != 0 && *(int *)(p + 0xaf0) != 2) {
      int b = 0;
      if (*(int *)(p + 0x1a74) != 0) {
        b = (fn_82F65350() & 0xf) == 0xd;
      }
      fn_82F15C30(p, b, i);
    }
    for (j = 0; j < *(unsigned int *)(p + 0x2d0); j++) {
      if (*(int *)(p + 0x7b38) != 0) {
        fn_82EF6A60(p, blk, j, i);
      } else {
        fn_82F16508(p, blk, j, i);
      }
      if (*(int *)(p + 0x600) != 0) {
        unsigned int v = (*blk >> 22) & 3;
        fn_82E86DF0(p, v, v, 0);
      }
      fn_82F1B470(p, blk, j, i, a0, a1, a2, a6, a3, a7, a4, a8, a5, a9, a10, a11);
      blk += 0x45;
      a0 += 0x600;
      a1 += 0xc;
      a2 += 0x300;
      a3 += 0x300;
      a4 += 0x300;
      a5 += 0x300;
      a6 += 0xc;
      a7 += 0xc;
      a8 += 0xc;
      a9 += 0xc;
      a10 += 0x600;
      a11 += 0x30;
    }
    if (*(int *)(p + 0x8e0) != 0) {
      *(int *)(p + 0x8e8) = *(int *)(p + 0x8f0) + 1;
    }
    cur = BitPos_82F1BC18(*(Bits_82F1BC18 **)(p + 0x1ebc));
    if (cur - prevPos > *(int *)(p + 0x1a4c)) {
      *(int *)(p + 0x1a50) = 0;
    }
    fn_82ED5388(p, i);
    prevPos = cur;
  }
}
