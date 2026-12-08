typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int fn_82508078();
extern void fn_82536690();
extern void fn_8265CA20();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82427C68(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uStack_60;
  undefined4 uStack_58;
  char *apcStack_50 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  if (((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) / 0x1ac == 1) &&
     (*(int *)(*(int *)(iVar1 + 0x18) * 0x1ac + *(int *)(iVar1 + 8) + 4) != 0)) {
    iVar9 = *(int *)(param_1 + 8);
    if ((*(uint *)(iVar9 + 0xb3c) <=
         *(uint *)(*(int *)(iVar1 + 0x18) * 0x1ac + *(int *)(iVar1 + 8) + 0x30)) &&
       (iVar1 == *(int *)(iVar9 + 0x2b20))) {
      fn_82508078(*(void **)(iVar9 + 0xa4),-0x7de47590,0);
    }
    goto LAB_82427f78;
  }
  iVar9 = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(iVar1 + 0xc);
  uVar7 = 300;
  apcStack_50[0] = (char *)0x0;
  uVar8 = 0;
  apcStack_50[1] = (char *)0x0;
  uVar5 = 300;
  apcStack_50[2] = (char *)0x0;
  uVar6 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  for (; pcVar3 = apcStack_50[0], iVar9 != iVar1; iVar9 = iVar9 + 0x1ac) {
    if (*(int *)(iVar9 + 4) == 0) {
      fn_82536690(&uStack_60,(void *)(iVar9 + 8));
      uVar2 = *(uint *)(iVar9 + 0x30);
      if (uVar6 <= uVar2) {
        uVar6 = uVar2;
      }
      if (uVar2 <= uVar5) {
        uVar5 = uVar2;
      }
    }
    else {
      fn_82536690(apcStack_50,(void *)(iVar9 + 8));
      uVar2 = *(uint *)(iVar9 + 0x30);
      if (uVar8 <= uVar2) {
        uVar8 = uVar2;
      }
      if (uVar2 <= uVar7) {
        uVar7 = uVar2;
      }
    }
  }
  iVar9 = (int)(*((unsigned int *)(&(uStack_60)) + 0));
  iVar1 = (int)apcStack_50[1] - (int)apcStack_50[0] >> 2;
  if ((iVar1 != 0) && ((*((unsigned int *)(&(uStack_60)) + 1)) - (int)(*((unsigned int *)(&(uStack_60)) + 0)) >> 2 != 0)) {
    if ((iVar1 == 1) &&
       ((uVar8 < uVar6 && (*(int *)(param_1 + 4) == *(int *)(*(int *)(param_1 + 8) + 0x2b20))))) {
      fn_82508078(*(void **)(*(int *)(param_1 + 8) + 0xa4),-0x7de4763c,0);
    }
    if (uVar8 < uVar5) {
      apcStack_50[0] = "bowlersummaryloseencourage";
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      apcStack_50[1] = "bowlersummarylose";
      apcStack_50[2] = "bowlersummaryplayerpractise";
      uStack_60 = CONCAT44(lbl_83265A28,(*((unsigned int *)(&(uStack_60)) + 1))) & 0x7fffffffffffff | 0x3f80000000000000;
      if (*(int *)(param_1 + 4) == *(int *)(*(int *)(param_1 + 8) + 0x2b20)) {
        iVar1 = (int)(((*((unsigned int *)(&(uStack_60)) + 0)) - 1.0) * -3.0);
        uStack_60 = (ulonglong)iVar1;
        fn_82508078(*(void **)(*(int *)(param_1 + 8) + 0xa4),(int)apcStack_50[-iVar1],0);
      }
    }
    if ((uVar6 < uVar8) && (iVar1 = *(int *)(param_1 + 8), uVar8 < *(int *)(iVar1 + 0xb50) + uVar6))
    {
      if (*(int *)(param_1 + 4) == *(int *)(iVar1 + 0x2b20)) {
        pcVar4 = "bowlersummarywinclose";
LAB_82427ed4:
        fn_82508078(*(void **)(iVar1 + 0xa4),(int)pcVar4,0);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      if ((*(int *)(iVar1 + 0xb54) + uVar6 < uVar8) &&
         (*(int *)(param_1 + 4) == *(int *)(iVar1 + 0x2b20))) {
        pcVar4 = "bowlersummarywineasy";
        goto LAB_82427ed4;
      }
    }
    if ((uVar6 < uVar8) && (*(int *)(param_1 + 4) == *(int *)(*(int *)(param_1 + 8) + 0x2b20))) {
      fn_82508078(*(void **)(*(int *)(param_1 + 8) + 0xa4),-0x7de475a0,0);
    }
  }
  if (iVar9 != 0) {
    fn_8265CA20(iVar9);
  }
  if (pcVar3 != (char *)0x0) {
    fn_8265CA20((int)pcVar3);
  }
LAB_82427f78:
  if (*(int *)(param_1 + 4) == *(int *)(*(int *)(param_1 + 8) + 0x2b20)) {
    fn_82508078(*(void **)(*(int *)(param_1 + 8) + 0xa4),-0x7de47578,0);
  }
  return;
}
