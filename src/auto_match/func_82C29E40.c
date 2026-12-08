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

extern int fn_82C29638();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82C29E40(void *param_1,ulonglong param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  void *apvStack_30 [2];
  
  iVar1 = *(int *)((int)param_1 + 0x2c);
  apvStack_30[0] = (void *)0x0;
  while( true ) {
    lVar5 = 0;
    uVar4 = 0;
    piVar2 = *(int **)(*(int *)(*(int *)((int)param_1 + 0x2c) + 0x10) + 8);
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      lVar5 = *(longlong *)(iVar3 + 8);
      uVar4 = (ulonglong)*(uint *)(iVar3 + 4);
    }
    if (*(longlong *)(iVar1 + 0x28) + (param_2 & 0xffffffff) <= uVar4 + lVar5) {
      return 0;
    }
    iVar3 = (**(code **)(*(int *)(iVar1 + 0x34) + 4))(*(int *)(iVar1 + 0x34),apvStack_30);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = fn_82C29638(param_1,apvStack_30[0]);
    if (iVar3 < 0) break;
    *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x74) + *(int *)(iVar1 + 0x78);
    if (*(longlong *)(iVar1 + 0x28) + (param_2 & 0xffffffff) <= uVar4 + lVar5) {
      return iVar3;
    }
  }
  return iVar3;
}
