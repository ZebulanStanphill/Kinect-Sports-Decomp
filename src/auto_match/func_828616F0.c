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

extern int fn_8280A668();
extern int fn_82861078();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_828616F0(float *param_1,undefined8 param_2,undefined8 param_3)

{
  float fStack_e0;
  float afStack_dc [3];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  
  fn_8280A668((double)(*param_1 * 0.5 * 0.017453292),param_1,&fStack_e0,afStack_dc);
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_84 = 0;
  uStack_74 = 0;
  uStack_68 = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  fStack_78 = param_1[3];
  fStack_c8 = -fStack_78;
  fStack_cc = fStack_78 * (fStack_e0 / afStack_dc[0]);
  fStack_30 = param_1[2];
  fStack_8c = -fStack_30;
  fStack_c4 = param_1[1] * fStack_78 * (fStack_e0 / afStack_dc[0]);
  fStack_b4 = -fStack_cc;
  fStack_d0 = -fStack_c4;
  fStack_c0 = fStack_cc;
  fStack_bc = fStack_c8;
  fStack_b8 = fStack_d0;
  fStack_b0 = fStack_c8;
  fStack_ac = fStack_c4;
  fStack_a8 = fStack_b4;
  fStack_a4 = fStack_c8;
  fStack_88 = fStack_c8;
  fStack_80 = fStack_c4;
  fStack_70 = fStack_c4;
  fStack_64 = fStack_78;
  fStack_60 = fStack_cc;
  fStack_54 = fStack_c8;
  fStack_50 = fStack_cc;
  fStack_40 = fStack_c8;
  fn_82861078(&fStack_d0,param_2,0xfc,0xfc,param_3);
  return;
}
