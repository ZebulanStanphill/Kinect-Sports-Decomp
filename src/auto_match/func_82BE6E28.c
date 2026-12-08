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

extern int fn_82BE6268();
extern int fn_82BE6328();
extern unsigned int fn_82F6D460();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82BE6E28(void *param_1,void *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 auStack_30 [8];
  
  if (param_2 != (void *)0x0) {
    uVar1 = fn_82F6D460(param_2,2000);
    auStack_30[0] = (short)uVar1;
    if (param_3 == 0) {
      iVar2 = fn_82BE6268(param_1,auStack_30,2);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = fn_82BE6268(param_1,param_2,uVar1 & 0xffff);
    }
    else {
      iVar2 = fn_82BE6328(param_1,param_2,uVar1 & 0xffff);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = fn_82BE6328(param_1,auStack_30,2);
    }
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}
