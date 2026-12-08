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

extern int fn_82522DF8();
extern int fn_825F8418();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_825F8BB0(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int *piVar5;
  
  iVar1 = (int)param_1;
  if ((0 < *(int *)(iVar1 + 0x248)) &&
     (lVar4 = (ulonglong)*(uint *)((*(int *)(iVar1 + 0x248) + 0x8b) * 4 + iVar1) * 0x2c + param_1,
     lVar4 != -4)) {
    piVar5 = (int *)((int)lVar4 + 0xc);
    if (*piVar5 != 0) goto LAB_825f8c68;
  }
  iVar2 = fn_825F8418(0x3ff0000000000000,param_1,param_2,param_3,0);
  iVar1 = iVar2 * 0x2c + iVar1;
  puVar3 = (undefined4 *)fn_82522DF8(0x4c);
  *(undefined4 **)(iVar1 + 0xc) = puVar3;
  *puVar3 = 0xffffffff;
  piVar5 = (int *)(iVar1 + 0xc);
  *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x18) = param_4;
  *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0;
LAB_825f8c68:
  *(int *)(*(int *)(*piVar5 + 4) * 8 + *piVar5 + 0x1c) = (int)param_3;
  *(undefined4 *)((*(int *)(*piVar5 + 4) + 4) * 8 + *piVar5) = *param_2;
  *(int *)(*piVar5 + 4) = *(int *)(*piVar5 + 4) + 1;
  return;
}
