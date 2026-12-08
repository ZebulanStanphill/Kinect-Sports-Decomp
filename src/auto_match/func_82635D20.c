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

extern void fn_82637238();

void fn_82635D20(int *param_1,ulonglong param_2,ulonglong param_3,uint param_4)

{
  int iVar1;
  uint auStack_10 [4];
  
  iVar1 = *param_1;
  if ((*(uint *)(param_1[iVar1 * 0x9b4 + 4] + 0x4db4) >> 2 & 1) == 0) {
    auStack_10[0] = (uint)(((param_3 & 0xf) << 4 | param_2 & 0xf) << 8) | param_4 & 0xff;
    fn_82637238(param_1 + iVar1 * 0x9b4 + 0x50,auStack_10,param_1 + iVar1 * 0x9b4 + 0x18);
  }
  else {
    auStack_10[0] =
         (uint)(((((param_2 & 0xf) << 4 | param_3 & 0xf) << 9 |
                 (ulonglong)param_4 & 0x100 | ((ulonglong)param_4 & 0x1fff) << 0x11) << 2 |
                (ulonglong)param_4 & 0x200) << 5);
    fn_82637238(param_1 + iVar1 * 0x9b4 + 0x47,auStack_10,param_1 + iVar1 * 0x9b4 + 0x18);
  }
  return;
}
