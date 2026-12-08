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

extern int fn_82535298();
extern void fn_82536288();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_828648F0();

void fn_824A1078(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_50 [4];
  undefined1 auStack_40 [48];
  
  iVar1 = *(int *)((param_2 + 1) * 8 + param_1);
  if ((iVar1 == param_3) || (iVar1 == 0)) {
    if (param_4 == 0) {
      if (param_5 == 0) {
        return;
      }
      iVar1 = fn_828648F0(auStack_40,0xffffffff83292a0c);
      uVar2 = fn_828647D8(iVar1);
      auStack_50[0] = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      if (param_5 != 0) {
        return;
      }
      iVar1 = fn_828648F0(auStack_40,0xffffffff83292a0c);
      uVar2 = fn_828647D8(iVar1);
      auStack_50[0] = *(undefined4 *)(param_1 + 0x18);
    }
    auStack_50[0] = fn_82535298(auStack_50,uVar2,0xffffffff83296bc0,0xffffffff83296bd0);
    fn_82864898(auStack_40);
    fn_82536288(auStack_50);
  }
  return;
}
