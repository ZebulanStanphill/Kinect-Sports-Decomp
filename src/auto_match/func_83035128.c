extern int lbl_832642FC;
extern void fn_83018DD8(int, int, int, unsigned int, int, unsigned char, unsigned char *, unsigned int, int, int);

int fn_83035128(int param_1, unsigned char **param_2, int *param_3)
{
  unsigned int cnt;
  int v1;
  unsigned int v2;
  int v3;
  unsigned char v4;
  unsigned int n;
  unsigned char *q;

  cnt = *(unsigned short *)*param_2;
  *param_2 = *param_2 + 2;
  while (cnt != 0) {
    *param_2 = *param_2 + 5;
    v1 = *(int *)*param_2;
    *param_2 = *param_2 + 4;
    v2 = *(unsigned int *)*param_2;
    *param_2 = *param_2 + 4;
    v3 = *(int *)*param_2;
    *param_2 = *param_2 + 4;
    v4 = *(unsigned char *)*param_2;
    *param_2 = *param_2 + 1;
    n = *(unsigned short *)*param_2;
    q = *param_2 + 2;
    *param_2 = q;
    *(unsigned int *)(param_1 + 0x1c) = (1 << v2) | *(unsigned int *)(param_1 + 0x1c);
    fn_83018DD8(lbl_832642FC, param_1, v1, v2, v3, v4, q, n, 0, 3);
    *param_2 = *param_2 + n * 12;
    *param_3 = *param_3 - n * 12;
    cnt--;
  }
  return 1;
}
