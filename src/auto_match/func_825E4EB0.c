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

extern int fn_8263FB88();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_825E4EB0(float *param_1,float *param_2,undefined8 param_3,float *param_4,float *param_5,
                uint param_6,undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  
  if (param_7 == (undefined4 *)0x0) {
    pfVar10 = (float *)fn_8263FB88(lbl_8320A898,0xd,4,0x14);
    if ((longlong)-(ulonglong)(pfVar10 == (float *)0x0) < 0) {
      return;
    }
  }
  else {
    pfVar10 = (float *)*param_7;
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = *param_4;
  fVar4 = param_5[1];
  fVar5 = *param_5;
  fVar6 = *param_1;
  fVar7 = param_1[1];
  fVar9 = (float)(param_6 << 0x18 | param_6 >> 8);
  fVar8 = param_4[1];
  *pfVar10 = fVar6;
  pfVar10[3] = fVar3;
  pfVar10[2] = fVar9;
  pfVar10[4] = fVar4;
  pfVar10[7] = fVar9;
  pfVar10[8] = fVar5;
  pfVar10[0xc] = fVar9;
  pfVar10[9] = fVar4;
  pfVar10[0x11] = fVar9;
  pfVar10[0xb] = fVar7;
  fVar1 = fVar6 + fVar1 * 2.0;
  pfVar10[5] = fVar1;
  fVar2 = fVar7 + fVar2 * 2.0;
  pfVar10[1] = fVar2;
  pfVar10[6] = fVar2;
  pfVar10[10] = fVar1;
  pfVar10[0xd] = fVar5;
  pfVar10[0xe] = fVar8;
  pfVar10[0xf] = fVar6;
  pfVar10[0x10] = fVar7;
  pfVar10[0x12] = fVar3;
  pfVar10[0x13] = fVar8;
  if (param_7 == (undefined4 *)0x0) {
    *(undefined4 *)(lbl_8320A898 + 0x30) = *(undefined4 *)(lbl_8320A898 + 0x3554);
  }
  else {
    *param_7 = pfVar10 + 0x14;
  }
  return;
}
