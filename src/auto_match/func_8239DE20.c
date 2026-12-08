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
extern unsigned int lbl_821AD588;
extern unsigned int lbl_821B5348;

/* WARNING: Inlined function: __savegprlr_25 */

int * fn_8239DE20(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  
  uVar7 = 0x30;
  fn_8265C9E0(0x30);
  if ((uVar7 & 0xffffffff) == 0) {
    uVar7 = 0;
  }
  else {
    puVar6 = (undefined4 *)uVar7;
    puVar6[1] = 1;
    *puVar6 = &lbl_821AD588;
    puVar6[2] = 1;
    if (uVar7 + 0xc != 0) {
      uVar3 = *param_5;
      uVar4 = *param_4;
      uVar5 = *param_3;
      fVar1 = *param_7;
      fVar2 = *param_6;
      puVar6[5] = param_2;
      puVar6[0xb] = fVar1;
      *(undefined4 *)(uVar7 + 0xc) = &lbl_821B5348;
      puVar6[6] = uVar4;
      puVar6[4] = uVar5;
      puVar6[7] = uVar3;
      if (fVar1 <= fVar2) {
        fVar2 = 0.0;
      }
      puVar6[9] = fVar2;
      puVar6[10] = 0;
    }
  }
  param_1[1] = (int)uVar7;
  *param_1 = (int)uVar7 + 0xc;
  return param_1;
}
