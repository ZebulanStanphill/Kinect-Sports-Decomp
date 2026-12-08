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

extern int fn_82A756E8();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82A72A10(int *param_1,int *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  iVar4 = 0;
  uVar6 = 0;
  sVar5 = 0;
  uVar3 = param_4 - 1U;
  while (1 < uVar3) {
    uVar6 = uVar6 + 1;
    sVar5 = (short)uVar6;
    uVar3 = param_4 - 1U >> (uVar6 & 0x3f);
  }
  *(short *)(param_1 + 0x4e) = sVar5 + 1;
  sVar5 = *(short *)(iVar1 + 0xca);
  while( true ) {
    if (param_4 <= sVar5) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        *(short *)((int)param_2 + 0x1ea) =
             (*(short *)(iVar1 + 0xca) - (short)*(undefined4 *)(iVar1 + 0x10)) + -1;
      }
      else {
        *(short *)((int)param_2 + 0x1ea) = (short)param_4;
      }
      return iVar4;
    }
    iVar4 = fn_82A756E8(param_1,param_2);
    if (iVar4 < 0) break;
    *(uint *)(iVar1 + 0x14) =
         (*(uint *)(iVar1 + 0x14) ^ *(uint *)(iVar1 + 0x18)) - *(uint *)(iVar1 + 0x18);
    if (param_4 <= (int)*(short *)(iVar1 + 0xca) + *(int *)(iVar1 + 0x10)) {
      return -0x7ffbfffe;
    }
    sVar5 = *(short *)(iVar1 + 0xca) + (short)*(int *)(iVar1 + 0x10);
    *(short *)(iVar1 + 0xca) = sVar5;
    *(undefined4 *)(sVar5 * 4 + iVar2) = *(undefined4 *)(iVar1 + 0x14);
    *(short *)(iVar1 + 0xca) = *(short *)(iVar1 + 0xca) + 1;
    param_1[0xe] = 0;
    sVar5 = *(short *)(iVar1 + 0xca);
  }
  return iVar4;
}
