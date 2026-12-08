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

extern void fn_8268CC00();
extern int fn_8268CEC0();

/* WARNING: Inlined function: __savegprlr_26 */

float * fn_826CC7E0(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  bool bVar8;
  float *pfVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar11 = (ulonglong)*(uint *)(param_2 + 0xac);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  fn_8268CC00(&uStack_50);
  if (uVar11 != 0) {
    iVar10 = 0;
    do {
      piVar7 = *(int **)(*(int *)(param_2 + 0xa8) + iVar10);
      if (piVar7 != (int *)0x0) {
        uStack_50 = *param_3;
        uStack_4c = param_3[1];
        uStack_48 = param_3[2];
        uStack_44 = param_3[3];
        uStack_40 = param_3[4];
        uStack_3c = param_3[5];
        fn_8268CEC0(&uStack_50,piVar7 + 0x11);
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))(auStack_60,piVar7,&uStack_50);
        fVar1 = *pfVar9;
        fVar2 = pfVar9[2];
        fVar3 = pfVar9[1];
        fVar4 = pfVar9[3];
        if ((fVar2 <= fVar1) || (bVar8 = false, fVar4 <= fVar3)) {
          bVar8 = true;
        }
        if (!bVar8) {
          fVar5 = *param_1;
          fVar6 = param_1[2];
          if ((fVar6 <= fVar5) || (bVar8 = false, param_1[3] <= param_1[1])) {
            bVar8 = true;
          }
          if (bVar8) {
            param_1[2] = fVar2;
            param_1[3] = fVar4;
          }
          else {
            if (fVar5 <= fVar1) {
              fVar1 = fVar5;
            }
            if (fVar6 <= fVar2) {
              fVar6 = fVar2;
            }
            if (param_1[1] <= fVar3) {
              fVar3 = param_1[1];
            }
            fVar2 = param_1[3];
            if (param_1[3] <= fVar4) {
              fVar2 = fVar4;
            }
            param_1[2] = fVar6;
            param_1[3] = fVar2;
          }
          param_1[1] = fVar3;
          *param_1 = fVar1;
        }
      }
      uVar11 = uVar11 - 1;
      iVar10 = iVar10 + 4;
    } while (uVar11 != 0);
  }
  return param_1;
}
