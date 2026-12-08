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

extern int NtWaitForMultipleObjectsEx();
extern void fn_82A31F28();
extern __int64 * fn_82A36058();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82A2A650(ulonglong param_1,undefined8 param_2,int param_3,uint param_4,uint param_5)

{
  void *pvVar2;
  undefined8 uVar1;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [256];
  
  if ((param_1 & 0xffffffff) < 0x41) {
    memcpy(auStack_130,param_2,(param_1 & 0x3fffffff) << 2);
    pvVar2 = fn_82A36058(auStack_140,param_4);
    while( true ) {
      uVar1 = NtWaitForMultipleObjectsEx
                        ((char)param_1,auStack_130,param_3 == 0,1,param_5 & 0xff,pvVar2);
      if ((int)uVar1 < 0) break;
      if (param_5 == 0) {
        return uVar1;
      }
      if ((int)uVar1 != 0x101) {
        return uVar1;
      }
    }
    fn_82A31F28();
  }
  else {
    fn_82A31F28();
  }
  return 0xffffffffffffffff;
}
