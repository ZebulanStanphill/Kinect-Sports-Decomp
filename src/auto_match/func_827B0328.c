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

extern double fn_82F68918();

/* WARNING: Inlined function: __savegprlr_20 */
/* WARNING: Inlined function: __savefpr_24 */
/* WARNING: Inlined function: __restfpr_24 */

void fn_827B0328(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  short *psVar11;
  short *psVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  short sStack_110;
  short sStack_10e;
  
  *param_2 = 0x3fff;
  *param_3 = 0x3fff;
  *param_4 = -0x3fff;
  *param_5 = -0x3fff;
  uVar8 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    dVar20 = 0.5;
    dVar18 = 1.0;
    dVar21 = 0.0;
    dVar19 = 2.0;
    do {
      iVar2 = (uVar8 & 0x3f) * 8;
      iVar5 = *(int *)((uVar8 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x34));
      piVar9 = (int *)(iVar5 + iVar2);
      uVar10 = *(uint *)(iVar5 + iVar2);
      uVar7 = *(undefined4 *)
               (*(int *)((uVar10 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x24)) + (uVar10 & 0x3f) * 4
               );
      sStack_10e = (short)uVar7;
      sVar3 = (short)((int)uVar7 >> 0x11);
      iVar5 = (int)sVar3;
      if ((int)sVar3 < *param_2) {
        *param_2 = (int)sVar3;
      }
      if ((int)sStack_10e < *param_3) {
        *param_3 = (int)sStack_10e;
      }
      if (*param_4 < (int)sVar3) {
        *param_4 = (int)sVar3;
      }
      if (*param_5 < (int)sStack_10e) {
        *param_5 = (int)sStack_10e;
      }
      uVar10 = 1;
      if (1 < (uint)piVar9[1]) {
        do {
          uVar6 = *piVar9 + uVar10;
          uVar4 = uVar6 * 4 & 0xfc;
          iVar2 = *(int *)((uVar6 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x24));
          psVar12 = (short *)(iVar2 + uVar4);
          uVar1 = *(ushort *)(iVar2 + uVar4);
          if ((uVar1 & 1) == 0) {
            uVar7 = *(undefined4 *)psVar12;
          }
          else {
            uVar10 = uVar10 + 1;
            uVar6 = *piVar9 + uVar10;
            uVar4 = uVar6 * 4 & 0xfc;
            iVar2 = *(int *)((uVar6 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x24));
            psVar11 = (short *)(iVar2 + uVar4);
            dVar22 = (double)(longlong)iVar5;
            dVar13 = (double)(longlong)((short)uVar1 >> 1);
            dVar14 = (double)(longlong)(*(short *)(iVar2 + uVar4) >> 1);
            dVar15 = (double)(float)((double)(float)(dVar13 * dVar19 - dVar22) - dVar14);
            if (((dVar15 != dVar21) &&
                (dVar15 = (double)(float)((double)(float)(dVar13 - dVar22) / dVar15),
                dVar21 < dVar15)) && (dVar15 < dVar18)) {
              dVar17 = (double)(float)((double)(float)(dVar13 - dVar22) * dVar15 + dVar22);
              dVar16 = (double)(float)((double)(float)(dVar14 - dVar13) * dVar15 + dVar13);
              dVar13 = (double)(longlong)(int)sStack_10e;
              dVar14 = (double)(longlong)psVar12[1];
              dVar13 = (double)(float)((double)(float)(dVar14 - dVar13) * dVar15 + dVar13);
              dVar13 = fn_82F68918((double)(float)((double)(float)((double)(float)((double)(float)((
                                                  double)(longlong)psVar11[1] - dVar14) * dVar15 +
                                                  dVar14) - dVar13) * dVar15 + dVar13));
              iVar5 = (int)((double)(float)dVar13 + dVar20);
              dVar13 = fn_82F68918((double)(float)((double)(float)(dVar16 - dVar17) * dVar15 +
                                                  dVar17));
              iVar2 = (int)((double)(float)dVar13 + dVar20);
              if (iVar2 < *param_2) {
                *param_2 = iVar2;
              }
              if (iVar5 < *param_3) {
                *param_3 = iVar5;
              }
              if (*param_4 < iVar2) {
                *param_4 = iVar2;
              }
              if (*param_5 < iVar5) {
                *param_5 = iVar5;
              }
            }
            dVar15 = (double)(longlong)(int)sStack_10e;
            dVar13 = (double)(longlong)psVar12[1];
            dVar14 = (double)(float)((double)(float)(dVar13 * dVar19 - dVar15) -
                                    (double)(longlong)psVar11[1]);
            if (((dVar14 != dVar21) &&
                (dVar14 = (double)(float)((double)(float)(dVar13 - dVar15) / dVar14),
                dVar21 < dVar14)) && (dVar14 < dVar18)) {
              dVar16 = (double)(float)((double)(float)(dVar13 - dVar15) * dVar14 + dVar15);
              dVar15 = (double)(longlong)(*psVar12 >> 1);
              dVar22 = (double)(float)((double)(float)(dVar15 - dVar22) * dVar14 + dVar22);
              dVar15 = (double)(float)((double)(float)((double)(longlong)(*psVar11 >> 1) - dVar15) *
                                       dVar14 + dVar15);
              dVar13 = fn_82F68918((double)(float)((double)(float)((double)(float)((double)(float)((
                                                  double)(longlong)psVar11[1] - dVar13) * dVar14 +
                                                  dVar13) - dVar16) * dVar14 + dVar16));
              iVar5 = (int)((double)(float)dVar13 + dVar20);
              dVar13 = fn_82F68918((double)(float)((double)(float)(dVar15 - dVar22) * dVar14 +
                                                  dVar22));
              iVar2 = (int)((double)(float)dVar13 + dVar20);
              if (iVar2 < *param_2) {
                *param_2 = iVar2;
              }
              if (iVar5 < *param_3) {
                *param_3 = iVar5;
              }
              if (*param_4 < iVar2) {
                *param_4 = iVar2;
              }
              if (*param_5 < iVar5) {
                *param_5 = iVar5;
              }
            }
            uVar7 = *(undefined4 *)psVar11;
          }
          sStack_10e = (short)uVar7;
          iVar5 = (int)(short)((int)uVar7 >> 0x11);
          if (iVar5 < *param_2) {
            *param_2 = iVar5;
          }
          if ((int)sStack_10e < *param_3) {
            *param_3 = (int)sStack_10e;
          }
          if (*param_4 < iVar5) {
            *param_4 = iVar5;
          }
          if (*param_5 < (int)sStack_10e) {
            *param_5 = (int)sStack_10e;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)piVar9[1]);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x28));
  }
  return;
}
