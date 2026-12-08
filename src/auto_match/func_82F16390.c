extern int fn_82F02410(int a, int b, int c);
extern int fn_82F116E8();
extern int fn_82F15A98(char *p, int a, int b);
extern int lbl_831B8D98[];
extern unsigned char lbl_831B8E98[];

void fn_82F16390(char *p, int *q)
{
  int bits;
  int ctx;
  unsigned int idx;

  bits = ((((q[1] << 1 | q[2]) << 1 | q[3]) << 1 | q[4]) << 1 | q[5]) << 1 | q[6];
  ctx = *(int *)(p + 0x1ebc);
  idx = fn_82F116E8() ^ bits;
  fn_82F02410(ctx, lbl_831B8D98[idx], lbl_831B8E98[idx]);
  if (*(int *)(p + 0x6f98) != 0) {
    *(int *)(p + 0x6fbc) = lbl_831B8E98[idx] + *(int *)(p + 0x6fbc);
  }
  if (*(int *)(p + 4) != 8 || *(int *)(p + 0x6ef8) == 0) {
    fn_82F02410(ctx, q[7], 1);
  }
  if ((*(int *)(p + 0x924) & 4) != 0 && *(int *)(p + 0x6f04) == 0) {
    fn_82F02410(*(int *)(p + 0x1ebc), q[0x1f], 1);
  }
  if (*(int *)(p + 0xa0c) != 0 && *(int *)(p + 0x97c) != 0) {
    if (*(int *)(p + 0x984) == 0) {
      if (*(unsigned char *)(p + 0x980) == 1) {
        fn_82F02410(*(int *)(p + 0x1ebc),
                    (*(int *)(p + 0x588) * 2 + *(int *)(p + 0x590)) - 1 != q[0x18], 1);
      } else {
        fn_82F15A98(p, (q[0x18] + 1) >> 1, 0);
      }
    }
  }
}
