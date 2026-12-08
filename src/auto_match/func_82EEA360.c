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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82EE9CF8();
extern unsigned int fn_82EE9E20();
extern int fn_82EE9EA8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82EEA360(int param_1,longlong param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = 1;
  RtlEnterCriticalSection();
  while (*(longlong *)(param_1 + 0x820) <= param_2) {
    iVar3 = (*(int *)(param_1 + 0x81c) + 7) * 4;
    piVar4 = *(int **)(iVar3 + param_1);
    if (piVar4 == (int *)0x0) {
      uVar5 = *(int *)(param_1 + 0x81c) + 1;
      *(uint *)(param_1 + 0x81c) = uVar5;
      if (0x1ff < uVar5) {
        *(undefined4 *)(param_1 + 0x81c) = 0;
      }
      *(longlong *)(param_1 + 0x820) = *(longlong *)(param_1 + 0x820) + 0x14;
    }
    else {
      *(int *)(iVar3 + param_1) = piVar4[2];
LAB_82eea448:
      *(int *)(param_1 + 0x828) = *(int *)(param_1 + 0x828) + -1;
      *param_3 = *piVar4;
      *piVar4 = 0;
      if (piVar4[7] != 0) {
        fn_82EE9E20(param_1,*(ulonglong *)(piVar4 + 8));
        piVar4[8] = 0;
        piVar4[9] = 0;
      }
      fn_82EE9CF8((void *)(param_1 + 0x82c),piVar4);
      if (*param_3 != 0) {
        uVar6 = 0;
        *(longlong *)(param_1 + 0x1018) = param_2;
LAB_82eea4c8:
        RtlLeaveCriticalSection(param_1);
        return uVar6;
      }
    }
  }
  piVar4 = *(int **)(param_1 + 0x830);
  if ((piVar4 == (int *)0x0) || (param_2 < *(longlong *)(piVar4 + 4))) {
    if ((*(int *)(param_1 + 0x828) == 0) && (*(longlong *)(param_1 + 0x1018) + 100000000 < param_2))
    {
      uVar6 = 2;
    }
    goto LAB_82eea4c8;
  }
  iVar3 = piVar4[2];
  iVar1 = piVar4[3];
  iVar2 = iVar1;
  if ((iVar3 != 0) && (iVar2 = iVar3, iVar1 != 0)) {
    iVar2 = iVar1;
    if (*(longlong *)(iVar3 + 0x10) < *(longlong *)(iVar1 + 0x10)) {
      iVar2 = iVar3;
      iVar3 = iVar1;
    }
    iVar2 = fn_82EE9EA8(param_1,iVar2,iVar3);
  }
  *(int *)(param_1 + 0x830) = iVar2;
  goto LAB_82eea448;
}
