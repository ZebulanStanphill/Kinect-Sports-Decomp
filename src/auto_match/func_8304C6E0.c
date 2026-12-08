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

extern int fn_82FEC7F0();
extern int fn_83037510();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8304C6E0(int param_1,int *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    *param_2 = 0;
    *(undefined2 *)((int)param_2 + 0xe) = 0;
    param_2[7] = 0x3f800000;
    *(undefined2 *)(param_2 + 3) = 0;
    param_2[2] = 0x2b;
    *(undefined2 *)(param_2 + 4) = 0;
    param_2[5] = 0;
    param_2[6] = -1;
    param_2[8] = -1;
    param_2[9] = 1;
    param_2[0xd0] = 2;
    return;
  }
  uVar1 = *(ushort *)(param_2 + 3);
  if (uVar1 == 0) {
    param_2[0xd0] = 0x11;
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x14) == 0) {
    if ((uVar2 & 1) == 1) {
      iVar3 = fn_83037510(param_2,uVar1,uVar2 >> 0xe);
      if (iVar3 == 1) goto LAB_8304c78c;
    }
    else {
      iVar3 = fn_82FEC7F0((longlong)(int)(uint)uVar1 * (longlong)(int)(uVar2 >> 3 & 0x1f));
      if (iVar3 != 0) {
        *param_2 = iVar3;
        goto LAB_8304c784;
      }
    }
    param_2[0xd0] = 2;
  }
  else {
    *param_2 = *(int *)(param_1 + 0x14);
LAB_8304c784:
    param_2[1] = uVar2 >> 0xe;
    *(undefined2 *)((int)param_2 + 0xe) = 0;
LAB_8304c78c:
    param_2[2] = 0x2b;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),param_2);
    param_2[0xd0] = param_2[2];
    param_2 = param_2 + -1;
    piVar4 = (int *)(param_1 + 0x10);
    lVar5 = 10;
    do {
      param_2 = param_2 + 1;
      piVar4 = piVar4 + 1;
      *piVar4 = *param_2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}
