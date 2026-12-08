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

/* WARNING: Inlined function: __savegprlr_26 */

float * fn_82718658(float *param_1,int *param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 auStack_50 [24];
  
  iVar9 = param_2[0x27];
  iVar10 = *(int *)(iVar9 + 0x1c);
  *param_1 = 0.0;
  uVar11 = 0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if (iVar10 != 0) {
    iVar10 = 0;
    do {
      iVar9 = *(int *)(iVar9 + 0x18) + iVar10;
      if (param_4 == 3) {
        if ((*(byte *)(iVar9 + 0x48) & 1) == 0) goto LAB_827186c0;
LAB_827186fc:
        pfVar8 = (float *)(**(code **)(*param_2 + 0x13c))(auStack_50,param_2,param_3,uVar11);
        fVar1 = *pfVar8;
        fVar2 = pfVar8[2];
        fVar3 = pfVar8[1];
        fVar4 = pfVar8[3];
        if ((fVar2 != fVar1) || (bVar7 = true, fVar4 != fVar3)) {
          bVar7 = false;
        }
        if (!bVar7) {
          fVar5 = param_1[2];
          fVar6 = *param_1;
          if ((fVar5 != fVar6) || (bVar7 = true, param_1[3] != param_1[1])) {
            bVar7 = false;
          }
          if (bVar7) {
            param_1[2] = fVar2;
            param_1[3] = fVar4;
          }
          else {
            if (fVar6 <= fVar1) {
              fVar1 = fVar6;
            }
            if (fVar5 <= fVar2) {
              fVar5 = fVar2;
            }
            if (param_1[1] <= fVar3) {
              fVar3 = param_1[1];
            }
            fVar2 = param_1[3];
            if (param_1[3] <= fVar4) {
              fVar2 = fVar4;
            }
            param_1[2] = fVar5;
            param_1[3] = fVar2;
          }
          param_1[1] = fVar3;
          *param_1 = fVar1;
        }
      }
      else {
LAB_827186c0:
        if (param_4 == 2) {
          if ((*(byte *)(iVar9 + 0x48) & 2) != 0) goto LAB_827186fc;
        }
        if (param_4 == 1) {
          if ((*(byte *)(iVar9 + 0x48) & 4) != 0) goto LAB_827186fc;
        }
        if ((param_4 == 0) && ((*(byte *)(iVar9 + 0x48) & 8) != 0)) goto LAB_827186fc;
      }
      iVar9 = param_2[0x27];
      uVar11 = uVar11 + 1;
      iVar10 = iVar10 + 0x4c;
    } while ((uVar11 & 0xffffffff) < (ulonglong)*(uint *)(iVar9 + 0x1c));
  }
  return param_1;
}
