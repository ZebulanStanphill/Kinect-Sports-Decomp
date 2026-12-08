extern void *memcpy(void *, const void *, unsigned);
extern void fn_82BA02A8(int, const char *, ...);

void fn_82B7C848(int param_1)
{
  char buf[0x81];
  int off = 0;
  int n = *(int *)(param_1 + 0x5dc);
  if (n > 0) {
    int lim = n;
    unsigned src = *(unsigned *)(param_1 + 0x5d8);
    do {
      memcpy(buf, (char *)(src + off), 0x80);
      buf[0x80] = 0;
      fn_82BA02A8(param_1, "%s", buf);
      off += 0x80;
    } while (off < lim);
  }
  fn_82BA02A8(param_1, "\n");
  *(int *)(param_1 + 0x5dc) = 0;
  *(int *)(param_1 + 0x5e0) = 0;
}
