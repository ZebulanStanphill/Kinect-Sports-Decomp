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

extern int fn_8226B7E0();
extern int fn_8226C7C0();

void fn_8227AC58(int param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  longlong lStack_20;
  
  uVar3 = fn_8226C7C0(*(undefined4 *)(param_1 + 0xf0),param_2,&uStack_30,0);
  uVar3 = fn_8226C7C0(uVar3,param_3,&fStack_28,0);
  iVar1 = (int)(*((unsigned int *)(&(uStack_30)) + 1));
  iVar2 = (int)(*((unsigned int *)(&(uStack_30)) + 0));
  lStack_20 = (longlong)(int)fStack_28;
  uStack_30 = (longlong)iVar1;
  fn_8226B7E0(uVar3,iVar2,(ulonglong)(uint)(int)fStack_28 - 1,iVar1,
              (ulonglong)(uint)(int)fStack_24 - 1,0x18);
  return;
}
