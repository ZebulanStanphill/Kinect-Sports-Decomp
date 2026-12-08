extern int fn_82CE5410(void);
extern int fn_82CE52E0(int a, int size);
extern void fn_82CFC050(int dst, unsigned int src, int size);
extern int fn_82CFC288(int v);

int fn_82E1A8D0(int param_1, unsigned int param_2, int param_3)
{
  int *piVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar7;
  int *piVar9;
  int res;
  int cnt;
  int off;
  int n;
  int tmp;

  if (param_2 == 0) {
    return 0;
  }
  iVar3 = fn_82CE5410();
  n = (param_3 + param_3 * 4) << 2;
  res = fn_82CE52E0(*(int *)(iVar3 + 0x10), n);
  fn_82CFC050(res, param_2, n);
  if (0 < param_3) {
    piVar9 = (int *)(res + 8);
    cnt = param_3;
    do {
      iVar4 = fn_82CFC288(piVar9[-2]);
      piVar9[-2] = iVar4;
      piVar1 = piVar9 - 1;
      piVar9[1] = 0;
      iVar4 = *piVar9;
      iVar5 = fn_82CE5410();
      tmp = fn_82CE52E0(*(int *)(iVar5 + 0x10), iVar4 << 3);
      piVar9[-1] = tmp;
      fn_82CFC050(tmp, *(int *)((int)piVar1 + (param_2 - res)), *piVar9 << 3);
      iVar4 = 0;
      if (0 < *piVar9) {
        off = 0;
        do {
          tmp = fn_82CFC288(*(int *)(*piVar1 + off + 4));
          iVar4++;
          iVar7 = *piVar1 + off;
          off += 8;
          *(int *)(iVar7 + 4) = tmp;
        } while (iVar4 < *piVar9);
      }
      cnt--;
      piVar9 += 5;
    } while (cnt != 0);
  }
  return res;
}
