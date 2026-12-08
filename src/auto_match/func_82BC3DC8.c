extern int *fn_82BC33B0(int *, int, int);
extern int lbl_820E45A8;
extern int lbl_820E3B04;

int *fn_82BC3DC8(int *self, int a, int b, int c, int d)
{
  int *o;
  int g;

  o = fn_82BC33B0(self, a, b);
  o[0x2a] = d;
  o[0x2b] = c;
  *(unsigned char *)(o + 0x2c) = 0;
  g = lbl_820E3B04;
  o[5] = 1;
  o[4] = 1;
  *o = (int)&lbl_820E45A8;
  o[0x2d] = 0;
  o[0x2e] = 0;
  o[0x14] = 0;
  o[0x15] = 0x1e;
  o[0xf] = 0;
  o[0x20] = g;
  return o;
}
