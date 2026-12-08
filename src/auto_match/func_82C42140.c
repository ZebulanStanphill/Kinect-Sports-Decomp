extern unsigned char lbl_8329F180[];

void fn_82C42140(void)
{
  int i;
  for (i = 0; i < 128; i++) {
    int x = i * 2;
    int n = 0;
    unsigned char m = 0x80;
    do {
      if (m & x)
        break;
      n++;
      m >>= 1;
    } while (n < 8);
    lbl_8329F180[i] = n;
    n = 0;
    m = 0x80;
    do {
      if (m & (x + 1))
        break;
      n++;
      m >>= 1;
    } while (n < 8);
    lbl_8329F180[i] |= n << 4;
  }
}
