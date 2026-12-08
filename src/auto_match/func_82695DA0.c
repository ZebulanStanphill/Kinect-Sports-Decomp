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

extern int fn_826824B0();
extern void fn_826C3378();

/* WARNING: Inlined function: __savegprlr_29 */

undefined1 * fn_82695DA0(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iStack_30;
  int iStack_2c;
  byte bStack_28;
  
  *param_1 = *param_2;
  switch(*param_2) {
  case 2:
    param_1[4] = param_2[4];
    break;
  case 3:
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    break;
  case 4:
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    break;
  case 5:
  case 0xb:
    iVar1 = *(int *)(param_2 + 4);
    *(int *)(param_1 + 4) = iVar1;
    uVar3 = *(int *)(iVar1 + 8) + 1;
    goto LAB_82695f90;
  case 6:
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return param_1;
    }
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 8))(iVar1 + 0x10);
    if (iVar1 == 0x17) {
      *param_1 = 8;
      piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_2 + 4) + 0x10) + 0x30))
                                (&iStack_30,*(int *)(param_2 + 4) + 0x10);
      param_1[0xc] = 0;
      iVar1 = *piVar2;
      *(int *)(param_1 + 4) = iVar1;
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1U & 0x8fffffff;
      }
      *(undefined4 *)(param_1 + 8) = 0;
      if ((void *)piVar2[1] != (void *)0x0) {
        fn_826C3378(param_1 + 4,(void *)piVar2[1],*(byte *)(piVar2 + 2) & 1);
      }
      if (((bStack_28 & 2) == 0) && (iStack_30 != 0)) {
        fn_826824B0();
      }
      iStack_30 = 0;
      if ((bStack_28 & 1) != 0) {
        return param_1;
      }
      if (iStack_2c == 0) {
        return param_1;
      }
      fn_826824B0();
      return param_1;
    }
  case 9:
    iVar1 = *(int *)(param_2 + 4);
    *(int *)(param_1 + 4) = iVar1;
    uVar3 = *(int *)(iVar1 + 8) + 1U & 0x8fffffff;
LAB_82695f90:
    *(uint *)(iVar1 + 8) = uVar3;
    break;
  case 7:
    piVar2 = *(int **)(param_2 + 4);
    *(int **)(param_1 + 4) = piVar2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = *piVar2 + 1;
    }
    break;
  case 8:
  case 0xc:
    param_1[0xc] = 0;
    iVar1 = *(int *)(param_2 + 4);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1U & 0x8fffffff;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    if (*(void **)(param_2 + 8) != (void *)0x0) {
      fn_826C3378(param_1 + 4,*(void **)(param_2 + 8),param_2[0xc] & 1);
    }
  }
  return param_1;
}
