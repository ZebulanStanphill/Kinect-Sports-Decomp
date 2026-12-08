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

extern int fn_828055F8();
extern double fn_82809558();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_828059E0(ulonglong param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  ulonglong uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [4];
  float *pfStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int aiStack_b0 [18];
  
  uStack_d8 = param_2[0xd];
  uVar2 = param_2[1];
  pfVar13 = (float *)*param_2;
  aiStack_b0[4] = 4;
  auStack_d0[0] = *(undefined4 *)(param_3 + 0x10);
  uStack_d4 = *(undefined4 *)(param_3 + 0x14);
  aiStack_b0[5] = 4;
  pbVar10 = *(byte **)(param_3 + 0xc);
  aiStack_b0[7] = 0;
  iVar18 = (uVar2 & 0xfffffffc) + (int)pfVar13;
  aiStack_b0[8] = 0;
  iVar12 = (uVar2 & 0x7ffffffe) * 2 + (int)pfVar13;
  aiStack_b0[9] = 0;
  iVar11 = (uVar2 * 3 & 0xfffffffc) + (int)pfVar13;
  aiStack_b0[6] = 3;
  aiStack_b0[10] = 0xffffffff;
  aiStack_b0[0] = 3;
  aiStack_b0[1] = 3;
  aiStack_b0[2] = 3;
  aiStack_b0[3] = 0xffffffff;
  iStack_dc = 0;
  pfStack_c0 = pfVar13;
  iStack_bc = iVar18;
  iStack_b8 = iVar12;
  iStack_b4 = iVar11;
  memset(pfVar13,0,uVar2);
  memset(iVar18,0,param_2[1]);
  memset(iVar12,0,param_2[1]);
  memset(iVar11,0,param_2[1]);
  if ((param_1 & 0xffffffff) != 0) {
    dVar21 = 0.0;
    dVar20 = 1.0;
    do {
      iVar17 = 0;
      uVar14 = 0;
      piVar15 = (int *)0x0;
      if (*(short *)(param_3 + 0x1e) != 0) {
        do {
          if (((piVar15 == (int *)0x0) || (*piVar15 == -1)) &&
             (piVar15 = aiStack_b0, param_2[0xf] != 0)) {
            piVar15 = aiStack_b0 + 4;
          }
          if (((uVar14 & 0xffffffff) == 0) && (param_2[0xf] != 0)) {
            fn_828055F8(param_3,auStack_d0,&uStack_d4,&uStack_d8,param_2,*pbVar10,0,0);
            dVar19 = (double)(float)(dVar20 - (double)(pfVar13[2] * pfVar13[2] +
                                                      *pfVar13 * *pfVar13 + pfVar13[1] * pfVar13[1])
                                    );
            if (dVar21 < dVar19) {
              dVar19 = fn_82809558(dVar19);
              iVar3 = (iVar17 + 3) * 4;
              pfVar13[iVar17 + 3] = (float)dVar19;
              *(float *)(iVar3 + iVar18) = (float)dVar19;
              *(float *)(iVar3 + iVar12) = (float)dVar19;
              *(float *)(iVar3 + iVar11) = (float)dVar19;
            }
            else {
              iVar3 = (iVar17 + 3) * 4;
              pfVar13[iVar17 + 3] = (float)dVar21;
              *(float *)(iVar3 + iVar18) = (float)dVar21;
              *(float *)(iVar3 + iVar12) = (float)dVar21;
              *(float *)(iVar3 + iVar11) = (float)dVar21;
            }
          }
          else {
            fn_828055F8(param_3,auStack_d0,&uStack_d4,&uStack_d8,param_2,*pbVar10,&iStack_dc,uVar14)
            ;
          }
          piVar16 = piVar15 + 1;
          bVar4 = *pbVar10 & 3;
          iVar17 = *piVar15 + iVar17;
          if ((*pbVar10 & 3) == 0) {
            uVar8 = (ulonglong)*(ushort *)(param_3 + 0x1e);
            uVar7 = uVar14 + 3;
            if ((uVar7 & 0xffffffff) < uVar8) {
              puVar9 = (undefined4 *)(iVar17 * 4 + iVar18);
              lVar6 = (uVar7 & 0x3fffffff) << 2;
              do {
                if ((uVar14 + 6 & 0xffffffff) <= (uVar7 & 0xffffffff)) break;
                uVar7 = uVar7 + 1;
                iStack_dc = iStack_dc + 1;
                uVar1 = *(undefined4 *)(*(int *)(param_3 + 8) + (int)lVar6);
                *(undefined4 *)(((int)pfVar13 - iVar18) + (int)puVar9) = uVar1;
                lVar6 = lVar6 + 4;
                *puVar9 = uVar1;
                *(undefined4 *)((iVar12 - iVar18) + (int)puVar9) = uVar1;
                *(undefined4 *)((iVar11 - iVar18) + (int)puVar9) = uVar1;
                puVar9 = puVar9 + 1;
                uVar8 = (ulonglong)*(ushort *)(param_3 + 0x1e);
              } while ((uVar7 & 0xffffffff) < uVar8);
            }
            uVar7 = uVar14 + 6;
            iVar17 = *piVar16 + iVar17;
            if ((uVar7 & 0xffffffff) < uVar8) {
              puVar9 = (undefined4 *)(iVar17 * 4 + iVar18);
              lVar6 = (uVar7 & 0x3fffffff) << 2;
              do {
                if ((uVar14 + 9 & 0xffffffff) <= (uVar7 & 0xffffffff)) break;
                uVar7 = uVar7 + 1;
                iStack_dc = iStack_dc + 1;
                uVar1 = *(undefined4 *)(*(int *)(param_3 + 8) + (int)lVar6);
                *(undefined4 *)(((int)pfVar13 - iVar18) + (int)puVar9) = uVar1;
                lVar6 = lVar6 + 4;
                *puVar9 = uVar1;
                *(undefined4 *)((iVar12 - iVar18) + (int)puVar9) = uVar1;
                *(undefined4 *)((iVar11 - iVar18) + (int)puVar9) = uVar1;
                puVar9 = puVar9 + 1;
              } while ((uVar7 & 0xffffffff) < (ulonglong)*(ushort *)(param_3 + 0x1e));
            }
LAB_82805f18:
            piVar16 = piVar15 + 3;
            iVar17 = piVar15[2] + iVar17;
          }
          else if (bVar4 == 1) {
            uVar8 = uVar14 + 3;
            if ((uVar8 & 0xffffffff) < (ulonglong)*(ushort *)(param_3 + 0x1e)) {
              puVar9 = (undefined4 *)(iVar17 * 4 + iVar18);
              lVar6 = (uVar8 & 0x3fffffff) << 2;
              do {
                if ((uVar14 + 6 & 0xffffffff) <= (uVar8 & 0xffffffff)) break;
                uVar8 = uVar8 + 1;
                iStack_dc = iStack_dc + 1;
                uVar1 = *(undefined4 *)(*(int *)(param_3 + 8) + (int)lVar6);
                *(undefined4 *)(((int)pfVar13 - iVar18) + (int)puVar9) = uVar1;
                lVar6 = lVar6 + 4;
                *puVar9 = uVar1;
                *(undefined4 *)((iVar12 - iVar18) + (int)puVar9) = uVar1;
                *(undefined4 *)((iVar11 - iVar18) + (int)puVar9) = uVar1;
                puVar9 = puVar9 + 1;
              } while ((uVar8 & 0xffffffff) < (ulonglong)*(ushort *)(param_3 + 0x1e));
            }
            iVar3 = *piVar16;
            pbVar10 = pbVar10 + 1;
            fn_828055F8(param_3,auStack_d0,&uStack_d4,&uStack_d8,param_2,*pbVar10,&iStack_dc,
                        uVar14 + 6);
LAB_82805cb4:
            piVar16 = piVar15 + 3;
            iVar17 = piVar15[2] + iVar3 + iVar17;
          }
          else {
            if (bVar4 < 3) {
              pbVar10 = pbVar10 + 1;
              fn_828055F8(param_3,auStack_d0,&uStack_d4,&uStack_d8,param_2,*pbVar10,&iStack_dc,
                          uVar14 + 3);
              uVar8 = uVar14 + 6;
              iVar17 = *piVar16 + iVar17;
              if ((uVar8 & 0xffffffff) < (ulonglong)*(ushort *)(param_3 + 0x1e)) {
                puVar9 = (undefined4 *)(iVar17 * 4 + iVar18);
                lVar6 = (uVar8 & 0x3fffffff) << 2;
                do {
                  if ((uVar14 + 9 & 0xffffffff) <= (uVar8 & 0xffffffff)) break;
                  uVar8 = uVar8 + 1;
                  iStack_dc = iStack_dc + 1;
                  uVar1 = *(undefined4 *)(*(int *)(param_3 + 8) + (int)lVar6);
                  *(undefined4 *)(((int)pfVar13 - iVar18) + (int)puVar9) = uVar1;
                  lVar6 = lVar6 + 4;
                  *puVar9 = uVar1;
                  *(undefined4 *)((iVar12 - iVar18) + (int)puVar9) = uVar1;
                  *(undefined4 *)((iVar11 - iVar18) + (int)puVar9) = uVar1;
                  puVar9 = puVar9 + 1;
                } while ((uVar8 & 0xffffffff) < (ulonglong)*(ushort *)(param_3 + 0x1e));
              }
              goto LAB_82805f18;
            }
            if (bVar4 == 3) {
              uVar5 = fn_828055F8(param_3,auStack_d0,&uStack_d4,&uStack_d8,param_2,pbVar10[1],
                                  &iStack_dc,uVar14 + 3);
              iVar3 = *piVar16;
              pbVar10 = pbVar10 + 2;
              fn_828055F8(uVar5,auStack_d0,&uStack_d4,&uStack_d8);
              goto LAB_82805cb4;
            }
          }
          uVar14 = uVar14 + 9;
          pbVar10 = pbVar10 + 1;
          piVar15 = piVar16;
        } while ((uVar14 & 0xffffffff) < (ulonglong)*(ushort *)(param_3 + 0x1e));
      }
      param_1 = param_1 - 1;
      iVar17 = (uint)*(ushort *)((int)param_2 + 0x32) * 4;
      pfVar13 = pfVar13 + *(ushort *)((int)param_2 + 0x32);
      iVar18 = iVar17 + iVar18;
      iVar12 = iVar17 + iVar12;
      iVar11 = iVar17 + iVar11;
      pfStack_c0 = pfVar13;
      iStack_bc = iVar18;
      iStack_b8 = iVar12;
      iStack_b4 = iVar11;
    } while (param_1 != 0);
  }
  return;
}
