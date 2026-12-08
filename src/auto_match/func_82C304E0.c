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

extern int fn_82A6CF00();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82C304E0(int param_1,int *param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0;
  if (*(int *)(param_1 + 0x28) == 0) goto LAB_82c30560;
  do {
    lVar6 = 0;
    uVar4 = *(int *)(param_1 + 0x24) << (0x20U - *(int *)(param_1 + 0x28) & 0x3f);
    uVar5 = (ulonglong)uVar4;
    if ((uVar4 & 0x80000000) != 0) {
      do {
        uVar2 = uVar5 << 1;
        uVar5 = uVar2 & 0xfffffffe;
        lVar6 = lVar6 + 1;
      } while ((uVar2 & 0x80000000) != 0);
    }
    *param_2 = *param_2 + (int)lVar6;
    lVar6 = ((ulonglong)*(uint *)(param_1 + 0x28) - lVar6) + -1;
    *(int *)(param_1 + 0x28) = (int)lVar6;
    if (-1 < lVar6) {
      return uVar7;
    }
LAB_82c30560:
    uVar4 = *(uint *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (uVar4 != 0) {
      uVar3 = 0x20;
      if (uVar4 < 0x21) {
        uVar3 = uVar4;
      }
      uVar4 = uVar4 - uVar3;
      *(uint *)(param_1 + 0x28) = uVar3;
      *(uint *)(param_1 + 0x30) = uVar4;
      *(uint *)(param_1 + 0x24) =
           *(uint *)(param_1 + 0x2c) >> (uVar4 & 0x3f) | *(int *)(param_1 + 0x24) << (uVar3 & 0x3f);
      *(uint *)(param_1 + 0x2c) = (1 << (uVar4 & 0x3f)) - 1U & *(uint *)(param_1 + 0x2c);
    }
    uVar4 = *(uint *)(param_1 + 0x28);
    while ((uVar4 < 0x19 && (*(int *)(param_1 + 0x20) != 0))) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) << 8;
      uVar1 = **(undefined1 **)(param_1 + 0x1c);
      *(undefined1 **)(param_1 + 0x1c) = *(undefined1 **)(param_1 + 0x1c) + 1;
      uVar3 = (**(code **)(param_1 + 0x54))(uVar1);
      uVar4 = *(int *)(param_1 + 0x28) + 8;
      *(uint *)(param_1 + 0x28) = uVar4;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      *(uint *)(param_1 + 0x24) = uVar3 & 0xff | *(uint *)(param_1 + 0x24);
    }
  } while ((*(int *)(param_1 + 0x28) != 0) || (uVar7 = fn_82A6CF00(param_1,2,1), -1 < (int)uVar7));
  return uVar7;
}
