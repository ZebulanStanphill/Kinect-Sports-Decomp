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

extern int fn_82A1F470();
extern int fn_82A2A108();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82C054E0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  undefined8 uVar3;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  piVar1 = (int *)param_1[0x21];
  uVar8 = 0;
  uVar7 = *(ulonglong *)(param_1 + 0x16) & 0xfffffffffffff800;
  param_1[0x1c] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x20] = (int)piVar1;
  param_1[0x18] = 0;
  param_1[0x19] = 1;
  *(ulonglong *)(param_1 + 0x12) = uVar7;
  if (param_1[0x1b] != 0) {
    do {
      pvVar4 = (void *)(**(code **)(*piVar1 + 0x30))(piVar1);
      uVar9 = ((longlong)param_1[0x1a] * (longlong)(int)uVar8 & 0xffffffffU) + uVar7;
      if (((param_1[0x1e] & 8U) != 0) &&
         (*(longlong *)(param_1 + 0x10) + *(ulonglong *)(param_1 + 0xe) <= uVar9)) {
        uVar7 = *(ulonglong *)(param_1 + 0xe) & 0xfffffffffffff800;
        uVar9 = uVar7;
      }
      (**(code **)(*piVar1 + 0x34))(piVar1,0);
      (**(code **)(*piVar1 + 0x3c))(piVar1,uVar9);
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      (**(code **)(*piVar1 + 0x44))(piVar1);
      *(int *)((int)pvVar4 + 8) = (int)uVar9;
      *(int *)((int)pvVar4 + 0xc) = (int)(uVar9 >> 0x20);
      uVar2 = param_1[0x1a];
      pvVar5 = (void *)(**(code **)(*piVar1 + 0x28))(piVar1);
      iVar6 = fn_82A2A108((void *)param_1[0xb],pvVar5,uVar2,(void *)0x0,pvVar4);
      if (iVar6 == 0) {
        iVar6 = fn_82A1F470();
        if (iVar6 == 0x26) {
          (**(code **)(*piVar1 + 0x34))(piVar1,1);
          if (uVar8 == 0) {
            param_1[0xc] = 1;
          }
          if ((param_1[0x1e] & 8U) == 0) {
            return 0;
          }
        }
        else if (iVar6 != 0x3e5) {
          (**(code **)(*piVar1 + 0x34))(piVar1,1);
          uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
          if (uVar8 != 0) {
            return uVar3;
          }
          param_1[0xc] = 1;
          return uVar3;
        }
      }
      uVar8 = uVar8 + 1;
      piVar1 = (int *)piVar1[2];
      *(ulonglong *)(param_1 + 0x14) =
           (ulonglong)(uint)param_1[0x1a] + *(longlong *)(param_1 + 0x14);
    } while (uVar8 < (uint)param_1[0x1b]);
  }
  return 0;
}
