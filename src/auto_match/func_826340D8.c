extern int fn_826338A0(unsigned int *, unsigned int *);

void fn_826340D8(unsigned char a, unsigned char b, void *p3, void *p4, unsigned int *key, int *t)
{
  unsigned int mask[2];
  unsigned int m;
  unsigned int row;
  unsigned int *tab;
  unsigned int i;
  unsigned int v;
  if (a == 0 && b == 0) {
    if (fn_826338A0(key, mask) != 0) {
      row = *key & 0x3f;
      m = mask[0];
      for (i = 0; i < 4; i++) {
        if ((1 << i) & m) {
          v = ((unsigned char *)t)[(row + 2) * 4 + i];
          if (v != 0xff) {
            tab = (unsigned int *)t[0];
            ((unsigned short *)t)[v + 0x24]++;
            m &= ~((tab[v] >> 12) & 0xf);
          }
        }
      }
    }
  }
}
