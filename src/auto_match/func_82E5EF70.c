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

extern void fn_82E4FE40();
extern unsigned __int64 fn_82E5A2E0();
extern int fn_82E5EE70();

/* WARNING: Inlined function: __savegprlr_29 */

ulonglong fn_82E5EF70(int *param_1,int param_2,int param_3)

{
  int iVar1;
  ulonglong uVar2;
  ushort auStack_30 [2];
  void *pvStack_2c;
  undefined4 auStack_28 [2];
  
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar2 = 0xffffffff80004003;
  }
  else {
    uVar2 = 0;
    pvStack_2c = (void *)0x0;
    auStack_28[0] = 0;
    auStack_30[0] = 0;
    iVar1 = (**(code **)(*param_1 + 0x34))(param_1,0xffffffff8214bff0,&pvStack_2c,auStack_28);
    if (iVar1 == 0) {
      iVar1 = fn_82E5EE70(param_2,pvStack_2c,auStack_30);
      uVar2 = (ulonglong)iVar1;
      if (-1 < (longlong)uVar2) {
        uVar2 = fn_82E5A2E0(param_3,auStack_30[0]);
      }
    }
    fn_82E4FE40(pvStack_2c);
  }
  return uVar2;
}
