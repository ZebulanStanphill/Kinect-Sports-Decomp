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

extern unsigned int DAT_821954d8;
extern int NAN();
extern float fn_82539560();
extern int fn_82F655D8();
extern int fn_82F65E20();
extern float lbl_8329773C;

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Inlined function: __savefpr_23 */
/* WARNING: Inlined function: __restfpr_23 */

double fn_824B3A40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar2 + 0x2c) == 0) {
    dVar5 = 0.0;
    dVar9 = dVar5;
    if (3 < *(uint *)(iVar2 + 0x14)) {
      uVar3 = 0;
      dVar11 = dVar5;
      dVar12 = dVar5;
      dVar13 = dVar5;
      if (*(uint *)(iVar2 + 0x14) != 0) {
        uVar10 = 0x4010000000000000;
        dVar9 = 5.0;
        do {
          if (uVar3 < *(uint *)(iVar2 + 0x14)) {
            iVar1 = (*(uint *)(iVar2 + 0x14) - uVar3) + -1;
            if ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0xc)) / 400 <= iVar1) {
              iVar1 = iVar1 - (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 400;
            }
            iVar2 = iVar1 * 400 + *(int *)(iVar2 + 0xc);
          }
          else {
            iVar2 = 0;
          }
          dVar8 = (double)(*(float *)(iVar2 + 0xe4) * 0.0);
          dVar7 = (double)*(float *)(iVar2 + 0xe0);
          dVar6 = (double)*(float *)(iVar2 + 0xe8);
          fVar14 = *(float *)(*(int *)(param_1 + 0x3c) + 100);
          fVar14 = fn_82539560((float)((double)fVar14 - dVar5),0.0,fVar14,0.0,1.0);
          dVar4 = (double)fn_82F655D8((double)fVar14,uVar10);
          dVar5 = (double)(float)((double)*(float *)(iVar2 + 0x100) + dVar5);
          iVar2 = *(int *)(param_1 + 0x3c);
          dVar4 = (double)(float)((double)(float)dVar4 * dVar9);
          dVar13 = (double)(float)(dVar4 * dVar7 + dVar13);
          dVar12 = (double)(float)(dVar4 * dVar8 + dVar12);
          dVar11 = (double)(float)(dVar4 * dVar6 + dVar11);
        } while ((dVar5 <= (double)*(float *)(iVar2 + 100)) &&
                (uVar3 = uVar3 + 1, uVar3 < *(uint *)(iVar2 + 0x14)));
      }
      dVar5 = 0.0;
      fVar14 = fn_82539560((float)(dVar13 / (double)*(float *)(iVar2 + 100)),0.0,10.0,0.0,1.0);
      *(float *)(*(int *)(param_1 + 0x3c) + 0x88) =
           (float)(dVar13 / (double)*(float *)(*(int *)(param_1 + 0x3c) + 100));
      iVar2 = *(int *)(param_1 + 0x3c);
      dVar9 = dVar5;
      if (0.1 < (float)((double)(float)((double)fVar14 * dVar12 + dVar11) + dVar13) /
                *(float *)(iVar2 + 100)) {
        dVar5 = (double)fn_82F65E20();
        dVar5 = (double)(*(float *)(iVar2 + 0x8c) * (float)dVar5 +
                        *(float *)(*(int *)(param_1 + 0x3c) + 0x90));
        dVar9 = 0.0;
      }
    }
    if (*(float *)(&DAT_821954d8 +
                  ((uint)(byte)((dVar5 < dVar9) << 2) | (uint)(NAN(dVar5) || NAN(dVar9)) << 2)) <
        0.0) {
      dVar5 = dVar9;
    }
    if (*(float *)(*(int *)(param_1 + 0x3c) + 0x84) < 0.2) {
      dVar5 = (double)(float)((double)lbl_8329773C * dVar5);
    }
    if (dVar5 < 0.5) {
      dVar5 = dVar9;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    dVar5 = (double)*(float *)(*(int *)(param_1 + 0x3c) + 0x1c);
  }
  return dVar5;
}
