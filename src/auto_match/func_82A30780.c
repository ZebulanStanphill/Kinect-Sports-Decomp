extern int fn_82A30690(int, unsigned int, int *, int *, int *, int *);
extern void fn_82A2CB08(int, int, int, int);

int fn_82A30780(int param_1, int param_2)
{
  int hr;
  int a;
  int b;
  int c;
  int d;

  if ((*(unsigned char *)(param_2 + 0x35) & 0x20) != 0) {
    return 0;
  }
  hr = fn_82A30690(param_1, (unsigned int)*(unsigned short *)(param_2 + 0x36) << 6, &a, &b, &c, &d);
  if (hr >= 0) {
    *(unsigned char *)(param_2 + 0x35) = *(unsigned char *)(param_2 + 0x35) | 0x20;
    fn_82A2CB08(param_1, b, c, d);
  }
  return hr;
}
