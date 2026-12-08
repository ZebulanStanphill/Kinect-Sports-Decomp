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

extern int fn_8226CDF0();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8227A7B8(int param_1,undefined4 *param_2,undefined4 *param_3,float *param_4,float *param_5,
                float *param_6)

{
  float fVar1;
  longlong lVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_3c = param_2[1];
  uStack_38 = *param_2;
  uStack_40 = *param_3;
  uStack_34 = param_3[1];
  fn_8226CDF0(*(undefined4 *)(param_1 + 0xf0),param_2,param_6);
  fn_8226CDF0(*(undefined4 *)(param_1 + 0xf0),param_3,param_6 + 4);
  fn_8226CDF0(*(undefined4 *)(param_1 + 0xf0),&uStack_40,param_6 + 2);
  fn_8226CDF0(*(undefined4 *)(param_1 + 0xf0),&uStack_38,param_6 + 6);
  lVar2 = 4;
  *param_4 = 3.4028235e+38;
  *param_5 = -3.4028235e+38;
  param_4[1] = 3.4028235e+38;
  param_5[1] = -3.4028235e+38;
  do {
    fVar1 = *param_6;
    if (fVar1 < *param_4) {
      *param_4 = fVar1;
    }
    if (*param_5 < fVar1) {
      *param_5 = fVar1;
    }
    fVar1 = param_6[1];
    if (fVar1 < param_4[1]) {
      param_4[1] = fVar1;
    }
    if (param_5[1] < fVar1) {
      param_5[1] = fVar1;
    }
    param_6 = param_6 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}
