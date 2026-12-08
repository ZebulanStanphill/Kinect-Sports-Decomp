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

extern int ABS();
extern int fn_8261E878();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_825DCCE0(double param_1,double param_2,double param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = *(uint *)(param_4 + 0x1f8);
  iVar2 = *(int *)(param_5 + 0xf98);
  *(float *)(param_5 + 0xfac) = (float)((double)*(float *)(param_5 + 0xfac) + param_3);
  uVar3 = *(uint *)(param_5 + 0xfa8) & uVar1;
  *(uint *)(param_5 + 0xfa8) = uVar3;
  if (*(int *)(param_5 + 0xf94) == 0) {
    if (uVar1 == 0) {
      *(undefined4 *)(param_5 + 0xf98) = 0;
    }
    else {
      if ((*(char *)(param_5 + 0x262) != '\0') && (iVar2 == 0)) {
        if ((0.20000000298023224 < ABS(param_1)) || (0.20000000298023224 < ABS(param_2))) {
          *(undefined4 *)(param_5 + 0xf94) = 1;
          iVar4 = param_4 + 0x640;
          goto LAB_825dcd48;
        }
      }
      if ((*(char *)(param_5 + 0x261) != '\0') && (uVar3 == 0)) {
        *(undefined4 *)(param_5 + 0xf98) = 1;
      }
    }
  }
  else if ((uVar1 != 0) && (*(int *)(param_5 + 0xf9c) == 0)) {
    *(undefined4 *)(param_5 + 0xf94) = 0;
    iVar4 = param_4 + 0x644;
LAB_825dcd48:
    *(undefined4 *)(param_5 + 0xfa8) = 1;
    *(undefined4 *)(param_5 + 0xfac) = 0;
    fn_8261E878(param_4,iVar4);
  }
  if (*(char *)(param_5 + 0x262) == '\0') {
    *(undefined4 *)(param_5 + 0xf94) = 0;
  }
  iVar4 = *(int *)(param_5 + 0xf98);
  *(uint *)(param_5 + 0xf9c) = uVar1;
  if ((iVar4 != 0) || (uVar5 = 1, iVar2 == 0)) {
    uVar5 = 0;
  }
  *(undefined4 *)(param_5 + 0xf24) = uVar5;
  if (iVar4 != iVar2) {
    if (((*(uint *)(param_4 + 0x310) & 0x100) == 0) && (uVar5 = 1, *(int *)(param_4 + 0x220) != 2))
    goto LAB_825dce34;
  }
  uVar5 = 0;
LAB_825dce34:
  *(undefined4 *)(param_5 + 0xf20) = uVar5;
  if ((iVar4 == 0) || (uVar5 = 1, *(char *)(param_5 + 0x385) == '\0')) {
    uVar5 = 0;
  }
  *(undefined4 *)(param_5 + 0xf98) = uVar5;
  return;
}
