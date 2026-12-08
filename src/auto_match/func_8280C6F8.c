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

extern float fn_82809CB0();
extern void fn_82810240();
extern float fn_82810280();
extern void fn_82810B78();
extern unsigned int lbl_82196084;
extern unsigned int lbl_82196090;
extern unsigned int lbl_8219609C;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8280C6F8(undefined4 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  double dVar2;
  float fVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  
  puVar1 = &lbl_82196090;
  fVar3 = fn_82810280(param_2,&lbl_82196090);
  fVar3 = fn_82809CB0(fVar3);
  dVar2 = 0.8999999761581421;
  if (0.9 <= fVar3) {
    puVar1 = &lbl_82196084;
    fVar3 = fn_82810280(param_2,&lbl_82196084);
    fVar3 = fn_82809CB0(fVar3);
    if (dVar2 <= (double)fVar3) {
      puVar1 = &lbl_8219609C;
    }
  }
  fn_82810240(param_2,puVar1,&uStack_50);
  fn_82810B78(&uStack_50,&uStack_50);
  fn_82810240(&uStack_50,param_2,&uStack_40);
  fn_82810B78(&uStack_40,&uStack_40);
  param_1[8] = -fStack_48;
  param_1[9] = -fStack_38;
  *param_1 = uStack_50;
  param_1[4] = uStack_4c;
  param_1[0xc] = 0;
  param_1[1] = uStack_40;
  param_1[5] = uStack_3c;
  param_1[0xd] = 0;
  param_1[2] = *param_2;
  param_1[6] = param_2[1];
  param_1[10] = -(float)param_2[2];
  param_1[0xe] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}
