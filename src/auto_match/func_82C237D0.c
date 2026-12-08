typedef unsigned int uint;

extern unsigned int fn_82C10F40(int a, int b, int *out);

unsigned int fn_82C237D0(int param_1, int param_2, short param_3,
                         unsigned short *param_4) {
  int obj;
  unsigned int r;
  int local;

  obj = *(int *)(param_1 + 0x1c);
  *param_4 = 0;
  local = 0;
  r = fn_82C10F40(*(int *)(*(int *)(obj + 4) + 0x80), param_2, &local);
  if (r == 0x80500016) {
    return 0;
  }
  *param_4 =
      *(unsigned short *)(param_3 * 0x1c + *(int *)(local + 0x50) + 0x10);
  return r;
}
