extern void fn_82F4C068(void *a, void *b, unsigned char *buf, unsigned int width, unsigned int bits);
extern void fn_82F4CEA0(unsigned char *buf, unsigned int width, void *c, void *d, unsigned int bits, int shift);

void fn_82F4D2E8(void *a, void *b, void *c, void *d, int p5, int p6, int count, int pad)
{
  unsigned char buf[768];
  unsigned int bits = (count + 1) * 8;

  fn_82F4C068(a, b, buf, 0x18, bits);
  fn_82F4CEA0(buf, 0x18, c, d, bits, 8 - pad);
}
