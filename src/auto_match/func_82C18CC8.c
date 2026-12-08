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

extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */
/* WARNING: Inlined function: __savefpr_14 */
/* WARNING: Inlined function: __restfpr_14 */

undefined8 fn_82C18CC8(int *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  ushort uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  longlong lVar12;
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
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  iVar2 = *param_1;
  uVar7 = (ulonglong)(uint)param_1[0x5a];
  pfVar3 = (float *)param_1[0x60];
  uVar1 = *(ushort *)(iVar2 + 0x22);
  if (param_1[0x58] != 0) {
    if (param_1[0x6a] != 0) {
      uVar7 = 6;
    }
    iVar4 = (int)uVar7;
    if ((uVar1 == 6) && (iVar4 == 2)) {
      pfVar3 = *(float **)param_1[0x5d];
      pfVar11 = (float *)((undefined4 *)param_1[0x5d])[1];
      dVar30 = (double)*pfVar3;
      dVar29 = (double)pfVar3[1];
      dVar28 = (double)pfVar3[2];
      dVar27 = (double)pfVar3[3];
      dVar26 = (double)pfVar3[4];
      dVar25 = (double)pfVar3[5];
      dVar24 = (double)*pfVar11;
      dVar23 = (double)pfVar11[1];
      dVar22 = (double)pfVar11[2];
      dVar21 = (double)pfVar11[3];
      dVar20 = (double)pfVar11[4];
      dVar19 = (double)pfVar11[5];
      if (0 < (int)param_3) {
        dVar31 = 0.0;
        do {
          iVar4 = (**(code **)(iVar2 + 0x20c))
                            (param_2,*(undefined4 *)(iVar2 + 0x58),*(undefined2 *)(iVar2 + 0x6e),0);
          dVar32 = (double)(longlong)iVar4;
          iVar4 = (**(code **)(iVar2 + 0x20c))
                            (param_2,*(undefined4 *)(iVar2 + 0x58),*(undefined2 *)(iVar2 + 0x6e),1);
          dVar17 = (double)(longlong)iVar4;
          iVar4 = (**(code **)(iVar2 + 0x20c))
                            (param_2,*(undefined4 *)(iVar2 + 0x58),*(undefined2 *)(iVar2 + 0x6e),2);
          dVar16 = (double)(longlong)iVar4;
          iVar4 = (**(code **)(iVar2 + 0x20c))
                            (param_2,*(undefined4 *)(iVar2 + 0x58),*(undefined2 *)(iVar2 + 0x6e),3);
          dVar15 = (double)(longlong)iVar4;
          iVar4 = (**(code **)(iVar2 + 0x20c))
                            (param_2,*(undefined4 *)(iVar2 + 0x58),*(undefined2 *)(iVar2 + 0x6e),4);
          dVar14 = (double)(longlong)iVar4;
          iVar4 = (**(code **)(iVar2 + 0x20c))
                            (param_2,*(undefined4 *)(iVar2 + 0x58),*(undefined2 *)(iVar2 + 0x6e),5);
          dVar13 = (double)(float)(dVar32 * dVar30 +
                                  (double)(float)(dVar17 * dVar29 +
                                                 (double)(float)(dVar16 * dVar28 +
                                                                (double)(float)(dVar15 * dVar27 +
                                                                               (double)(float)((
                                                  double)(longlong)iVar4 * dVar25 +
                                                  (double)(float)(dVar14 * dVar26))))));
          dVar18 = 0.5;
          dVar14 = (double)(float)(dVar32 * dVar24 +
                                  (double)(float)(dVar17 * dVar23 +
                                                 (double)(float)(dVar16 * dVar22 +
                                                                (double)(float)(dVar15 * dVar21 +
                                                                               (double)(float)((
                                                  double)(longlong)iVar4 * dVar19 +
                                                  (double)(float)(dVar14 * dVar20))))));
          if (dVar31 <= dVar13) {
            dVar13 = dVar13 + 0.5;
          }
          else {
            dVar13 = dVar13 - 0.5;
          }
          iVar6 = (int)dVar13;
          iVar4 = *(int *)(iVar2 + 0x70);
          if ((iVar6 < iVar4) || (iVar4 = *(int *)(iVar2 + 0x74), iVar4 < iVar6)) {
            iVar6 = iVar4;
          }
          (**(code **)(iVar2 + 0x208))(iVar6,param_4,iVar2,0);
          if (dVar31 <= dVar14) {
            dVar14 = dVar14 + dVar18;
          }
          else {
            dVar14 = dVar14 - dVar18;
          }
          iVar6 = (int)dVar14;
          iVar4 = *(int *)(iVar2 + 0x70);
          if ((iVar6 < iVar4) || (iVar4 = *(int *)(iVar2 + 0x74), iVar4 < iVar6)) {
            iVar6 = iVar4;
          }
          (**(code **)(iVar2 + 0x208))(iVar6,param_4,iVar2,1);
          uVar9 = *(uint *)(iVar2 + 0x58);
          param_3 = param_3 + -1;
          param_4 = ((ulonglong)uVar9 & 0x7fffffff) * 2 + param_4;
          param_2 = ((ulonglong)uVar9 + ((ulonglong)uVar9 & 0x7fffffff) * 2 & 0x7fffffff) * 2 +
                    param_2;
        } while (param_3 != 0);
      }
    }
    else {
      uVar9 = (uint)uVar1;
      if ((int)(uint)uVar1 < iVar4) {
        param_3 = param_3 + -1;
        iVar6 = (int)param_3 * *(int *)(iVar2 + 0x58);
        param_2 = (longlong)iVar6 * (longlong)(int)uVar9 + param_2;
        param_4 = (longlong)iVar6 * (longlong)iVar4 + param_4;
        if (-1 < (int)param_3) {
          dVar20 = 0.5;
          dVar19 = 0.0;
          do {
            memset(pfVar3,0,(uVar7 & 0x3fffffff) << 2);
            if (0 < iVar4) {
              iVar6 = 0;
              uVar8 = uVar7;
              do {
                lVar12 = 0;
                if (uVar1 != 0) {
                  iVar10 = 0;
                  do {
                    iVar5 = (**(code **)(iVar2 + 0x20c))
                                      (param_2,*(undefined4 *)(iVar2 + 0x58),
                                       *(undefined2 *)(iVar2 + 0x6e),lVar12);
                    lVar12 = lVar12 + 1;
                    pfVar11 = (float *)(*(int *)(iVar6 + param_1[0x5d]) + iVar10);
                    iVar10 = iVar10 + 4;
                    *(float *)(iVar6 + (int)pfVar3) =
                         (float)(longlong)iVar5 * *pfVar11 + *(float *)(iVar6 + (int)pfVar3);
                  } while ((int)lVar12 < (int)uVar9);
                }
                uVar8 = uVar8 - 1;
                iVar6 = iVar6 + 4;
              } while (uVar8 != 0);
            }
            lVar12 = 0;
            pfVar11 = pfVar3;
            if (0 < iVar4) {
              do {
                dVar21 = (double)*pfVar11;
                if (dVar19 <= dVar21) {
                  dVar21 = dVar21 + dVar20;
                }
                else {
                  dVar21 = dVar21 - dVar20;
                }
                iVar10 = (int)dVar21;
                iVar6 = *(int *)(iVar2 + 0x70);
                if ((iVar10 < iVar6) || (iVar6 = *(int *)(iVar2 + 0x74), iVar6 < iVar10)) {
                  iVar10 = iVar6;
                }
                (**(code **)(iVar2 + 0x208))(iVar10,param_4,iVar2,lVar12);
                lVar12 = lVar12 + 1;
                pfVar11 = pfVar11 + 1;
              } while ((int)lVar12 < iVar4);
            }
            param_3 = param_3 + -1;
            param_2 = param_2 - (longlong)*(int *)(iVar2 + 0x58) * (longlong)(int)uVar9;
            param_4 = param_4 - (longlong)*(int *)(iVar2 + 0x58) * (longlong)iVar4;
          } while (-1 < param_3);
        }
      }
      else if (0 < (int)param_3) {
        dVar20 = 0.5;
        dVar19 = 0.0;
        do {
          memset(pfVar3,0,(uVar7 & 0x3fffffff) << 2);
          if (0 < iVar4) {
            iVar6 = 0;
            uVar8 = uVar7;
            do {
              lVar12 = 0;
              if (uVar1 != 0) {
                iVar10 = 0;
                do {
                  iVar5 = (**(code **)(iVar2 + 0x20c))
                                    (param_2,*(undefined4 *)(iVar2 + 0x58),
                                     *(undefined2 *)(iVar2 + 0x6e),lVar12);
                  lVar12 = lVar12 + 1;
                  pfVar11 = (float *)(*(int *)(iVar6 + param_1[0x5d]) + iVar10);
                  iVar10 = iVar10 + 4;
                  *(float *)(iVar6 + (int)pfVar3) =
                       (float)(longlong)iVar5 * *pfVar11 + *(float *)(iVar6 + (int)pfVar3);
                } while ((int)lVar12 < (int)uVar9);
              }
              uVar8 = uVar8 - 1;
              iVar6 = iVar6 + 4;
            } while (uVar8 != 0);
          }
          lVar12 = 0;
          pfVar11 = pfVar3;
          if (0 < iVar4) {
            do {
              dVar21 = (double)*pfVar11;
              if (dVar19 <= dVar21) {
                dVar21 = dVar21 + dVar20;
              }
              else {
                dVar21 = dVar21 - dVar20;
              }
              iVar10 = (int)dVar21;
              iVar6 = *(int *)(iVar2 + 0x70);
              if ((iVar10 < iVar6) || (iVar6 = *(int *)(iVar2 + 0x74), iVar6 < iVar10)) {
                iVar10 = iVar6;
              }
              (**(code **)(iVar2 + 0x208))(iVar10,param_4,iVar2,lVar12);
              lVar12 = lVar12 + 1;
              pfVar11 = pfVar11 + 1;
            } while ((int)lVar12 < iVar4);
          }
          param_3 = param_3 + -1;
          param_2 = (longlong)*(int *)(iVar2 + 0x58) * (longlong)(int)uVar9 + param_2;
          param_4 = (longlong)*(int *)(iVar2 + 0x58) * (longlong)iVar4 + param_4;
        } while (param_3 != 0);
      }
    }
  }
  return 0;
}
