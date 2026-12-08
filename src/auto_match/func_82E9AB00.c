extern int lbl_831898B8[];

int fn_82E9AB00(void *a, int x, int y, unsigned *tab)
{
  int ax = x < 0 ? -x : x;
  int ay = y < 0 ? -y : y;
  if (ax <= 0x9e && ay <= 0x9e) {
    return tab[lbl_831898B8[ay]] + tab[lbl_831898B8[ax]];
  }
  return (tab[5] & 0x7fffffff) << 1;
}
