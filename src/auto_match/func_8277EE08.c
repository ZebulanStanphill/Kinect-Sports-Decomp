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

extern void fn_8277BB20();
extern int fn_8277BC28();
extern int fn_8277D280();
extern int fn_8277E0D8();
extern void fn_8277E2E0();
extern void fn_8277E7D0();

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

byte fn_8277EE08(double param_1,double param_2,void *param_3,undefined8 param_4,undefined8 param_5,
                int param_6,ulonglong param_7)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar10;
  ulonglong uVar9;
  float *pfVar11;
  byte bVar12;
  uint *puVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  int *apiStack_90 [2];
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  
  bVar12 = (param_7 & 0xffffffff) != 0;
  uVar8 = 0;
  *(undefined4 *)((int)param_3 + 0xdc) = 0;
  *(undefined4 *)((int)param_3 + 0xa8) = 0;
  *(undefined4 *)((int)param_3 + 0xd8) = 0x3fffffff;
  if (*(int *)((int)param_3 + 0x90) != 0) {
    iVar7 = 0;
    do {
      piVar10 = *(int **)(*(int *)((int)param_3 + 0x8c) + iVar7);
      piVar10[0xb] = piVar10[0xb] & 0xfffffff7;
      iVar16 = *piVar10;
      iVar2 = *(int *)((int)param_3 + 0x3c);
      if ((double)*(float *)(*(int *)((*(uint *)(iVar16 + 4) >> 8 & 0xfffffc) + iVar2) +
                             (*(uint *)(iVar16 + 4) & 0x3ff) * 8 + 4) == param_1) {
        if (*(int *)(iVar16 + 0xc) == 0) {
          bVar12 = bVar12 | 2;
          piVar10[2] = piVar10[3];
          piVar10[0xb] = piVar10[0xb] | 2;
        }
        else {
          puVar13 = *(uint **)(*piVar10 + 0xc);
          *piVar10 = (int)puVar13;
          pfVar11 = (float *)(*(int *)((puVar13[1] >> 8 & 0xfffffc) + *(int *)((int)param_3 + 0x3c))
                             + (puVar13[1] & 0x3ff) * 8);
          piVar10[2] = *(int *)(*(int *)((*puVar13 >> 8 & 0xfffffc) + *(int *)((int)param_3 + 0x3c))
                               + (*puVar13 & 0x3ff) * 8);
          if ((double)pfVar11[1] == param_2) {
            fVar1 = *pfVar11;
          }
          else {
            uVar3 = *(uint *)*piVar10;
            pfVar11 = (float *)(*(int *)((uVar3 >> 8 & 0xfffffc) + *(int *)((int)param_3 + 0x3c)) +
                               (uVar3 & 0x3ff) * 8);
            fVar1 = (float)(param_2 - (double)pfVar11[1]) * (float)((uint *)*piVar10)[2] + *pfVar11;
          }
          piVar10[3] = (int)fVar1;
          fn_8277BB20((int)param_3,(int)piVar10);
          iVar16 = *(int *)((int)param_3 + 0xa8);
          *(int *)((int)param_3 + 0xa8) = iVar16 + 1;
          *(uint *)(iVar16 * 4 + *(int *)((int)param_3 + 0xa4)) = uVar8;
        }
        piVar10[0xb] = piVar10[0xb] | 8;
      }
      else {
        uVar3 = *(uint *)(iVar16 + 4);
        piVar10[2] = piVar10[3];
        pfVar11 = (float *)(*(int *)((uVar3 >> 8 & 0xfffffc) + iVar2) + (uVar3 & 0x3ff) * 8);
        if ((double)pfVar11[1] == param_2) {
          fVar1 = *pfVar11;
        }
        else {
          uVar3 = *(uint *)*piVar10;
          pfVar11 = (float *)(*(int *)((uVar3 >> 8 & 0xfffffc) + *(int *)((int)param_3 + 0x3c)) +
                             (uVar3 & 0x3ff) * 8);
          fVar1 = (float)(param_2 - (double)pfVar11[1]) * (float)((uint *)*piVar10)[2] + *pfVar11;
        }
        piVar10[3] = (int)fVar1;
        fn_8277BB20((int)param_3,(int)piVar10);
        iVar16 = *(int *)((int)param_3 + 0xa8);
        *(int *)((int)param_3 + 0xa8) = iVar16 + 1;
        *(uint *)(iVar16 * 4 + *(int *)((int)param_3 + 0xa4)) = uVar8;
      }
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar8 < *(uint *)((int)param_3 + 0x90));
  }
  if ((param_7 & 0xffffffff) != 0) {
    param_6 = param_6 << 2;
    do {
      piVar10 = *(int **)(*(int *)((int)param_3 + 0x70) + param_6);
      param_6 = param_6 + 4;
      uVar8 = *(uint *)*piVar10;
      uVar3 = ((uint *)*piVar10)[1];
      pfVar11 = (float *)(*(int *)((uVar3 >> 8 & 0xfffffc) + *(int *)((int)param_3 + 0x3c)) +
                         (uVar3 & 0x3ff) * 8);
      piVar10[2] = *(int *)(*(int *)((uVar8 >> 8 & 0xfffffc) + *(int *)((int)param_3 + 0x3c)) +
                           (uVar8 & 0x3ff) * 8);
      piVar10[0xb] = 8;
      if ((double)pfVar11[1] == param_2) {
        fVar1 = *pfVar11;
      }
      else {
        uVar8 = *(uint *)*piVar10;
        pfVar11 = (float *)(*(int *)((uVar8 >> 8 & 0xfffffc) + *(int *)((int)param_3 + 0x3c)) +
                           (uVar8 & 0x3ff) * 8);
        fVar1 = (float)(param_2 - (double)pfVar11[1]) * (float)((uint *)*piVar10)[2] + *pfVar11;
      }
      piVar10[3] = (int)fVar1;
      apiStack_90[0] = piVar10;
      iVar7 = fn_8277BC28((void *)((int)param_3 + 0x8c),0,*(int *)((int)param_3 + 0x90),apiStack_90,
                          -0x7d884530);
      fn_8277E0D8((void *)((int)param_3 + 0x8c),iVar7,apiStack_90);
      fn_8277BB20((int)param_3,(int)piVar10);
      param_7 = param_7 - 1;
    } while (param_7 != 0);
  }
  *(undefined4 *)((int)param_3 + 0xbc) = 0;
  puVar13 = (uint *)((int)param_3 + 0xbc);
  if ((bVar12 & 1) != 0) {
    uVar8 = 0;
    *(undefined4 *)((int)param_3 + 0xa8) = 0;
    if (*(int *)((int)param_3 + 0x90) != 0) {
      iVar7 = 0;
      do {
        if ((*(uint *)(*(int *)(*(int *)((int)param_3 + 0x8c) + iVar7) + 0x2c) & 2) == 0) {
          iVar16 = *(int *)((int)param_3 + 0xa8);
          *(int *)((int)param_3 + 0xa8) = iVar16 + 1;
          *(uint *)(iVar16 * 4 + *(int *)((int)param_3 + 0xa4)) = uVar8;
        }
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 4;
      } while (uVar8 < *(uint *)((int)param_3 + 0x90));
    }
  }
  dVar20 = (double)(float)(param_2 - param_1);
  if (1 < *(uint *)((int)param_3 + 0xa8)) {
    iVar7 = 0;
    dVar19 = 0.0;
    lVar14 = 0;
    do {
      lVar15 = lVar14;
      iVar16 = iVar7;
      if (-1 < (int)lVar14) {
        do {
          piVar10 = (int *)(iVar16 + *(int *)((int)param_3 + 0xa4));
          iVar2 = *(int *)(*piVar10 * 4 + *(int *)((int)param_3 + 0x8c));
          iVar4 = *(int *)(piVar10[1] * 4 + *(int *)((int)param_3 + 0x8c));
          if (*(float *)(iVar2 + 0xc) <= *(float *)(iVar4 + 0xc)) break;
          if (*puVar13 == 0) {
            fn_8277E2E0(param_3);
          }
          uStack_88 = *(undefined4 *)(iVar2 + 0x30);
          uStack_84 = *(undefined4 *)(iVar4 + 0x30);
          dVar18 = (double)(((*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 8)) -
                            *(float *)(iVar2 + 0xc)) + *(float *)(iVar2 + 8));
          dVar17 = param_1;
          if (dVar18 != dVar19) {
            dVar17 = (double)(float)((double)(float)((double)(*(float *)(iVar2 + 8) -
                                                             *(float *)(iVar4 + 8)) / dVar18) *
                                     dVar20 + param_1);
          }
          if (dVar17 < param_1) {
            dVar17 = param_1;
          }
          if (param_2 < dVar17) {
            dVar17 = param_2;
          }
          fStack_80 = (float)dVar17;
          fn_8277E7D0(puVar13,&uStack_88);
          iVar2 = *(int *)((int)param_3 + 0x8c);
          lVar15 = lVar15 + -1;
          piVar10 = (int *)(iVar16 + *(int *)((int)param_3 + 0xa4));
          iVar4 = piVar10[1] * 4;
          iVar6 = *piVar10 * 4;
          uVar5 = *(undefined4 *)(iVar6 + iVar2);
          *(undefined4 *)(iVar6 + iVar2) = *(undefined4 *)(iVar4 + iVar2);
          *(undefined4 *)(iVar4 + iVar2) = uVar5;
          iVar16 = iVar16 + -4;
        } while (-1 < lVar15);
      }
      iVar7 = iVar7 + 4;
      uVar9 = lVar14 + 2;
      lVar14 = lVar14 + 1;
    } while ((uVar9 & 0xffffffff) < (ulonglong)*(uint *)((int)param_3 + 0xa8));
  }
  if (1 < *puVar13) {
    fn_8277D280(puVar13,0,*puVar13,0xffffffff8277bb00);
  }
  return bVar12;
}
