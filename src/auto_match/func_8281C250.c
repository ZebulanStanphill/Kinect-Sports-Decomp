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

extern int fn_8281B838();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8281C250(int param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  
  lVar2 = param_2;
  lVar3 = param_3;
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    lVar2 = (ulonglong)*(uint *)(param_1 + 0x78) + param_2;
    lVar3 = param_3 + ((ulonglong)*(uint *)(param_1 + 0x78) & 0x7fffffff) * -2;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x40) != 0) {
    uVar1 = *(uint *)(param_1 + 0x78);
    fn_8281B838(param_2,(ulonglong)uVar1,0xbb,auStack_3c,auStack_40);
    fn_8281B838((ulonglong)uVar1 + param_2 + lVar3,*(undefined4 *)(param_1 + 0x78),0xdd,auStack_3c,
                auStack_40);
  }
  if ((*(uint *)(param_1 + 0xc) & 2) != 0) {
    memset(param_2,0xee,param_3);
  }
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x78) * -2;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x78) * 2;
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - (int)lVar3;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (int)lVar3;
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    (**(code **)(param_1 + 0x24))(param_1,lVar2);
  }
  return;
}
