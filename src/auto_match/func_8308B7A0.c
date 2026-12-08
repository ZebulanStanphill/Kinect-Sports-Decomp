extern int fn_82CE5410();
extern int fn_82CE63B0();

typedef struct Vec8_8308B7A0 { int *data; int size; int cap; } Vec8_8308B7A0;

void fn_8308B7A0(int param_1, int param_2, int param_3, int param_4, Vec8_8308B7A0 *param_5)
{
  int flags = *(int *)(param_4 + 0xc);
  if ((flags & 1) == 0) {
    int ctx = fn_82CE5410();
    int off;
    int *d;
    if (param_5->size == (param_5->cap & 0x3fffffff)) {
      fn_82CE63B0(*(int *)(ctx + 0x10), param_5, 8);
    }
    d = param_5->data;
    off = param_5->size * 8;
    param_5->size = param_5->size + 1;
    *(int *)(off + (int)d) = *(int *)(param_2 + 0xc);
    *(int *)(off + (int)d + 4) = *(int *)(param_4 + 0xc);
  }
  else {
    int iVar1;
    int iVar3;
    unsigned short id;
    unsigned short *psVar2;
    id = (unsigned short)param_3;
    param_1 = (flags & ~1) + param_1;
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      psVar2 = *(unsigned short **)(param_1 + 4);
      do {
        if (*psVar2 == id) goto found;
        iVar1 = iVar1 + 1;
        psVar2 = psVar2 + 1;
      } while (iVar1 < *(int *)(param_1 + 8));
    }
    iVar1 = -1;
found:
    iVar3 = *(int *)(param_1 + 8) + -1;
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 != iVar1) {
      *(unsigned short *)(iVar1 * 2 + *(int *)(param_1 + 4)) =
           *(unsigned short *)(iVar3 * 2 + *(int *)(param_1 + 4));
    }
  }
}
