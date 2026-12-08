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

extern int fn_82C45200();
extern void fn_82C6E7B0();
extern int fn_82C6E8E0();
extern int fn_82C6F130();
extern int fn_82C6F290();
extern int fn_82C73C88();
extern int fn_82CC0E98();
extern int fn_82CC1258();
extern int fn_82CC1600();
extern int fn_82CC1848();
extern int fn_82CC1E70();
extern int fn_82CC2510();
extern int fn_82CC2BD8();
extern int fn_82CC3240();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

int fn_82C742E8(void *param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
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
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  longlong lStack_78;
  
  if (param_1 == (void *)0x0) {
    return -3;
  }
  iVar10 = fn_82C45200(param_1,&fStack_9c,&fStack_98,&fStack_a0,&fStack_94,&fStack_90,&fStack_a4,
                       &fStack_a8);
  if (iVar10 != 0) {
    return iVar10;
  }
  iVar10 = *(int *)((int)param_1 + 0x3c44);
  if ((*(int *)((int)param_1 + 0x3c08) == 2) &&
     (iVar11 = fn_82C45200(param_1,&fStack_7c,&fStack_88,&fStack_8c,&fStack_84,&fStack_80,&fStack_ac
                           ,&fStack_b0), iVar11 != 0)) {
    return iVar11;
  }
  piVar12 = (int *)((int)param_1 + 0x3c50);
  iVar11 = fn_82C6F290(param_1,piVar12,(int *)((int)param_1 + 0x3c54),
                       *(void **)((int)param_1 + 0x3c58),(undefined4 *)((int)param_1 + 0x3c5c),
                       *(void **)((int)param_1 + 0x3c60),(void *)((int)param_1 + 0x3c64));
  if (iVar11 != 0) {
    return iVar11;
  }
  iVar11 = *piVar12;
  if (iVar11 < 1) {
LAB_82c744fc:
    dVar20 = (double)fStack_a4;
    dVar17 = (double)fStack_a0;
    dVar14 = (double)fStack_9c;
    dVar13 = (double)fStack_a8;
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x3c54);
    if (iVar1 == 2) {
      dVar20 = (double)fStack_a4;
      dVar17 = (double)fStack_a0;
      dVar14 = (double)fStack_9c;
      fStack_a8 = **(float **)((int)param_1 + 0x3c58);
      dVar13 = (double)fStack_a8;
      fStack_b0 = (*(float **)((int)param_1 + 0x3c58))[1];
    }
    else {
      if (iVar1 == 7) {
        pfVar2 = *(float **)((int)param_1 + 0x3c58);
        iVar10 = *(int *)((int)param_1 + 0x3c68);
        *(undefined4 *)((int)param_1 + 0x3c08) = 1;
        fStack_9c = *pfVar2;
        fStack_98 = pfVar2[1];
        fStack_a0 = pfVar2[2];
        fStack_94 = pfVar2[3];
        fStack_90 = pfVar2[4];
        fStack_a4 = pfVar2[5];
        fStack_a8 = pfVar2[6];
        goto LAB_82c744fc;
      }
      if (iVar1 != 0xe) {
        return 1;
      }
      pfVar2 = *(float **)((int)param_1 + 0x3c58);
      iVar10 = *(int *)((int)param_1 + 0x3c6c);
      *(undefined4 *)((int)param_1 + 0x3c08) = 2;
      fStack_9c = *pfVar2;
      dVar14 = (double)fStack_9c;
      fStack_98 = pfVar2[1];
      fStack_a0 = pfVar2[2];
      dVar17 = (double)fStack_a0;
      fStack_94 = pfVar2[3];
      fStack_90 = pfVar2[4];
      fStack_a4 = pfVar2[5];
      dVar20 = (double)fStack_a4;
      fStack_a8 = pfVar2[6];
      dVar13 = (double)fStack_a8;
      fStack_7c = pfVar2[7];
      fStack_88 = pfVar2[8];
      fStack_8c = pfVar2[9];
      fStack_84 = pfVar2[10];
      fStack_80 = pfVar2[0xb];
      fStack_ac = pfVar2[0xc];
      fStack_b0 = pfVar2[0xd];
    }
  }
  pvVar3 = *(void **)((int)param_1 + 0xef8);
  uVar4 = *(undefined4 *)((int)param_1 + 0xefc);
  uVar5 = *(undefined4 *)((int)param_1 + 0xf00);
  if (*(int *)((int)param_1 + 0x3c08) == 2) {
    pvVar3 = *(void **)((int)param_1 + 0xed8);
    uVar4 = *(undefined4 *)((int)param_1 + 0xedc);
    uVar5 = *(undefined4 *)((int)param_1 + 0xee0);
  }
  dVar25 = 0.0;
  dVar24 = 1.0;
  dVar23 = 1.0;
  dVar22 = 90.0;
  dVar21 = 0.0;
  if ((((((dVar14 != (double)*(float *)((int)param_1 + 0x3c70)) ||
         (fStack_98 != *(float *)((int)param_1 + 0x3c74))) ||
        (dVar17 != (double)*(float *)((int)param_1 + 0x3c78))) ||
       ((fStack_94 != *(float *)((int)param_1 + 0x3c7c) ||
        (fStack_90 != *(float *)((int)param_1 + 0x3c80))))) ||
      (((dVar20 != (double)*(float *)((int)param_1 + 0x3c84) ||
        ((dVar13 != (double)*(float *)((int)param_1 + 0x3c88) ||
         (*(int *)((int)param_1 + 0x124) == 0)))) || (param_2 != *(int *)((int)param_1 + 0x3c08)))))
     || (iVar11 == 0x12)) {
    if (iVar11 == 0x12) {
      iVar11 = *(int *)((int)param_1 + 0x3c60);
      if (((*(float *)(iVar11 + 0x10) == 0.0) && (*(float *)(iVar11 + 8) <= 90.0)) ||
         ((*(float *)(iVar11 + 0x10) == 1.0 && (90.0 < *(float *)(iVar11 + 8))))) goto LAB_82c74680;
    }
    dVar15 = dVar24;
    dVar16 = dVar25;
    dVar18 = dVar25;
    dVar19 = dVar24;
    if ((iVar10 != 0) && (dVar15 = dVar14, dVar19 = dVar14, iVar10 != 1)) {
      dVar16 = (double)fStack_98;
      dVar18 = (double)fStack_94;
      dVar19 = (double)fStack_90;
    }
    iVar10 = fn_82C6F130(dVar15,dVar16,dVar17,dVar18,dVar19,dVar20,dVar13,param_1,
                         *(undefined4 *)((int)param_1 + 0xec0),*(undefined4 *)((int)param_1 + 0xec4)
                         ,*(undefined4 *)((int)param_1 + 0xec8),pvVar3,uVar4,uVar5);
    if (iVar10 != 0) {
      return iVar10;
    }
    dVar13 = (double)fStack_a8;
    dVar20 = (double)fStack_a4;
    dVar17 = (double)fStack_a0;
    dVar14 = (double)fStack_9c;
  }
LAB_82c74680:
  *(float *)((int)param_1 + 0x3c70) = (float)dVar14;
  *(float *)((int)param_1 + 0x3c74) = fStack_98;
  *(float *)((int)param_1 + 0x3c78) = (float)dVar17;
  *(float *)((int)param_1 + 0x3c7c) = fStack_94;
  *(float *)((int)param_1 + 0x3c80) = fStack_90;
  *(float *)((int)param_1 + 0x3c84) = (float)dVar20;
  *(float *)((int)param_1 + 0x3c88) = (float)dVar13;
  if (*(int *)((int)param_1 + 0x3c08) != 2) goto LAB_82c74824;
  dVar13 = (double)fStack_7c;
  if ((((((dVar13 != (double)*(float *)((int)param_1 + 0x3c8c)) ||
         (fStack_88 != *(float *)((int)param_1 + 0x3c90))) ||
        ((double)fStack_8c != (double)*(float *)((int)param_1 + 0x3c94))) ||
       (((fStack_84 != *(float *)((int)param_1 + 0x3c98) ||
         (fStack_80 != *(float *)((int)param_1 + 0x3c9c))) ||
        ((fStack_ac != *(float *)((int)param_1 + 0x3ca0) ||
         ((fStack_b0 != *(float *)((int)param_1 + 0x3ca4) || (*(int *)((int)param_1 + 0x124) == 0)))
         ))))) || (param_2 != 2)) || (*piVar12 == 0x12)) {
    if (*piVar12 == 0x12) {
      iVar10 = *(int *)((int)param_1 + 0x3c60);
      if ((((double)*(float *)(iVar10 + 0x10) == dVar21) &&
          (dVar22 < (double)*(float *)(iVar10 + 8))) ||
         (((double)*(float *)(iVar10 + 0x10) == dVar23 && ((double)*(float *)(iVar10 + 8) <= dVar22)
          ))) goto LAB_82c747f0;
    }
    dVar14 = dVar25;
    dVar17 = dVar24;
    if ((*(int *)((int)param_1 + 0x3c44) != 0) &&
       (dVar24 = dVar13, dVar17 = dVar13, *(int *)((int)param_1 + 0x3c44) != 1)) {
      dVar25 = (double)fStack_88;
      dVar14 = (double)fStack_84;
      dVar17 = (double)fStack_80;
    }
    iVar10 = fn_82C6F130(dVar24,dVar25,(double)fStack_8c,dVar14,dVar17,(double)fStack_ac,param_1,
                         *(undefined4 *)((int)param_1 + 0xecc),*(undefined4 *)((int)param_1 + 0xed0)
                         ,*(undefined4 *)((int)param_1 + 0xed4),
                         *(undefined4 *)((int)param_1 + 0xf04),*(undefined4 *)((int)param_1 + 0xf08)
                         ,*(undefined4 *)((int)param_1 + 0xf0c));
    if (iVar10 != 0) {
      return iVar10;
    }
  }
LAB_82c747f0:
  *(float *)((int)param_1 + 0x3c8c) = fStack_7c;
  *(float *)((int)param_1 + 0x3c90) = fStack_88;
  *(float *)((int)param_1 + 0x3c94) = fStack_8c;
  *(float *)((int)param_1 + 0x3c98) = fStack_84;
  *(float *)((int)param_1 + 0x3c9c) = fStack_80;
  *(float *)((int)param_1 + 0x3ca0) = fStack_ac;
  *(float *)((int)param_1 + 0x3ca4) = fStack_b0;
LAB_82c74824:
  switch(*piVar12) {
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x17:
  case 0x18:
  case 0x1b:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    iVar10 = fn_82C73C88(*(undefined4 *)((int)param_1 + 0x3c4c),
                         *(undefined4 *)((int)param_1 + 0x3c0c),
                         *(undefined4 *)((int)param_1 + 0x3c10),*piVar12,
                         *(undefined4 *)((int)param_1 + 0x3c5c),
                         *(undefined4 *)((int)param_1 + 0x3c60),
                         *(undefined4 *)((int)param_1 + 0xf04),*(undefined4 *)((int)param_1 + 0xf08)
                        );
    if (iVar10 != 0) {
      return iVar10;
    }
    break;
  default:
    if (*(int *)((int)param_1 + 0x3c08) == 2) {
      iVar10 = *(int *)((int)param_1 + 0x3c24) * *(int *)((int)param_1 + 0x3c20);
      fn_82C6E7B0(pvVar3,*(void **)((int)param_1 + 0xf04),*(void **)((int)param_1 + 0xef8),iVar10);
      iVar10 = iVar10 >> 2;
      fn_82C6E8E0(uVar4,*(undefined4 *)((int)param_1 + 0xf08),*(undefined4 *)((int)param_1 + 0xefc),
                  iVar10);
      fn_82C6E8E0(uVar5,*(undefined4 *)((int)param_1 + 0xf0c),*(undefined4 *)((int)param_1 + 0xf00),
                  iVar10);
    }
    break;
  case 0x15:
    pfVar2 = *(float **)((int)param_1 + 0x3c60);
    iVar10 = (int)*pfVar2;
    lStack_78 = (longlong)(int)pfVar2[2];
    if ((double)pfVar2[3] == dVar21) {
      uVar4 = *(undefined4 *)((int)param_1 + 0xf04);
      uVar5 = *(undefined4 *)((int)param_1 + 0xf08);
      uVar6 = *(undefined4 *)((int)param_1 + 0xf0c);
      uVar7 = *(undefined4 *)((int)param_1 + 0xed8);
      uVar8 = *(undefined4 *)((int)param_1 + 0xedc);
      uVar9 = *(undefined4 *)((int)param_1 + 0xee0);
    }
    else {
      uVar4 = *(undefined4 *)((int)param_1 + 0xed8);
      uVar5 = *(undefined4 *)((int)param_1 + 0xedc);
      uVar6 = *(undefined4 *)((int)param_1 + 0xee0);
      uVar7 = *(undefined4 *)((int)param_1 + 0xf04);
      uVar8 = *(undefined4 *)((int)param_1 + 0xf08);
      uVar9 = *(undefined4 *)((int)param_1 + 0xf0c);
    }
    if (iVar10 == 1) {
      fn_82CC2510(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10));
      return 0;
    }
    if (iVar10 == 2) {
      fn_82CC3240(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10));
      return 0;
    }
    if (iVar10 == 3) {
      fn_82CC2BD8(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10));
      return 0;
    }
    if (iVar10 == 4) {
      fn_82CC1E70(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10));
      return 0;
    }
    if (iVar10 == 5) {
      fn_82CC1848(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10));
      return 0;
    }
    if (iVar10 == 6) {
      fn_82CC1600(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10));
      return 0;
    }
    if (iVar10 == 7) {
      fn_82CC1258(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10));
      return 0;
    }
    if (iVar10 == 8) {
      fn_82CC0E98(*(undefined4 *)((int)param_1 + 0x3c0c),*(undefined4 *)((int)param_1 + 0x3c10),
                  uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
      return 0;
    }
  }
  return 0;
}
