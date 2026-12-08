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

extern void fn_8265C9E0();

undefined8 fn_82B8FAE0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  uVar3 = 0x1000;
  fn_8265C9E0(0x1000);
  *(int *)(param_1 + 0x38) = (int)uVar3;
  if ((uVar3 & 0xffffffff) == 0) {
    uVar4 = 0xffffffff8007000e;
  }
  else {
    iVar6 = 0;
    if (*(int *)(param_2 + 0x50) == 0) {
      lVar7 = 0x100;
      do {
        *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x38) + 0xc) = 0x3f800000;
        *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x38) + 8) = 0x3f800000;
        *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x38) + 4) = 0x3f800000;
        *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x38)) = 0x3f800000;
        iVar6 = iVar6 + 0x10;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    else {
      iVar5 = 0;
      lVar7 = 0x100;
      do {
        *(float *)(iVar5 + *(int *)(param_1 + 0x38)) =
             (float)*(byte *)(*(int *)(param_2 + 0x50) + iVar6) * 0.003921569;
        *(float *)(iVar5 + *(int *)(param_1 + 0x38) + 4) =
             (float)*(byte *)(*(int *)(param_2 + 0x50) + iVar6 + 1) * 0.003921569;
        *(float *)(iVar5 + *(int *)(param_1 + 0x38) + 8) =
             (float)*(byte *)(*(int *)(param_2 + 0x50) + iVar6 + 2) * 0.003921569;
        iVar1 = *(int *)(param_2 + 0x50) + iVar6;
        iVar2 = iVar5 + *(int *)(param_1 + 0x38);
        iVar6 = iVar6 + 4;
        iVar5 = iVar5 + 0x10;
        *(float *)(iVar2 + 0xc) = (float)*(byte *)(iVar1 + 3) * 0.003921569;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    uVar4 = 0;
  }
  return uVar4;
}
