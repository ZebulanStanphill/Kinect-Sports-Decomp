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

extern int (*DAT_8327f7ec)();
extern int fn_825443D8();
extern int fn_825473C0();
extern void fn_82631C78();
extern int fn_8263E9F0();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_825462D0(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_30 [16];
  
  uVar2 = fn_825443D8(param_2);
  fn_825473C0(param_2,auStack_30,uVar2);
  uVar2 = fn_825443D8(param_2);
  fn_8263E9F0(0x3ff0000000000000,lbl_8320A898,0,auStack_30,0,0,uVar2,0,0);
  iVar1 = *(int *)(param_1 + 0x8ac);
  fn_82631C78(lbl_8320A898,0,0x20,0x60);
  (**(code **)(**(int **)((param_2 + 0x2eed) * 4 + iVar1) + 8))();
  if (DAT_8327f7ec != (code *)0x0) {
    (*DAT_8327f7ec)(param_1,param_2);
  }
  return;
}
