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

extern int RtlInitializeCriticalSection();
extern unsigned int ___7ScaleformMovieView__6B_;
extern int fn_82511350();
extern int fn_8266F6B8();
extern int fn_82A1E0C0();
extern unsigned __int64 fn_82A1E2C0();
extern int fn_82A1E508();
extern int fn_82BFE118();
extern int fn_82BFE230();
extern unsigned int lbl_83154454;
extern unsigned int lbl_831E7B3C;
extern unsigned int lbl_831E7B40;
extern unsigned int lbl_831E7B48;
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_82672358(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined4 uStack_54;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &___7ScaleformMovieView__6B_;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  fn_82511350(param_1 + 0x19,auStack_80,auStack_80);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 1;
  param_1[0x28] = 0x3f800000;
  param_1[0x21] = 1;
  param_1[0x27] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 1;
  param_1[0x2d] = 1;
  param_1[0x2e] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 4;
  param_1[0x41] = 1;
  if (lbl_831E7B40 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)fn_82BFE118(4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
    }
    lbl_831E7B40 = puVar1;
    memset(auStack_6c,0,0x30);
    uStack_54 = 0x34;
    uStack_70 = 8;
    uStack_60 = 0xffffffff;
    fn_82BFE230(&uStack_70,puVar1);
  }
  if (lbl_831E7B48 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)fn_82BFE118(4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
    }
    uStack_70 = 0;
    lbl_831E7B48 = puVar1;
    memset(auStack_6c,0,0x30);
    uStack_54 = 0x34;
    fn_82BFE230(&uStack_70,puVar1);
  }
  if (lbl_83154454 == 0xffffffff) {
    lbl_83154454 = fn_82A1E0C0(0,0x8000,0xffffffff82670288,0,4,0xffffffff831e7b44);
    fn_82A1E508((void *)lbl_83154454,3);
    fn_82A1E2C0((ulonglong)lbl_83154454);
  }
  if (lbl_831E7B3C == 0) {
    fn_8266F6B8();
  }
  RtlInitializeCriticalSection(param_1 + 0x42);
  RtlInitializeCriticalSection(param_1 + 0x49);
  RtlInitializeCriticalSection(param_1 + 0x50);
  return param_1;
}
