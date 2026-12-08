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

extern void fn_8281C448();

/* WARNING: Inlined function: __savegprlr_28 */

longlong fn_828189C8(int param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  int aiStack_30 [2];
  
  lVar1 = param_2;
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    lVar1 = param_2 - (ulonglong)*(uint *)(param_1 + 0x78);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 0x18))(param_1,lVar1,aiStack_30);
  if ((aiStack_30[0] != 0) && (*(int *)(aiStack_30[0] + 0x20) != 0)) {
    fn_8281C448(0xffffffff8201e6b0,*(undefined4 *)(aiStack_30[0] + 0x1c));
  }
  fn_8281C448(0xffffffff8201e6bc,param_2,param_1,param_3);
  if (aiStack_30[0] != 0) {
    fn_8281C448(0xffffffff8201e6d4,*(undefined4 *)(aiStack_30[0] + 0x14));
    fn_8281C448(0xffffffff8201e6d8,*(undefined4 *)(aiStack_30[0] + 0x18));
    fn_8281C448(0xffffffff8201e6dc,*(undefined1 *)(aiStack_30[0] + 0x10),
                *(undefined1 *)(aiStack_30[0] + 0x11),*(undefined1 *)(aiStack_30[0] + 0x12),
                *(undefined1 *)(aiStack_30[0] + 0x13));
    fn_8281C448(0xffffffff8201e6f0,*(undefined4 *)(aiStack_30[0] + 0x24));
  }
  fn_8281C448(0xffffffff8201e6f4);
  return param_2;
}
