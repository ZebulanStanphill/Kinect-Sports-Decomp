extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82A32B20(char *, char *, unsigned int);
extern void fn_82A32EB0(char *, char *, unsigned int);
void *fn_82A1DC88(char *dst, char *src, unsigned int n)
{
  char *d = dst;
  unsigned int head = (unsigned int)(-(int)dst) & 0x7f;
  unsigned int big, rem;
  if (n < 0x100) {
    return memcpy(dst, src, n);
  }
  if (head != 0) {
    memcpy(dst, src, head);
    d = dst + head;
    src = src + head;
    n = n - head;
  }
  big = n & 0xffffff80;
  rem = n & 0x7f;
  if (((unsigned int)src & 0xf) != 0) {
    fn_82A32EB0(d, src, big);
  } else {
    fn_82A32B20(d, src, big);
  }
  if (rem != 0) {
    memcpy(d + big, src + big, rem);
  }
  return dst;
}
