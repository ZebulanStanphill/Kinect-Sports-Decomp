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

extern unsigned int DAT_83214ddc;
extern unsigned int DAT_83214e00;
extern unsigned int DAT_83214f50;
extern unsigned int DAT_83214f58;
extern unsigned int DAT_83214f5c;
extern unsigned int DAT_83214f80;
extern unsigned int DAT_83215060;
extern void fn_829C5BD8();
extern int fn_829C6000();
extern unsigned int fn_82A1F2F8();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_829C62A8(double param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  uint uVar1;
  uint uVar3;
  undefined8 uVar2;
  uint *in_r7;
  uint uVar4;
  uint uVar5;
  
  uVar3 = fn_82A1F2F8();
  if ((((param_4 & 0x18) == 0x18) || (0.5 < (float)(param_1 * 0.0010000000474974513))) ||
     ((float)(param_1 * 0.0010000000474974513) < -0.15)) {
LAB_829c632c:
    uVar2 = 0x57;
  }
  else {
    if (in_r7 != (uint *)0x0) {
      uVar1 = in_r7[1];
      if (6 < uVar1) goto LAB_829c632c;
      if (uVar1 != 0) {
        uVar4 = 0;
        uVar5 = 0;
        do {
          in_r7 = in_r7 + 8;
          if (((*in_r7 & 0x40000000) != 0) && (uVar4 = uVar4 + 1, 1 < uVar4)) goto LAB_829c632c;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
      }
    }
    if (DAT_83214e00 == 0) {
      if (20000 < uVar3 - DAT_83214f58) {
        DAT_83214f5c = 0;
      }
      if (((DAT_83215060 == 0) && (DAT_83214ddc != 0)) &&
         ((999 < uVar3 - DAT_83214f58 || ((param_4 & 0x20) != 0)))) {
        if ((DAT_83214f5c < 0x10) || ((param_4 & 0x20) != 0)) {
          DAT_83214f80 = (undefined4)param_4;
          fn_829C5BD8();
          DAT_83214f50 = 0;
          uVar2 = fn_829C6000(param_1,param_2,param_3,param_4);
        }
        else {
          uVar2 = 0x38;
          DAT_83214f58 = uVar3;
        }
      }
      else {
        uVar2 = 0x4d5;
      }
    }
    else {
      uVar2 = 0xaa;
    }
  }
  return uVar2;
}
