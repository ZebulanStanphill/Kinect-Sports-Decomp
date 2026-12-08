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

extern int fn_82E738D0();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_82E73978(int param_1,ulonglong param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uStack_50;
  int *piStack_4c;
  undefined8 auStack_48 [2];
  
  if (param_3 == (undefined4 *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    bVar1 = false;
    lVar3 = 0;
    piStack_4c = (int *)0x0;
    auStack_48[0] = 0;
    *param_3 = *(undefined4 *)(param_1 + 0x1c);
    for (; (param_2 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x1c); param_2 = param_2 + 1) {
      iVar4 = fn_82E738D0(param_1 + 0x10,param_2,auStack_48,&piStack_4c);
      piVar2 = piStack_4c;
      if (iVar4 == 0) {
        return -0x7fff0001;
      }
      uStack_50 = 0;
      lVar3 = (**(code **)(**(int **)(param_1 + 0x1d8) + 0x10))
                        (*(int **)(param_1 + 0x1d8),*(undefined2 *)(piStack_4c + 8),
                         *(undefined1 *)((int)piStack_4c + 0x22),piStack_4c[0xd],&uStack_50);
      if (lVar3 < 0) {
        return lVar3;
      }
      if (piVar2[10] == 0) {
        uVar5 = (**(code **)(*piVar2 + 0x10))(piVar2);
        if (uVar5 <= uStack_50) goto LAB_82e73a30;
      }
      else if (uStack_50 != 0) {
LAB_82e73a30:
        *param_3 = (int)param_2;
        bVar1 = true;
        break;
      }
    }
    if ((-1 < (int)lVar3) && (!bVar1)) {
      lVar3 = -0x3ff2c94b;
    }
  }
  return lVar3;
}
