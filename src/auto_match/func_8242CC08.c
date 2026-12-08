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

extern int fn_82358810();
extern int fn_8242E5C0();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_8242CC08(void *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  ulonglong uVar4;
  ulonglong uVar7;
  
  iVar3 = *(int *)((int)param_1 + 0x174);
  iVar5 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4);
  if (param_2 == 0) {
    if (iVar5 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) * 4 +
                      *(int *)(*(int *)(iVar3 + 0x5c) + 0x1c4));
    }
    if (*(int *)(*(int *)(iVar5 + 0x40) + 0x1c8) != 0) {
      if (*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) == -1) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) * 4 +
                        *(int *)(*(int *)(iVar3 + 0x5c) + 0x1c4));
      }
      if (((*(int *)(*(int *)(iVar3 + 0x40) + 0xf0) == 0) &&
          (iVar3 = fn_8242E5C0(param_1), iVar3 == 0)) &&
         (iVar3 = fn_82358810(param_1,0), iVar3 != 0)) {
        return 1;
      }
    }
    uVar4 = 0;
  }
  else {
    if (iVar5 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) * 4 +
                      *(int *)(*(int *)(iVar3 + 0x5c) + 0x1c4));
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x40) + 0x1c0);
    if (*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) == -1) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) * 4 +
                      *(int *)(*(int *)(iVar3 + 0x5c) + 0x1c4));
    }
    uVar1 = *(uint *)(*(int *)(iVar6 + 0x40) + 0x148);
    if (*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) == -1) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) * 4 +
                      *(int *)(*(int *)(iVar3 + 0x5c) + 0x1c4));
    }
    uVar2 = *(uint *)(*(int *)(iVar3 + 0x40) + 0x154);
    if (((uVar1 != 0) || (iVar3 = fn_8242E5C0(param_1), iVar3 != 0)) || (uVar4 = 1, iVar5 != 0)) {
      uVar4 = 0;
    }
    if ((*(int *)((int)param_1 + 0xa0) == 0) ||
       (*(int *)(*(int *)((int)param_1 + 0xa0) + 0x40) != 1)) {
      if ((*(int *)(*(int *)((int)param_1 + 0x174) + 0xc4) == 0) || (uVar7 = 1, iVar5 != 0)) {
        uVar7 = 0;
      }
      uVar4 = uVar7 | uVar4;
    }
    else {
      iVar3 = *(int *)((int)param_1 + 0x174);
      if (*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) == -1) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) * 4 +
                        *(int *)(*(int *)(iVar3 + 0x5c) + 0x1c4));
      }
      iVar6 = *(int *)(**(int **)(iVar6 + 0x40) + 0xa0);
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x150) != 0)) && (iVar5 == 0)) {
        if (*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) == -1) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(*(int *)(*(int *)(iVar3 + 0x5c) + 0x1d4) * 4 +
                          *(int *)(*(int *)(iVar3 + 0x5c) + 0x1c4));
        }
        if ((*(int *)(*(int *)(iVar5 + 0x40) + 0xf8) == 0) &&
           ((uVar1 == 0 ||
            ((ulonglong)uVar1 ==
             (ulonglong)uVar2 / (ulonglong)*(uint *)(*(int *)(iVar3 + 0x5c) + 0x20c))))) {
          uVar4 = 1;
        }
      }
    }
  }
  return uVar4;
}
