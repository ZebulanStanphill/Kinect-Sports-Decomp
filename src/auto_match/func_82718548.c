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

extern int fn_82717FE8();

/* WARNING: Inlined function: __savegprlr_27 */

float * fn_82718548(float *param_1,void *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  float *pfVar9;
  uint uVar10;
  undefined1 auStack_40 [16];
  
  bVar8 = false;
  iVar5 = *(int *)(*(int *)((int)param_2 + 0x9c) + 0x1c);
  *param_1 = 0.0;
  uVar10 = 0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if (iVar5 != 0) {
    do {
      pfVar9 = (float *)fn_82717FE8(auStack_40,param_2,param_3);
      fVar1 = *pfVar9;
      fVar2 = pfVar9[2];
      fVar3 = pfVar9[1];
      fVar4 = pfVar9[3];
      if ((fVar2 != fVar1) || (bVar7 = true, fVar4 != fVar3)) {
        bVar7 = false;
      }
      if (!bVar7) {
        if (bVar8) {
          if (*param_1 <= fVar1) {
            fVar1 = *param_1;
          }
          if (fVar2 < param_1[2]) {
            fVar2 = param_1[2];
          }
          if (param_1[1] <= fVar3) {
            fVar3 = param_1[1];
          }
          fVar6 = param_1[3];
          if (param_1[3] <= fVar4) {
            fVar6 = fVar4;
          }
          param_1[3] = fVar6;
        }
        else {
          param_1[3] = fVar4;
          bVar8 = true;
        }
        param_1[2] = fVar2;
        param_1[1] = fVar3;
        *param_1 = fVar1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(*(int *)((int)param_2 + 0x9c) + 0x1c));
  }
  return param_1;
}
