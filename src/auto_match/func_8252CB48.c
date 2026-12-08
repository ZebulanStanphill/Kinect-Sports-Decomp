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

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8252CB48(int param_1,int param_2,ulonglong param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(code **)(param_1 + 0x924) != (code *)0x0) {
    (**(code **)(param_1 + 0x924))(param_1,param_3,param_4);
  }
  if (*(int *)(param_1 + 0x8c0) != 0) {
    uVar2 = (uint)((param_3 & 0xffffffff) << 2) & 0x3fc;
    iVar3 = *(int *)(param_1 + 0x8c0) + 0xd0;
    iVar1 = (int)uVar2 >> 3;
    iVar4 = param_2 * 0x20 + iVar1 + iVar3;
    uVar2 = uVar2 + iVar1 * -8;
    *(byte *)(iVar4 + 4) =
         *(byte *)(iVar4 + 4) & ~(byte)(0xf << (uVar2 & 0x3f)) |
         (byte)(((uint)param_4 & 0xff) << (uVar2 & 0x3f));
    *(undefined4 *)((param_2 + 0x11) * 4 + iVar3) = 1;
  }
  return;
}
