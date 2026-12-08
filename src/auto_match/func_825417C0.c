extern float lbl_821CC160;
extern void fn_82631578(int, int);
extern void fn_82631290(int, int, int *, int);
extern void fn_82637B30(int, int);
extern void fn_82637C50(int, int);
extern void fn_82637CE0(int, int);
extern void fn_82639380(int, int, int);
extern void fn_82639480(int, int, int);
extern void fn_82639528(int, int);
extern void fn_82639628(int);
extern void fn_826397C8(int, int, int);
void fn_825417C0(int *param_1, int param_2)
{
  int iVar1;
  int iVar4;
  int iVar5;
  int lVar6;
  unsigned __int64 uVar3;
  int v;
  float uVar2;
  if (param_2 == 8) {
    fn_82637B30(*param_1, 1);
    fn_82637C50(*param_1, 6);
    fn_82637CE0(*param_1, 7);
    uVar2 = lbl_821CC160;
    iVar5 = *param_1;
    *(unsigned int *)(iVar5 + 0x293c) = *(unsigned int *)(iVar5 + 0x293c) | 8;
    *(unsigned __int64 *)(iVar5 + 0x10) = *(unsigned __int64 *)(iVar5 + 0x10) | 0x40200;
    iVar5 = *param_1;
    *(float *)(iVar5 + 0x2904) = uVar2;
    *(unsigned __int64 *)(iVar5 + 0x10) = *(unsigned __int64 *)(iVar5 + 0x10) | 0x8000000;
    iVar5 = *param_1;
    *(unsigned int *)(iVar5 + 0x293c) = *(unsigned int *)(iVar5 + 0x293c) & 0xfffffff8 | 4;
    uVar3 = *(unsigned __int64 *)(iVar5 + 0x10);
  } else {
    if (param_2 != 4 && param_2 != 0x10) {
      if (param_2 == 1 || param_2 == 0x80 || param_2 == 0x20) {
        fn_82631578(*param_1, 0);
        v = ((unsigned)(param_2 - 0x20) < 1);
        fn_82631290(*param_1, 1, &v, 1);
      }
      goto LAB_825418f0;
    }
    iVar5 = *param_1;
    *(unsigned int *)(iVar5 + 0x293c) = *(unsigned int *)(iVar5 + 0x293c) & 0xfffffff7;
    uVar3 = *(unsigned __int64 *)(iVar5 + 0x10) | 0x40000;
  }
  *(unsigned __int64 *)(iVar5 + 0x10) = uVar3 | 0x200;
  iVar5 = *param_1;
  *(unsigned int *)(iVar5 + 0x293c) = *(unsigned int *)(iVar5 + 0x293c) & 0xffffffef;
  *(unsigned __int64 *)(iVar5 + 0x10) = *(unsigned __int64 *)(iVar5 + 0x10) | 0x200;
LAB_825418f0:
  lVar6 = 0;
  iVar5 = 0;
  do {
    fn_82639380(*param_1, lVar6, 1);
    fn_82639528(*param_1, lVar6);
    iVar1 = *param_1;
    uVar3 = 0x8000000000000000ULL >> (unsigned)(lVar6 + 0x20);
    *(unsigned int *)(iVar5 + iVar1 + 0x48c) = *(unsigned int *)(iVar5 + iVar1 + 0x48c) & 0xfe7fffff | 0x800000;
    *(unsigned __int64 *)(iVar1 + 0x18) = *(unsigned __int64 *)(iVar1 + 0x18) | uVar3;
    fn_826397C8(*param_1, lVar6, 2);
    iVar1 = *param_1;
    *(unsigned int *)(iVar5 + iVar1 + 0x480) = *(unsigned int *)(iVar5 + iVar1 + 0x480) & 0xfff8ffff | 0x20000;
    *(unsigned __int64 *)(iVar1 + 0x18) = uVar3 | *(unsigned __int64 *)(iVar1 + 0x18);
    fn_82639628(*param_1);
    fn_82639480(*param_1, lVar6, 0);
    iVar1 = *param_1;
    lVar6 = lVar6 + 1;
    iVar4 = iVar5 + iVar1;
    iVar5 = iVar5 + 0x18;
    *(unsigned int *)(iVar4 + 0x494) = *(unsigned int *)(iVar4 + 0x494) | 0x18;
    *(unsigned __int64 *)(iVar1 + 0x18) = *(unsigned __int64 *)(iVar1 + 0x18) | uVar3;
  } while (iVar5 < 0x180);
}
