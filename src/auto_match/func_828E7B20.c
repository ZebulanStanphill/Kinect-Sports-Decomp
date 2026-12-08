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

extern void fn_8265C9E0();
extern void fn_828DF3D0();
extern unsigned int * fn_828E7140();
extern unsigned int lbl_82027474;

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_828E7B20(undefined8 param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0x18;
  fn_8265C9E0(0x18);
  if ((uVar1 & 0xffffffff) == 0) {
    fn_828E7140((void *)param_1,0);
  }
  else {
    puVar2 = (undefined4 *)uVar1;
    fn_828DF3D0(puVar2,0x8315a35c,param_2,param_3);
    puVar2[4] = 0;
    puVar2[5] = 0;
    *puVar2 = &lbl_82027474;
    fn_828E7140((void *)param_1,(uint)puVar2);
  }
  return param_1;
}
