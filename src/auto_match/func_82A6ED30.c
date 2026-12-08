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

extern int LZCOUNT();
extern int fn_82A54648();
extern int fn_82A56AF8();
extern int fn_82A69FD8();
extern float fn_82A6BAE0();
extern int fn_82A6D090();
extern int fn_82A6D200();
extern int fn_82A6E4F0();
extern void fn_82A72970();
extern void fn_82A72B38();
extern int fn_82A72CA0();
extern int fn_82A73898();
extern int fn_82A73A70();
extern int fn_82A741F0();
extern int fn_82A74350();
extern int fn_82A74938();
extern int fn_82A75588();
extern int fn_82A75DF8();
extern int fn_82C1AC88();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

longlong fn_82A6ED30(longlong param_1)

{
  ushort uVar1;
  short sVar2;
  void *pvVar3;
  short *psVar4;
  bool bVar5;
  undefined4 *puVar7;
  int iVar8;
  longlong lVar6;
  ulonglong uVar9;
  uint uVar11;
  short sVar12;
  short sVar13;
  ulonglong uVar10;
  uint uVar15;
  int *piVar16;
  short *psVar17;
  short sVar22;
  undefined4 uVar18;
  uint uVar19;
  ulonglong uVar14;
  int iVar20;
  int iVar21;
  ulonglong uVar23;
  uint uVar24;
  longlong lVar25;
  undefined8 uVar26;
  int iVar27;
  void *pvVar28;
  undefined4 *puVar29;
  float fVar30;
  uint uStack_b0;
  int iStack_ac;
  uint auStack_a8 [4];
  
  puVar7 = (undefined4 *)param_1;
  pvVar3 = (void *)*puVar7;
  uVar24 = 0;
  lVar25 = 0;
  uVar23 = (ulonglong)*(uint *)((int)pvVar3 + 0x100);
  if (puVar7[10] == 10) {
    return 0;
  }
  do {
    switch(puVar7[10]) {
    case 0:
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        if (*(int *)((int)pvVar3 + 0xd8) != 0) {
          uVar15 = 0;
          uVar19 = *(uint *)((int)pvVar3 + 0xe4);
          while (1 < uVar19) {
            uVar15 = uVar15 + 1;
            uVar19 = *(uint *)((int)pvVar3 + 0xe4) >> (uVar15 & 0x3f);
          }
          uVar11 = 0;
          uVar19 = uVar15;
          while (1 < uVar19) {
            uVar11 = uVar11 + 1;
            uVar19 = uVar15 >> (uVar11 & 0x3f);
          }
          iVar8 = fn_82A6D090(puVar7 + 0x38,uVar11 + 1,&uStack_b0);
          if (iVar8 < 0) {
            return (longlong)iVar8;
          }
          iVar8 = *(int *)((int)pvVar3 + 0x100) / (1 << (uStack_b0 & 0x3f));
          uVar23 = (ulonglong)iVar8;
          if ((iVar8 < *(int *)((int)pvVar3 + 0xec)) || (*(int *)((int)pvVar3 + 0x100) < iVar8)) {
            return -0x7ffbfffe;
          }
        }
        *(short *)((int)pvVar3 + 0x244) = *(short *)((int)pvVar3 + 0x22);
        if (*(short *)((int)pvVar3 + 0x22) != 0) {
          iVar27 = 0;
          iVar8 = 0;
          do {
            sVar22 = (short)iVar27 + 1;
            *(short *)(iVar8 + *(int *)((int)pvVar3 + 0x248)) = (short)iVar27;
            iVar27 = (int)sVar22;
            iVar8 = iVar27 << 1;
          } while ((int)sVar22 < (int)(uint)*(ushort *)((int)pvVar3 + 0x22));
        }
        lVar25 = fn_82A54648(param_1,uVar23);
        if ((int)lVar25 < 0) {
          return lVar25;
        }
      }
      else {
        uVar1 = *(ushort *)((int)pvVar3 + 0x22);
        sVar12 = (short)*(int *)((int)pvVar3 + 0x100);
        iVar8 = (uint)uVar1 * *(int *)((int)pvVar3 + 0x100);
        sVar22 = sVar12;
        if (uVar1 != 0) {
          sVar13 = 0;
          piVar16 = (int *)(*(int *)((int)pvVar3 + 0x140) + 0x1a8);
          do {
            sVar2 = **(short **)(*piVar16 + 0xc);
            if (sVar2 < sVar12) {
              sVar22 = *(short *)(*(short *)((int)piVar16 + -0x136) * 2 + *(int *)(*piVar16 + 8));
              sVar12 = sVar2;
            }
            sVar13 = sVar13 + 1;
            piVar16 = piVar16 + 0x1bc;
          } while ((int)sVar13 < (int)(uint)uVar1);
        }
        sVar13 = 0;
        *(undefined2 *)((int)pvVar3 + 0x244) = 0;
        if (uVar1 != 0) {
          psVar17 = (short *)(*(int *)((int)pvVar3 + 0x140) + 0x72);
          do {
            psVar4 = *(short **)(*(int *)(psVar17 + 0x9b) + 0xc);
            iVar27 = *(int *)(*(int *)(psVar17 + 0x9b) + 8);
            iVar8 = iVar8 - *psVar4;
            if ((sVar12 == *psVar4) && (sVar22 == *(short *)(*psVar17 * 2 + iVar27))) {
              *(short *)(*(short *)((int)pvVar3 + 0x244) * 2 + *(int *)((int)pvVar3 + 0x248)) =
                   sVar13;
              *(short *)((int)pvVar3 + 0x244) = *(short *)((int)pvVar3 + 0x244) + 1;
              psVar17[6] = *(short *)((*psVar17 + 1) * 2 + iVar27);
              psVar17[5] = *(short *)(*psVar17 * 2 + iVar27);
              psVar17[4] = *(short *)(*psVar17 * 2 + iVar27 + -2);
              sVar2 = *(short *)(*psVar17 * 2 + iVar27);
              *psVar4 = sVar2 + *psVar4;
              iVar8 = iVar8 - sVar2;
            }
            sVar13 = sVar13 + 1;
            psVar17 = psVar17 + 0x378;
          } while ((int)sVar13 < (int)(uint)*(ushort *)((int)pvVar3 + 0x22));
        }
        if ((int)(uint)*(ushort *)((int)pvVar3 + 0x22) < (int)*(short *)((int)pvVar3 + 0x244)) {
          return -0x7ffbfffe;
        }
        if (*(short *)((int)pvVar3 + 0x244) < 1) {
          return -0x7ffbfffe;
        }
        if (iVar8 < 0) {
          return -0x7ffbfffe;
        }
        puVar7[0x36] = (uint)LZCOUNT(iVar8) >> 5;
      }
      iVar8 = fn_82A69FD8(pvVar3);
      if (iVar8 < 0) {
        return (longlong)iVar8;
      }
      lVar25 = fn_82C1AC88(pvVar3);
      if ((int)lVar25 < 0) {
        return lVar25;
      }
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        uVar18 = 0x34;
      }
      else {
        if (0 < *(short *)((int)pvVar3 + 0x244)) {
          iVar27 = 0;
          iVar8 = 0;
          do {
            iVar8 = *(short *)(iVar8 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                    *(int *)((int)pvVar3 + 0x140);
            if (*(short *)(iVar8 + 0x72) == 0) {
              *(undefined4 *)(iVar8 + 0x1bc) = 0;
              *(undefined4 *)(iVar8 + 0x1b4) = 1;
              memset(*(undefined4 *)(iVar8 + 4),0,0x70);
              memset(*(undefined4 *)(iVar8 + 8),0,0x70);
              *(undefined4 *)(iVar8 + 0x40) = 0;
            }
            fn_82A72B38(puVar7,iVar8,0);
            sVar22 = (short)iVar27 + 1;
            iVar27 = (int)sVar22;
            iVar8 = iVar27 << 1;
          } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
        }
        uVar18 = 0xb;
      }
      goto LAB_82a70078;
    case 3:
      puVar7[10] = 0x13;
    case 0x13:
      puVar7[10] = 0x1d;
switchD_82a6edb0_caseD_1d:
      *(undefined2 *)((int)puVar7 + 0x96) = 0;
      puVar7[0xb] = 0;
      puVar7[10] = 0x21;
switchD_82a6edb0_caseD_21:
      uVar18 = 10;
      goto LAB_82a70078;
    case 4:
      goto switchD_82a6edb0_caseD_4;
    case 5:
      goto switchD_82a6edb0_caseD_5;
    case 6:
    case 7:
      goto switchD_82a6edb0_caseD_6;
    case 8:
      goto switchD_82a6edb0_caseD_8;
    case 9:
      goto switchD_82a6edb0_caseD_9;
    case 0xb:
      puVar29 = puVar7 + 0x38;
      iVar8 = fn_82A75588(puVar29,0x16);
      if (iVar8 < 0) {
        return (longlong)iVar8;
      }
      puVar7[0xf] = 0;
      iVar8 = fn_82A6D090(puVar29,1,&uStack_b0);
      lVar25 = (longlong)iVar8;
      if (iVar8 < 0) {
        return lVar25;
      }
      if (uStack_b0 == 0) {
        puVar7[10] = 0xe;
      }
      else {
        iVar8 = fn_82A6D090(puVar29,2,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        if (uStack_b0 == 0) {
          iVar8 = fn_82A6D090(puVar29,4,auStack_a8);
          if (iVar8 < 0) {
            return (longlong)iVar8;
          }
          iVar8 = fn_82A6D090(puVar29,auStack_a8[0],&uStack_b0);
          lVar25 = (longlong)iVar8;
          if (iVar8 < 0) {
            return lVar25;
          }
          puVar7[10] = 0xc;
          puVar7[0xf] = uStack_b0 + 1;
        }
        else {
          puVar7[0xf] = uStack_b0;
          puVar7[10] = 0xc;
        }
      }
      break;
    case 0xc:
      if (0 < (int)puVar7[0xf]) {
        do {
          uVar19 = puVar7[0xf];
          if (0x18 < (int)uVar19) {
            uVar19 = 0x18;
          }
          iVar8 = fn_82A6D090(puVar7 + 0x38,uVar19,&uStack_b0);
          lVar25 = (longlong)iVar8;
          if (iVar8 < 0) {
            return lVar25;
          }
          iVar8 = puVar7[0xf];
          puVar7[0xf] = iVar8 - uVar19;
        } while (0 < (int)(iVar8 - uVar19));
      }
      puVar7[10] = 0xe;
      break;
    case 0xd:
      if (0 < (int)puVar7[0xf]) {
        do {
          uVar19 = puVar7[0xf];
          if (8 < (int)uVar19) {
            uVar19 = 8;
          }
          iVar8 = fn_82A6D090(puVar7 + 0x38,uVar19,&uStack_b0);
          lVar25 = (longlong)iVar8;
          if (iVar8 < 0) {
            return lVar25;
          }
          if ((int)uVar19 < 8) {
            uStack_b0 = (uStack_b0 & 0xff) << (8 - uVar19 & 0x3f);
          }
          iVar8 = puVar7[0xf];
          puVar7[0xf] = iVar8 - uVar19;
        } while (0 < (int)(iVar8 - uVar19));
      }
      puVar7[10] = 0xe;
      break;
    case 0xe:
      iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
      lVar25 = (longlong)iVar8;
      if (iVar8 < 0) {
        return lVar25;
      }
      *(undefined4 *)((int)pvVar3 + 0x8c) = 0;
      *(uint *)((int)pvVar3 + 0x84) = uStack_b0;
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        sVar22 = 0;
        do {
          sVar22 = sVar22 + 1;
        } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
      }
      if (*(int *)((int)pvVar3 + 0x84) != 0) {
        uVar18 = 0x28;
        *(undefined4 *)((int)pvVar3 + 0xc0) = 1;
        goto LAB_82a70078;
      }
      puVar7[0x16] = 0;
      puVar7[10] = 0xf;
      *(undefined4 *)((int)pvVar3 + 0xc0) = 1;
      break;
    case 0xf:
      iVar8 = fn_82A73A70(puVar7);
      if (iVar8 < 0) {
        return (longlong)iVar8;
      }
      puVar7[10] = 0x20;
    case 0x20:
      bVar5 = true;
      iVar8 = fn_82A75588(puVar7 + 0x38,(int)*(short *)((int)pvVar3 + 0x244));
      lVar25 = (longlong)iVar8;
      if (iVar8 < 0) {
        return lVar25;
      }
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar27 = 0;
        iVar8 = 0;
        bVar5 = true;
        do {
          pvVar28 = (void *)(*(short *)(iVar8 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                            *(int *)((int)pvVar3 + 0x140));
          iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
          if (iVar8 < 0) {
            return (longlong)iVar8;
          }
          *(uint *)((int)pvVar28 + 0x28) = uStack_b0;
          bVar5 = (bool)(uStack_b0 == 0 & bVar5);
          iVar8 = fn_82A56AF8(pvVar3,pvVar28);
          lVar25 = (longlong)iVar8;
          if (iVar8 < 0) {
            return lVar25;
          }
          sVar22 = (short)iVar27 + 1;
          iVar27 = (int)sVar22;
          iVar8 = iVar27 << 1;
        } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
      }
      *(int *)((int)pvVar3 + 0x128) = (int)((uint)*(ushort *)((int)pvVar3 + 0x6e) * 0x5a) >> 4;
      puVar7[0x22] = 0x7fffffff;
      if (bVar5) {
LAB_82a700a4:
        puVar7[10] = 10;
        return lVar25;
      }
      uVar18 = 0x1e;
      goto LAB_82a70078;
    case 0x12:
      goto switchD_82a6edb0_caseD_12;
    case 0x1d:
      goto switchD_82a6edb0_caseD_1d;
    case 0x1e:
      *(undefined4 *)((int)pvVar3 + 0x250) = 0;
      if (2 < *(int *)((int)pvVar3 + 0x3c)) {
        iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
        if (iVar8 < 0) {
          return (longlong)iVar8;
        }
        if (uStack_b0 != 0) {
          *(undefined4 *)((int)pvVar3 + 0x250) = 1;
        }
      }
      *(undefined2 *)((int)puVar7 + 0x96) = 0;
      puVar7[10] = 0x1f;
    case 0x1f:
      if ((*(int *)((int)pvVar3 + 0x250) == 1) &&
         (*(short *)((int)puVar7 + 0x96) < *(short *)((int)pvVar3 + 0x244))) {
        do {
          uVar19 = 0;
          iVar27 = *(short *)(*(short *)((int)puVar7 + 0x96) * 2 + *(int *)((int)pvVar3 + 0x248)) *
                   0x6f0 + *(int *)((int)pvVar3 + 0x140);
          iVar8 = *(int *)(iVar27 + 0x24);
          if (1 < (uint)(iVar8 + 3 >> 2)) {
            do {
              uVar19 = uVar19 + 1;
            } while (1 < (uint)(iVar8 + 3 >> 2) >> (uVar19 & 0x3f));
          }
          iVar8 = fn_82A6D090(puVar7 + 0x38,uVar19 + 1,&uStack_b0);
          if (iVar8 < 0) {
            return (longlong)iVar8;
          }
          *(uint *)(iVar27 + 0x1e4) = uStack_b0;
          sVar22 = *(short *)((int)puVar7 + 0x96) + 1;
          *(short *)((int)puVar7 + 0x96) = sVar22;
        } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
      }
      puVar7[10] = 4;
switchD_82a6edb0_caseD_4:
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        lVar25 = param_1;
        fn_82A72970(puVar7);
      }
      else {
        lVar25 = fn_82A74350();
      }
      if ((int)lVar25 < 0) {
        return lVar25;
      }
      fn_82A6E4F0(pvVar3,*(undefined4 *)((int)pvVar3 + 0x128));
      *(undefined2 *)((int)puVar7 + 0x96) = 0xffff;
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar27 = 0;
        iVar8 = 0;
        do {
          iVar8 = *(short *)(iVar8 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                  *(int *)((int)pvVar3 + 0x140);
          *(undefined1 *)(iVar8 + 0xb4) = 0;
          fVar30 = fn_82A6BAE0(0);
          sVar22 = (short)iVar27 + 1;
          *(float *)(iVar8 + 0xc4) = fVar30;
          iVar27 = (int)sVar22;
          iVar8 = iVar27 << 1;
        } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
      }
      puVar7[0x21] = 0;
      puVar7[10] = 5;
switchD_82a6edb0_caseD_5:
      iVar8 = fn_82A73898(puVar7);
      lVar25 = (longlong)iVar8;
      if (iVar8 < 0) {
        return lVar25;
      }
      *(short *)(puVar7 + 0x26) = (short)*(undefined4 *)((int)pvVar3 + 400);
      *(undefined2 *)((int)puVar7 + 0x96) = 0;
      puVar7[10] = 6;
switchD_82a6edb0_caseD_6:
      if (*(int *)((int)pvVar3 + 0x28) == 1) {
        iVar8 = fn_82A72CA0(puVar7);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
      }
      puVar7[10] = 8;
switchD_82a6edb0_caseD_8:
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        iVar8 = fn_82A75588(puVar7 + 0x38,1);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        uVar24 = 1;
        if ((*(int *)((int)pvVar3 + 0xd8) != 0) &&
           (1 < **(short **)(*(int *)((int)pvVar3 + 0x140) + 0x1a8))) {
          iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
          lVar25 = (longlong)iVar8;
          if (iVar8 < 0) {
            return lVar25;
          }
          uVar24 = uStack_b0;
          if ((*(short *)(*(int *)((int)pvVar3 + 0x140) + 0x72) == 0) && (uStack_b0 != 1)) {
            return -0x7ffbfffe;
          }
        }
      }
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar27 = 0;
        iVar8 = 0;
        do {
          iVar20 = puVar7[2];
          iVar8 = (int)*(short *)(iVar8 + *(int *)((int)pvVar3 + 0x248));
          puVar29 = (undefined4 *)(iVar8 * 0x6f0 + *(int *)((int)pvVar3 + 0x140));
          if (*(int *)((int)pvVar3 + 0x1cc) == 0) {
            uVar9 = (ulonglong)*(short *)((int)puVar29 + 0x76);
            if (*(int *)((int)pvVar3 + 0x1c0) != 0) {
              uVar9 = (ulonglong)
                      (uint)((int)*(short *)((int)puVar29 + 0x76) <<
                            (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
            }
          }
          else {
            uVar9 = (ulonglong)
                    ((int)*(short *)((int)puVar29 + 0x76) >>
                    ((int)(short)*(undefined4 *)((int)pvVar3 + 0x1c8) & 0x3fU));
          }
          if (*(int *)((int)pvVar3 + 0x1cc) == 0) {
            uVar14 = (ulonglong)(uint)puVar29[9];
            uVar10 = uVar14;
            if (*(int *)((int)pvVar3 + 0x1c0) != 0) {
              uVar10 = (ulonglong)(uint)(puVar29[9] << (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
            }
          }
          else {
            uVar14 = (ulonglong)(uint)puVar29[9];
            uVar10 = (longlong)((int)puVar29[9] >> (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
          }
          lVar6 = (uVar9 - uVar10 & 0x3fffffff) * 4 + (ulonglong)(uint)puVar29[0xe];
          *puVar29 = (int)lVar6;
          if (*(int *)((int)pvVar3 + 0x1cc) == 0) {
            if (*(int *)((int)pvVar3 + 0x1c0) != 0) {
              uVar14 = (ulonglong)(uint)((int)uVar14 << (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
            }
          }
          else {
            uVar14 = (ulonglong)((int)uVar14 >> (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
          }
          memset(lVar6,0,(uVar14 & 0x3fffffff) << 2);
          *(undefined4 *)(iVar8 * 8 + iVar20 + 4) = 0;
          sVar22 = (short)iVar27 + 1;
          iVar27 = (int)sVar22;
          iVar8 = iVar27 << 1;
          **(undefined1 **)(puVar29[0x6a] + 0x10) = (char)uVar24;
        } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
      }
      *(undefined2 *)((int)puVar7 + 0x96) = 0;
      *(undefined2 *)(puVar7 + 0x26) = 0;
      puVar7[10] = 9;
switchD_82a6edb0_caseD_9:
      if ((*(int *)((int)pvVar3 + 0x118) == 1) &&
         (*(short *)((int)puVar7 + 0x96) < *(short *)((int)pvVar3 + 0x244))) {
        do {
          sVar22 = *(short *)(*(short *)((int)puVar7 + 0x96) * 2 + *(int *)((int)pvVar3 + 0x248));
          iVar8 = sVar22 * 0x6f0 + *(int *)((int)pvVar3 + 0x140);
          if ((2 < *(int *)((int)pvVar3 + 0x3c)) && (*(int *)(sVar22 * 8 + puVar7[2] + 4) == 0)) {
            iVar27 = fn_82A741F0(puVar7,(int)sVar22);
            lVar25 = (longlong)iVar27;
          }
          if ((int)lVar25 < 0) {
            return lVar25;
          }
          uVar24 = (uint)**(byte **)(*(int *)(iVar8 + 0x1a8) + 0x10);
          if ((*(int *)(iVar8 + 0x28) == 0) && (*(int *)((int)pvVar3 + 0x3c) < 3)) {
            if (uVar24 == 1) {
              memset(*(undefined4 *)(iVar8 + 4),0,*(int *)((int)pvVar3 + 0x130) << 2);
              *(undefined4 *)(iVar8 + 0x40) = 0;
            }
          }
          else {
            iVar27 = *(int *)((int)pvVar3 + 0x3c);
            piVar16 = *(int **)(iVar8 + 4);
            uVar26 = 0xffffffff82090fd0;
            if (2 < iVar27) {
              uVar26 = 0xffffffff820a8290;
            }
            if (uVar24 == 1) {
              if ((iVar27 < 3) || (*(int *)(iVar8 + 0x1bc) != 1)) {
                if (iVar27 == 1) {
                  iVar27 = fn_82A6D090(puVar7 + 0x38,5,&uStack_b0);
                  lVar25 = (longlong)iVar27;
                  if (iVar27 < 0) {
                    return lVar25;
                  }
                  *piVar16 = uStack_b0 + 10;
                  *(short *)(puVar7 + 0x26) = *(short *)(puVar7 + 0x26) + 1;
                }
                if ((int)*(short *)(puVar7 + 0x26) < *(int *)((int)pvVar3 + 0x130)) {
                  do {
                    lVar25 = fn_82A75DF8(uVar26,param_1 + 0xe0,&uStack_b0,&iStack_ac,0);
                    if ((int)lVar25 < 0) {
                      return lVar25;
                    }
                    iVar27 = fn_82A6D200((void *)(param_1 + 0xe0),uStack_b0);
                    lVar25 = (longlong)iVar27;
                    if (iVar27 < 0) {
                      return lVar25;
                    }
                    iStack_ac = iStack_ac + -0x3c;
                    if ((*(int *)((int)pvVar3 + 0x3c) < 3) || (*(short *)(puVar7 + 0x26) != 0)) {
                      iVar27 = (int)*(short *)(puVar7 + 0x26);
                      if (*(short *)(puVar7 + 0x26) == 0) {
                        iVar20 = 0x24;
                      }
                      else {
                        iVar20 = piVar16[iVar27 + -1];
                      }
                    }
                    else {
                      iVar20 = 0x2d / *(int *)(iVar8 + 0x1b4);
                      iVar27 = 0;
                    }
                    piVar16[iVar27] = iVar20 + iStack_ac;
                    sVar22 = *(short *)(puVar7 + 0x26);
                    *(short *)(puVar7 + 0x26) = sVar22 + 1;
                  } while ((int)(short)(sVar22 + 1) < *(int *)((int)pvVar3 + 0x130));
                }
              }
              else {
                lVar25 = fn_82A74938(param_1,iVar8,*(undefined4 *)((int)pvVar3 + 0x130));
                if ((int)lVar25 < 0) {
                  return lVar25;
                }
              }
              *(int *)((int)pvVar3 + 0xe0) =
                   (int)*(short *)(*(short *)(iVar8 + 0x72) * 2 +
                                  *(int *)(*(int *)(iVar8 + 0x1a8) + 8));
              *(undefined2 *)(puVar7 + 0x26) = 0;
            }
            else if (uVar24 == 0) goto LAB_82a70024;
            iVar27 = *piVar16;
            if (1 < *(int *)((int)pvVar3 + 0x130)) {
              iVar21 = 1;
              iVar20 = 4;
              do {
                if (iVar27 < *(int *)(iVar20 + (int)piVar16)) {
                  iVar27 = *(int *)(iVar20 + (int)piVar16);
                }
                sVar22 = (short)iVar21 + 1;
                iVar21 = (int)sVar22;
                iVar20 = iVar21 << 2;
              } while ((int)sVar22 < *(int *)((int)pvVar3 + 0x130));
            }
            *(int *)(iVar8 + 0x40) = iVar27;
            *(undefined4 *)(iVar8 + 0x1bc) = 1;
          }
LAB_82a70024:
          if ((2 < *(int *)((int)pvVar3 + 0x3c)) && (uVar24 == 1)) {
            *(int *)(iVar8 + 0x1ac) = (int)*(short *)(iVar8 + 0x76);
            *(undefined4 *)(iVar8 + 0x1b0) = *(undefined4 *)((int)pvVar3 + 0x130);
          }
          sVar22 = *(short *)((int)puVar7 + 0x96) + 1;
          *(short *)((int)puVar7 + 0x96) = sVar22;
        } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
      }
      uVar18 = 10;
      goto LAB_82a70078;
    case 0x21:
      goto switchD_82a6edb0_caseD_21;
    case 0x24:
    case 0x27:
      goto switchD_82a6edb0_caseD_24;
    case 0x25:
      goto switchD_82a6edb0_caseD_25;
    case 0x26:
      goto switchD_82a6edb0_caseD_26;
    case 0x28:
      iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
      lVar25 = (longlong)iVar8;
      if (iVar8 < 0) {
        return lVar25;
      }
      *(uint *)((int)pvVar3 + 0x8c) = uStack_b0;
      if (uStack_b0 == 1) {
        return -0x7ffbfffe;
      }
      puVar7[10] = 0x24;
      break;
    case 0x29:
      puVar7[10] = 0x2a;
    case 0x2a:
      puVar7[10] = 0x27;
switchD_82a6edb0_caseD_24:
      iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
      if (iVar8 < 0) {
        return (longlong)iVar8;
      }
      *(uint *)((int)pvVar3 + 0xcc) = uStack_b0;
      puVar7[10] = 0x30;
switchD_82a6edb0_caseD_30:
      iVar8 = fn_82A75588(puVar7 + 0x38,(uint)*(ushort *)((int)pvVar3 + 0x22));
      lVar25 = (longlong)iVar8;
      if (iVar8 < 0) {
        return lVar25;
      }
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar27 = 0;
        iVar8 = 0;
        do {
          pvVar28 = (void *)(*(short *)(iVar8 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                            *(int *)((int)pvVar3 + 0x140));
          iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
          if (iVar8 < 0) {
            return (longlong)iVar8;
          }
          *(uint *)((int)pvVar28 + 0x28) = uStack_b0;
          iVar8 = fn_82A56AF8(pvVar3,pvVar28);
          lVar25 = (longlong)iVar8;
          if (iVar8 < 0) {
            return lVar25;
          }
          sVar22 = (short)iVar27 + 1;
          iVar27 = (int)sVar22;
          iVar8 = iVar27 << 1;
        } while (sVar22 < *(short *)((int)pvVar3 + 0x244));
      }
      *(undefined4 *)((int)pvVar3 + 0x28) = 0;
      puVar7[10] = 0x12;
switchD_82a6edb0_caseD_12:
      puVar7[10] = 0x26;
switchD_82a6edb0_caseD_26:
      if (*(int *)((int)pvVar3 + 0x78) == 1) {
        iVar8 = fn_82A6D090(puVar7 + 0x38,1,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        *(uint *)((int)pvVar3 + 0xa4) = uStack_b0;
      }
      puVar7[10] = 0x25;
switchD_82a6edb0_caseD_25:
      if (*(int *)((int)pvVar3 + 0x78) == 1) {
        if (*(int *)((int)pvVar3 + 0xa4) == 1) {
          iVar8 = fn_82A6D090(puVar7 + 0x38,5,&uStack_b0);
          lVar25 = (longlong)iVar8;
          if (iVar8 < 0) {
            return lVar25;
          }
          *(short *)((int)pvVar3 + 0xa8) = (short)uStack_b0 + 1;
        }
      }
      else if ((*(int *)((int)pvVar3 + 0xc0) == 1) && (*(int *)((int)pvVar3 + 0xcc) != 1)) {
        iVar8 = fn_82A6D090(puVar7 + 0x38,6,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        if (0x3f < uStack_b0) {
          return -0x7ffbfffe;
        }
        if ((short)uStack_b0 < 0) {
          return -0x7ffbfffe;
        }
        *(int *)((int)pvVar3 + 0x278) = (int)(short)uStack_b0;
      }
      puVar7[10] = 0x2c;
switchD_82a6edb0_caseD_2c:
      if ((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) {
        iVar8 = fn_82A6D090(puVar7 + 0x38,4,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        sVar22 = (short)uStack_b0;
        if (0xc < sVar22) {
          return -0x7ffbfffe;
        }
        if (sVar22 < 0) {
          return -0x7ffbfffe;
        }
        *(short *)((int)pvVar3 + 0xaa) = sVar22;
      }
      puVar7[10] = 0x2e;
switchD_82a6edb0_caseD_2e:
      if ((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) {
        iVar8 = fn_82A6D090(puVar7 + 0x38,3,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        iVar8 = (short)uStack_b0 + 1;
        if (iVar8 < 1) {
          return -0x7ffbfffe;
        }
        if (8 < iVar8) {
          return -0x7ffbfffe;
        }
        *(short *)((int)pvVar3 + 0xac) = (short)uStack_b0 + 1;
      }
      puVar7[10] = 0x2d;
switchD_82a6edb0_caseD_2d:
      if ((*(int *)((int)pvVar3 + 0xcc) != 1) && (*(int *)((int)pvVar3 + 0xc0) == 1)) {
        iVar8 = fn_82A6D090(puVar7 + 0x38,8,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        *(short *)((int)pvVar3 + 0xae) = (short)uStack_b0 + 1;
      }
      if (*(int *)((int)pvVar3 + 0x8c) == 1) {
        uVar18 = 3;
        goto LAB_82a70078;
      }
      puVar7[10] = 8;
      break;
    case 0x2c:
      goto switchD_82a6edb0_caseD_2c;
    case 0x2d:
      goto switchD_82a6edb0_caseD_2d;
    case 0x2e:
      goto switchD_82a6edb0_caseD_2e;
    case 0x30:
      goto switchD_82a6edb0_caseD_30;
    case 0x34:
      puVar29 = puVar7 + 0x38;
      iVar8 = fn_82A75588(puVar29,*(ushort *)((int)pvVar3 + 0x22) + 1);
      if (iVar8 < 0) {
        return (longlong)iVar8;
      }
      if (*(short *)((int)pvVar3 + 0x22) == 1) {
        iVar8 = fn_82A6D090(puVar29,1,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x28) = uStack_b0;
        uVar18 = *(undefined4 *)(*(int *)((int)pvVar3 + 0x140) + 0x28);
        *(undefined4 *)(*(int *)((int)pvVar3 + 0x140) + 0x44) = 0;
        *(undefined4 *)((int)pvVar3 + 0x11c) = 0;
        uVar19 = (uint)LZCOUNT(uVar18);
      }
      else {
        iVar8 = fn_82A6D090(puVar29,1,&uStack_b0);
        if (iVar8 < 0) {
          return (longlong)iVar8;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x44) = uStack_b0;
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x734) = uStack_b0;
        *(uint *)((int)pvVar3 + 0x11c) = uStack_b0;
        iVar8 = fn_82A6D090(puVar29,1,&uStack_b0);
        if (iVar8 < 0) {
          return (longlong)iVar8;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x28) = uStack_b0;
        iVar8 = fn_82A6D090(puVar29,1,&uStack_b0);
        lVar25 = (longlong)iVar8;
        if (iVar8 < 0) {
          return lVar25;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x718) = uStack_b0;
        iVar8 = *(int *)((int)pvVar3 + 0x140);
        uVar19 = (uint)LZCOUNT(*(undefined4 *)(iVar8 + 0x718)) &
                 (uint)LZCOUNT(*(undefined4 *)(iVar8 + 0x28));
        fn_82A72B38(puVar7,iVar8 + 0x6f0,(ushort)(*(int *)(iVar8 + 0x44) == 1));
      }
      *(undefined4 *)((int)pvVar3 + 0x128) = 1;
      if (uVar19 >> 5 != 0) goto LAB_82a700a4;
      uVar18 = 4;
LAB_82a70078:
      puVar7[10] = uVar18;
    }
    if (puVar7[10] == 10) {
      return lVar25;
    }
  } while( true );
}
