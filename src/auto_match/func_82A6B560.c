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

extern int fn_82A81338();
extern int fn_82C2E0E0();
extern int fn_82C44820();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82A6B560(void *param_1,int param_2,int *param_3)

{
  int iVar1;
  void *pvVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  double dVar12;
  int aiStack_60 [2];
  
  iVar1 = *(int *)((int)param_1 + 0x98);
  iVar10 = *(int *)((int)param_1 + 0x94);
  pvVar2 = (void *)(iVar1 * 0x10 + iVar10);
  iVar4 = 0;
  iVar6 = iVar1 * 4 + iVar10;
  iVar9 = iVar1 * 8 + iVar10;
  iVar8 = iVar1 * 0xc + iVar10;
  iVar7 = iVar1 * 0x14 + iVar10;
  pfVar11 = (float *)(iVar1 * 0x18 + iVar10);
  if (3 < param_2) {
    pfVar3 = (float *)(iVar7 + -4);
    pfVar5 = (float *)((int)pvVar2 + 4);
    do {
      iVar4 = iVar4 + 4;
      pfVar5[-1] = (pfVar5[-1] + pfVar3[1]) * 0.5;
      *pfVar5 = (*(float *)((iVar7 - (int)pvVar2) + (int)pfVar5) + *pfVar5) * 0.5;
      pfVar5[1] = (pfVar5[1] + pfVar3[3]) * 0.5;
      pfVar3 = pfVar3 + 4;
      pfVar5[2] = (pfVar5[2] + *pfVar3) * 0.5;
      pfVar5 = pfVar5 + 4;
    } while (iVar4 < param_2 + -3);
  }
  if (iVar4 < param_2) {
    iVar1 = param_2 - iVar4;
    pfVar3 = (float *)(iVar4 * 4 + (int)pvVar2);
    do {
      *pfVar3 = (*(float *)((int)pfVar3 + (iVar7 - (int)pvVar2)) + *pfVar3) * 0.5;
      pfVar3 = pfVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = fn_82C44820(param_1,pvVar2,param_2,pfVar11,aiStack_60);
  if ((((-1 < iVar1) &&
       (iVar1 = fn_82A81338((int)param_1 + 0x18,iVar10,param_2,aiStack_60), -1 < iVar1)) &&
      (iVar1 = fn_82A81338((int)param_1 + 0x2c,iVar6,param_2,aiStack_60), -1 < iVar1)) &&
     ((iVar1 = fn_82A81338((int)param_1 + 0x40,iVar9,param_2,aiStack_60), -1 < iVar1 &&
      (iVar1 = fn_82A81338((int)param_1 + 0x54,iVar8,param_2,aiStack_60), -1 < iVar1)))) {
    iVar7 = 0;
    if (0 < aiStack_60[0]) {
      iVar9 = iVar9 - (int)pfVar11;
      iVar8 = iVar8 - (int)pfVar11;
      iVar10 = iVar10 - (int)pfVar11;
      iVar6 = iVar6 - (int)pfVar11;
      do {
        *(float *)((int)pfVar11 + iVar10) =
             *(float *)((int)pfVar11 + iVar8) + *(float *)((int)pfVar11 + iVar9) + *pfVar11 +
             *(float *)((int)pfVar11 + iVar10);
        *(float *)((int)pfVar11 + iVar6) =
             ((*(float *)((int)pfVar11 + iVar6) + *(float *)((int)pfVar11 + iVar9)) - *pfVar11) +
             *(float *)((int)pfVar11 + iVar8);
        dVar12 = (double)fn_82C2E0E0((double)*(float *)((int)pfVar11 + iVar10),param_1);
        iVar7 = iVar7 + 1;
        *(float *)((int)pfVar11 + iVar10) =
             (float)(dVar12 * (double)*(float *)((int)pfVar11 + iVar10));
        *(float *)((int)pfVar11 + iVar6) =
             (float)((double)*(float *)((int)pfVar11 + iVar6) * dVar12);
        pfVar11 = pfVar11 + 1;
      } while (iVar7 < aiStack_60[0]);
    }
    if (param_3 != (int *)0x0) {
      *param_3 = aiStack_60[0];
    }
  }
  return iVar1;
}
