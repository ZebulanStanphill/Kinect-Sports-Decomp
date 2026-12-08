typedef unsigned char byte;
typedef unsigned char undefined1;
typedef unsigned int uint;
typedef unsigned int undefined4;
typedef int (*code)();
unsigned int
fn_82D5B9C0(int param_1,int *param_2,int *param_3,unsigned int param_4,unsigned int param_5,
             byte *param_6,unsigned int param_7)

{
  int bVar1;
  int bVar2;
  int iVar3;
  unsigned int uVar4;
  int iVar5;
  byte *pbVar6;
  int uVar7;
  int *piVar8;
  int *piVar9;
  struct { int first; uint second; int third; int *fourth; } stack_pair_280,stack_pair_270;
  undefined1 auStack_260[512];

  iVar3 = *param_2;
  piVar8 = param_2;
  if (*(int *)(iVar3 + 0xc) == 0x17) {
    iVar5 = 1;
    bVar1 = *param_6;
    pbVar6 = param_6;
    if (1 < (int)param_6[8]) {
      do {
        if ((int)pbVar6[2] != (int)bVar1) goto LAB_82d5bb2c;
        iVar5 = iVar5 + 1;
        pbVar6 = pbVar6 + 2;
      } while (iVar5 < (int)(uint)param_6[8]);
    }
    stack_pair_270.first = (*(code *)(*(int *)(iVar3 + 0x14) + 0x14))(iVar3 + 0x14,bVar1,auStack_260);
    stack_pair_270.second = bVar1;
    stack_pair_270.third = param_2[2];
    piVar8 = &stack_pair_270.first;
    stack_pair_270.fourth = param_2;
  }
  iVar3 = *param_3;
  piVar9 = param_3;
  if (*(int *)(iVar3 + 0xc) == 0x17) {
    bVar1 = param_6[8];
    uVar7 = bVar1 + 1;
    bVar2 = param_6[(uint)bVar1 * 2];
    if (uVar7 < (int)param_6[9] + (int)bVar1) {
      pbVar6 = param_6 + uVar7 * 2;
      do {
        if ((int)*pbVar6 != (int)bVar2) {
LAB_82d5bb2c:
          *(undefined1 *)(param_1 + 0x10) = 1;
          return 0xffffffffffffffff;
        }
        uVar7 = uVar7 + 1;
        pbVar6 = pbVar6 + 2;
      } while ((int)uVar7 < (int)((uint)param_6[9] + (uint)bVar1));
    }
    stack_pair_280.first = (*(code *)(*(int *)(iVar3 + 0x14) + 0x14))(iVar3 + 0x14,bVar2,auStack_260);
    stack_pair_280.second = bVar2;
    stack_pair_280.third = param_3[2];
    piVar9 = &stack_pair_280.first;
    stack_pair_280.fourth = param_3;
  }
  uVar4 = (*(code *)(**(int **)(param_1 + 0xc) + 0xc))
                    (*(int **)(param_1 + 0xc),piVar8,piVar9,param_4,param_5,param_6,param_7);
  return uVar4;
}
