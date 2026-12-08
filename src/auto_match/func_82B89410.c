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

extern int fn_82AA66A8();
extern int fn_82ACB098();
extern unsigned char fn_82ACB0F8();

/* WARNING: Inlined function: __savegprlr_29 */

uchar fn_82B89410(undefined8 param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uchar uVar2;
  
  uVar1 = fn_82ACB098(param_2);
  if ((uVar1 & 0xff) == 0) goto LAB_82b89438;
  uVar1 = param_3 & 3;
  if ((param_3 & 3) == 0) {
    uVar1 = fn_82ACB098((void *)(param_3 & 0xfffffffc));
    if (((uVar1 & 0xff) != 0) && ((void *)(param_3 & 0xfffffffc) != param_2)) {
LAB_82b894b4:
      uVar2 = fn_82ACB0F8(param_2,(void *)(param_3 & 0xfffffffc));
      return uVar2;
    }
LAB_82b89468:
    uVar2 = '\0';
  }
  else {
    if (uVar1 == 1) {
      uVar1 = fn_82ACB098((void *)(param_3 & 0xfffffffc));
      if ((uVar1 & 0xff) == 0) goto LAB_82b89468;
      if ((void *)(param_3 & 0xfffffffc) != param_2) goto LAB_82b894b4;
    }
    else {
      if (uVar1 < 3) goto LAB_82b89468;
      if (uVar1 != 3) {
        uVar2 = fn_82AA66A8(param_1,0x12c0);
        return uVar2;
      }
    }
LAB_82b89438:
    uVar2 = '\x01';
  }
  return uVar2;
}
