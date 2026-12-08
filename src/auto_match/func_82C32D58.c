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
extern int fn_82A6D200();
extern int fn_82A6E4F0();
extern int fn_82A75588();
extern int fn_82A75DF8();
extern int fn_82C1AC88();
extern int fn_82C1C360();
extern int fn_82C2CAC0();
extern float fn_82C2E420();
extern int fn_82C30370();
extern void fn_82C39718();
extern void fn_82C398E0();
extern int fn_82C39A48();
extern int fn_82C39C10();
extern int fn_82C39F90();
extern int fn_82C3A9E0();
extern int fn_82C3ABB8();
extern int fn_82C3B338();
extern int fn_82C3B498();
extern int fn_82C3BA80();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

longlong fn_82C32D58(longlong param_1)

{
  ushort uVar1;
  short sVar2;
  void *pvVar3;
  short *psVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined4 *puVar8;
  int iVar9;
  longlong lVar7;
  ulonglong uVar10;
  uint uVar12;
  short sVar13;
  short sVar14;
  ulonglong uVar11;
  uint uVar16;
  int *piVar17;
  short *psVar18;
  short sVar23;
  undefined4 uVar19;
  uint uVar20;
  ulonglong uVar15;
  int iVar21;
  int iVar22;
  ulonglong uVar24;
  uint uVar25;
  longlong lVar26;
  undefined8 uVar27;
  int iVar28;
  void *pvVar29;
  undefined4 *puVar30;
  float fVar31;
  uint uStack_b0;
  int iStack_ac;
  uint auStack_a8 [4];
  
  puVar8 = (undefined4 *)param_1;
  pvVar3 = (void *)*puVar8;
  uVar25 = 0;
  lVar26 = 0;
  uVar24 = (ulonglong)*(uint *)((int)pvVar3 + 0x100);
  if (puVar8[10] == 10) {
    return 0;
  }
  do {
    switch(puVar8[10]) {
    case 0:
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        if (*(int *)((int)pvVar3 + 0xd8) != 0) {
          uVar16 = 0;
          uVar20 = *(uint *)((int)pvVar3 + 0xe4);
          while (1 < uVar20) {
            uVar16 = uVar16 + 1;
            uVar20 = *(uint *)((int)pvVar3 + 0xe4) >> (uVar16 & 0x3f);
          }
          uVar12 = 0;
          uVar20 = uVar16;
          while (1 < uVar20) {
            uVar12 = uVar12 + 1;
            uVar20 = uVar16 >> (uVar12 & 0x3f);
          }
          iVar9 = fn_82C30370(puVar8 + 0x38,uVar12 + 1,&uStack_b0);
          if (iVar9 < 0) {
            return (longlong)iVar9;
          }
          uVar20 = *(uint *)((int)pvVar3 + 0x100);
          uVar16 = 1 << (uStack_b0 & 0x3f);
          iVar9 = (int)uVar20 / (int)uVar16;
          uVar24 = (ulonglong)iVar9;
          trapWord(6,(ulonglong)uVar16,0);
          trapWord(5,(ulonglong)uVar16 &
                     ~((((ulonglong)uVar20 & 0x7fffffff) << 1 | (ulonglong)(uVar20 >> 0x1f)) - 1),
                   0xffff);
          if ((iVar9 < *(int *)((int)pvVar3 + 0xec)) || ((int)uVar20 < iVar9)) {
            return -0x7ffbfffe;
          }
        }
        *(short *)((int)pvVar3 + 0x244) = *(short *)((int)pvVar3 + 0x22);
        if (*(short *)((int)pvVar3 + 0x22) != 0) {
          iVar28 = 0;
          iVar9 = 0;
          do {
            sVar23 = (short)iVar28 + 1;
            *(short *)(iVar9 + *(int *)((int)pvVar3 + 0x248)) = (short)iVar28;
            iVar28 = (int)sVar23;
            iVar9 = iVar28 << 1;
          } while ((int)sVar23 < (int)(uint)*(ushort *)((int)pvVar3 + 0x22));
        }
        lVar26 = fn_82A54648(param_1,uVar24);
        if ((int)lVar26 < 0) {
          return lVar26;
        }
      }
      else {
        uVar1 = *(ushort *)((int)pvVar3 + 0x22);
        sVar13 = (short)*(int *)((int)pvVar3 + 0x100);
        iVar9 = (uint)uVar1 * *(int *)((int)pvVar3 + 0x100);
        sVar23 = sVar13;
        if (uVar1 != 0) {
          sVar14 = 0;
          piVar17 = (int *)(*(int *)((int)pvVar3 + 0x140) + 0x1a8);
          do {
            sVar2 = **(short **)(*piVar17 + 0xc);
            if (sVar2 < sVar13) {
              sVar23 = *(short *)(*(short *)((int)piVar17 + -0x136) * 2 + *(int *)(*piVar17 + 8));
              sVar13 = sVar2;
            }
            sVar14 = sVar14 + 1;
            piVar17 = piVar17 + 0x1bc;
          } while ((int)sVar14 < (int)(uint)uVar1);
        }
        sVar14 = 0;
        *(undefined2 *)((int)pvVar3 + 0x244) = 0;
        if (uVar1 != 0) {
          psVar18 = (short *)(*(int *)((int)pvVar3 + 0x140) + 0x72);
          do {
            psVar4 = *(short **)(*(int *)(psVar18 + 0x9b) + 0xc);
            iVar28 = *(int *)(*(int *)(psVar18 + 0x9b) + 8);
            iVar9 = iVar9 - *psVar4;
            if ((sVar13 == *psVar4) && (sVar23 == *(short *)(*psVar18 * 2 + iVar28))) {
              *(short *)(*(short *)((int)pvVar3 + 0x244) * 2 + *(int *)((int)pvVar3 + 0x248)) =
                   sVar14;
              *(short *)((int)pvVar3 + 0x244) = *(short *)((int)pvVar3 + 0x244) + 1;
              psVar18[6] = *(short *)((*psVar18 + 1) * 2 + iVar28);
              psVar18[5] = *(short *)(*psVar18 * 2 + iVar28);
              psVar18[4] = *(short *)(*psVar18 * 2 + iVar28 + -2);
              sVar2 = *(short *)(*psVar18 * 2 + iVar28);
              *psVar4 = *psVar4 + sVar2;
              iVar9 = iVar9 - sVar2;
            }
            sVar14 = sVar14 + 1;
            psVar18 = psVar18 + 0x378;
          } while ((int)sVar14 < (int)(uint)*(ushort *)((int)pvVar3 + 0x22));
        }
        if ((int)(uint)*(ushort *)((int)pvVar3 + 0x22) < (int)*(short *)((int)pvVar3 + 0x244)) {
          return -0x7ffbfffe;
        }
        if (*(short *)((int)pvVar3 + 0x244) < 1) {
          return -0x7ffbfffe;
        }
        if (iVar9 < 0) {
          return -0x7ffbfffe;
        }
        puVar8[0x36] = (uint)LZCOUNT(iVar9) >> 5;
      }
      lVar26 = fn_82C2CAC0(pvVar3);
      if ((int)lVar26 < 0) {
        return lVar26;
      }
      lVar26 = fn_82C1AC88(pvVar3);
      if ((int)lVar26 < 0) {
        return lVar26;
      }
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        uVar19 = 0x34;
      }
      else {
        if (0 < *(short *)((int)pvVar3 + 0x244)) {
          iVar28 = 0;
          iVar9 = 0;
          do {
            iVar9 = *(short *)(iVar9 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                    *(int *)((int)pvVar3 + 0x140);
            if (*(short *)(iVar9 + 0x72) == 0) {
              *(undefined4 *)(iVar9 + 0x1bc) = 0;
              *(undefined4 *)(iVar9 + 0x1b4) = 1;
              memset(*(undefined4 *)(iVar9 + 4),0,0x70);
              memset(*(undefined4 *)(iVar9 + 8),0,0x70);
              *(undefined4 *)(iVar9 + 0x40) = 0;
            }
            fn_82C398E0(puVar8,iVar9,0);
            sVar23 = (short)iVar28 + 1;
            iVar28 = (int)sVar23;
            iVar9 = iVar28 << 1;
          } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
        }
        uVar19 = 0xb;
      }
      goto LAB_82c34524;
    case 3:
      if ((((*(int *)((int)pvVar3 + 0x8c) == 1) && (*(int *)((int)pvVar3 + 0xc0) == 1)) &&
          (*(int *)((int)pvVar3 + 0xcc) != 1)) &&
         ((*(int *)((int)pvVar3 + 0x94) != 1 && (*(int *)((int)pvVar3 + 0x9c) != 1)))) {
        iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        if (uStack_b0 == 1) {
          return -0x7ffbfffe;
        }
        *(uint *)((int)pvVar3 + 0xb8) = uStack_b0;
      }
      puVar8[10] = 0x13;
    case 0x13:
      if (((*(int *)((int)pvVar3 + 0x8c) == 1) && (*(int *)((int)pvVar3 + 0xc0) == 1)) &&
         ((*(int *)((int)pvVar3 + 0xcc) != 1 &&
          ((*(int *)((int)pvVar3 + 0x94) != 1 && (*(int *)((int)pvVar3 + 0x9c) != 1)))))) {
        iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        if (uStack_b0 == 1) {
          return -0x7ffbfffe;
        }
        *(uint *)((int)pvVar3 + 0x290) = uStack_b0;
      }
      puVar8[10] = 0x1d;
switchD_82c32de0_caseD_1d:
      if ((((*(int *)((int)pvVar3 + 0x8c) == 1) && (*(int *)((int)pvVar3 + 0xc0) == 1)) &&
          (*(int *)((int)pvVar3 + 0xcc) != 1)) &&
         ((*(int *)((int)pvVar3 + 0x94) != 1 && (*(int *)((int)pvVar3 + 0x9c) != 1)))) {
        iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        if (uStack_b0 == 1) {
          return -0x7ffbfffe;
        }
        *(uint *)((int)pvVar3 + 0x2cc) = uStack_b0;
      }
      *(undefined2 *)((int)puVar8 + 0x96) = 0;
      puVar8[0xb] = 0;
      puVar8[10] = 0x21;
switchD_82c32de0_caseD_21:
      if (((*(int *)((int)pvVar3 + 0x8c) == 1) && (*(int *)((int)pvVar3 + 0xc0) == 1)) &&
         ((*(int *)((int)pvVar3 + 0xcc) != 1 &&
          ((*(int *)((int)pvVar3 + 0x94) != 1 && (*(int *)((int)pvVar3 + 0x9c) != 1)))))) {
        if ((int)*(short *)((int)puVar8 + 0x96) < (int)(uint)*(ushort *)((int)pvVar3 + 0x22)) {
          do {
            uVar20 = puVar8[0xb];
            iVar9 = *(short *)((int)puVar8 + 0x96) * 0x6f0 + *(int *)((int)pvVar3 + 0x140);
            if (uVar20 == 0) {
              iVar28 = fn_82C30370(puVar8 + 0x38,3,&uStack_b0);
              lVar26 = (longlong)iVar28;
              if (iVar28 < 0) {
                return lVar26;
              }
              sVar23 = (short)uStack_b0 + 1;
              if (4 < sVar23) {
                return -0x7ffbfffe;
              }
              if (sVar23 < 1) {
                return -0x7ffbfffe;
              }
              *(short *)(iVar9 + 0xb6) = sVar23;
              *(undefined2 *)(iVar9 + 0xb8) = 0;
              puVar8[0xb] = 1;
LAB_82c33b98:
              if (*(short *)(iVar9 + 0xb8) < *(short *)(iVar9 + 0xb6)) {
                do {
                  iVar28 = fn_82C30370(puVar8 + 0x38,7,&uStack_b0);
                  lVar26 = (longlong)iVar28;
                  if (iVar28 < 0) {
                    return lVar26;
                  }
                  uVar20 = (uStack_b0 + 1) * 8;
                  if (0x100 < uVar20) {
                    return -0x7ffbfffe;
                  }
                  if (uVar20 < 8) {
                    return -0x7ffbfffe;
                  }
                  *(uint *)(*(short *)(iVar9 + 0xb8) * 0x38 + iVar9 + 200) = uVar20;
                  sVar23 = *(short *)(iVar9 + 0xb8) + 1;
                  *(short *)(iVar9 + 0xb8) = sVar23;
                } while (sVar23 < *(short *)(iVar9 + 0xb6));
              }
              *(undefined2 *)(iVar9 + 0xb8) = 0;
              puVar8[0xb] = 2;
LAB_82c33c2c:
              if (*(short *)(iVar9 + 0xb8) < *(short *)(iVar9 + 0xb6)) {
                do {
                  iVar28 = fn_82C30370(puVar8 + 0x38,4,&uStack_b0);
                  lVar26 = (longlong)iVar28;
                  if (iVar28 < 0) {
                    return lVar26;
                  }
                  if (0xc < (short)uStack_b0) {
                    return -0x7ffbfffe;
                  }
                  if ((short)uStack_b0 < 0) {
                    return -0x7ffbfffe;
                  }
                  *(uint *)(*(short *)(iVar9 + 0xb8) * 0x38 + iVar9 + 0xdc) = uStack_b0;
                  sVar23 = *(short *)(iVar9 + 0xb8) + 1;
                  *(short *)(iVar9 + 0xb8) = sVar23;
                } while (sVar23 < *(short *)(iVar9 + 0xb6));
              }
              *(undefined2 *)(iVar9 + 0xb8) = 0;
              puVar8[0xb] = 0;
            }
            else {
              if (uVar20 == 1) goto LAB_82c33b98;
              if (uVar20 < 3) goto LAB_82c33c2c;
            }
            sVar23 = *(short *)((int)puVar8 + 0x96) + 1;
            *(short *)((int)puVar8 + 0x96) = sVar23;
          } while ((int)sVar23 < (int)(uint)*(ushort *)((int)pvVar3 + 0x22));
        }
        puVar8[5] = 1;
      }
LAB_82c34520:
      uVar19 = 10;
LAB_82c34524:
      puVar8[10] = uVar19;
      break;
    case 4:
      goto switchD_82c32de0_caseD_4;
    case 5:
      goto switchD_82c32de0_caseD_5;
    case 6:
    case 7:
      goto switchD_82c32de0_caseD_6;
    case 8:
      goto switchD_82c32de0_caseD_8;
    case 9:
      goto switchD_82c32de0_caseD_9;
    case 0xb:
      puVar30 = puVar8 + 0x38;
      iVar9 = fn_82A75588(puVar30,0x16);
      if (iVar9 < 0) {
        return (longlong)iVar9;
      }
      puVar8[0xf] = 0;
      iVar9 = fn_82C30370(puVar30,1,&uStack_b0);
      lVar26 = (longlong)iVar9;
      if (iVar9 < 0) {
        return lVar26;
      }
      if (uStack_b0 == 0) {
        puVar8[10] = 0xe;
      }
      else {
        iVar9 = fn_82C30370(puVar30,2,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        if (uStack_b0 == 0) {
          iVar9 = fn_82C30370(puVar30,4,auStack_a8);
          if (iVar9 < 0) {
            return (longlong)iVar9;
          }
          iVar9 = fn_82C30370(puVar30,auStack_a8[0],&uStack_b0);
          lVar26 = (longlong)iVar9;
          if (iVar9 < 0) {
            return lVar26;
          }
          puVar8[10] = 0xc;
          puVar8[0xf] = uStack_b0 + 1;
        }
        else {
          puVar8[0xf] = uStack_b0;
          puVar8[10] = 0xc;
        }
      }
      break;
    case 0xc:
      if (0 < (int)puVar8[0xf]) {
        do {
          uVar20 = puVar8[0xf];
          if (0x18 < (int)uVar20) {
            uVar20 = 0x18;
          }
          iVar9 = fn_82C30370(puVar8 + 0x38,uVar20,&uStack_b0);
          lVar26 = (longlong)iVar9;
          if (iVar9 < 0) {
            return lVar26;
          }
          iVar9 = puVar8[0xf];
          puVar8[0xf] = iVar9 - uVar20;
        } while (0 < (int)(iVar9 - uVar20));
      }
      puVar8[10] = 0xe;
      break;
    case 0xd:
      if (0 < (int)puVar8[0xf]) {
        do {
          uVar20 = puVar8[0xf];
          if (8 < (int)uVar20) {
            uVar20 = 8;
          }
          iVar9 = fn_82C30370(puVar8 + 0x38,uVar20,&uStack_b0);
          lVar26 = (longlong)iVar9;
          if (iVar9 < 0) {
            return lVar26;
          }
          if ((int)uVar20 < 8) {
            uStack_b0 = (uStack_b0 & 0xff) << (8 - uVar20 & 0x3f);
          }
          iVar9 = puVar8[0xf];
          puVar8[0xf] = iVar9 - uVar20;
        } while (0 < (int)(iVar9 - uVar20));
      }
      puVar8[10] = 0xe;
      break;
    case 0xe:
      iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
      lVar26 = (longlong)iVar9;
      if (iVar9 < 0) {
        return lVar26;
      }
      *(undefined4 *)((int)pvVar3 + 0x8c) = 0;
      *(uint *)((int)pvVar3 + 0x84) = uStack_b0;
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        sVar23 = 0;
        do {
          sVar23 = sVar23 + 1;
        } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
      }
      if (*(int *)((int)pvVar3 + 0x84) != 0) {
        uVar19 = 0x28;
        *(undefined4 *)((int)pvVar3 + 0xc0) = 1;
        goto LAB_82c34524;
      }
      puVar8[0x16] = 0;
      puVar8[10] = 0xf;
      *(undefined4 *)((int)pvVar3 + 0xc0) = 1;
      break;
    case 0xf:
      iVar9 = fn_82C3ABB8(puVar8);
      if (iVar9 < 0) {
        return (longlong)iVar9;
      }
      puVar8[10] = 0x20;
    case 0x20:
      bVar6 = true;
      iVar9 = fn_82A75588(puVar8 + 0x38,(int)*(short *)((int)pvVar3 + 0x244));
      lVar26 = (longlong)iVar9;
      if (iVar9 < 0) {
        return lVar26;
      }
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar28 = 0;
        iVar9 = 0;
        bVar6 = true;
        do {
          pvVar29 = (void *)(*(short *)(iVar9 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                            *(int *)((int)pvVar3 + 0x140));
          iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
          if (iVar9 < 0) {
            return (longlong)iVar9;
          }
          *(uint *)((int)pvVar29 + 0x28) = uStack_b0;
          bVar6 = (bool)(uStack_b0 == 0 & bVar6);
          iVar9 = fn_82C1C360(pvVar3,pvVar29);
          lVar26 = (longlong)iVar9;
          if (iVar9 < 0) {
            return lVar26;
          }
          sVar23 = (short)iVar28 + 1;
          iVar28 = (int)sVar23;
          iVar9 = iVar28 << 1;
        } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
      }
      *(int *)((int)pvVar3 + 0x128) = (int)((uint)*(ushort *)((int)pvVar3 + 0x6e) * 0x5a) >> 4;
      puVar8[0x22] = 0x7fffffff;
      if (!bVar6) {
        uVar19 = 0x1e;
        goto LAB_82c34524;
      }
      if (*(int *)((int)pvVar3 + 0x118) != 0) goto LAB_82c345fc;
      goto LAB_82c345f0;
    case 0x12:
      goto switchD_82c32de0_caseD_12;
    case 0x1d:
      goto switchD_82c32de0_caseD_1d;
    case 0x1e:
      *(undefined4 *)((int)pvVar3 + 0x250) = 0;
      if (2 < *(int *)((int)pvVar3 + 0x3c)) {
        iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
        if (iVar9 < 0) {
          return (longlong)iVar9;
        }
        if (uStack_b0 != 0) {
          *(undefined4 *)((int)pvVar3 + 0x250) = 1;
        }
      }
      *(undefined2 *)((int)puVar8 + 0x96) = 0;
      puVar8[10] = 0x1f;
    case 0x1f:
      if ((*(int *)((int)pvVar3 + 0x250) == 1) &&
         (*(short *)((int)puVar8 + 0x96) < *(short *)((int)pvVar3 + 0x244))) {
        do {
          uVar20 = 0;
          iVar28 = *(short *)(*(short *)((int)puVar8 + 0x96) * 2 + *(int *)((int)pvVar3 + 0x248)) *
                   0x6f0 + *(int *)((int)pvVar3 + 0x140);
          iVar9 = *(int *)(iVar28 + 0x24);
          if (1 < (uint)(iVar9 + 3 >> 2)) {
            do {
              uVar20 = uVar20 + 1;
            } while (1 < (uint)(iVar9 + 3 >> 2) >> (uVar20 & 0x3f));
          }
          iVar9 = fn_82C30370(puVar8 + 0x38,uVar20 + 1,&uStack_b0);
          if (iVar9 < 0) {
            return (longlong)iVar9;
          }
          *(uint *)(iVar28 + 0x1e4) = uStack_b0;
          sVar23 = *(short *)((int)puVar8 + 0x96) + 1;
          *(short *)((int)puVar8 + 0x96) = sVar23;
        } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
      }
      puVar8[10] = 4;
switchD_82c32de0_caseD_4:
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        lVar26 = param_1;
        fn_82C39718(puVar8);
      }
      else {
        lVar26 = fn_82C3B498();
      }
      if ((int)lVar26 < 0) {
        return lVar26;
      }
      fn_82A6E4F0(pvVar3,*(undefined4 *)((int)pvVar3 + 0x128));
      *(undefined2 *)((int)puVar8 + 0x96) = 0xffff;
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar28 = 0;
        iVar9 = 0;
        do {
          iVar9 = *(short *)(iVar9 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                  *(int *)((int)pvVar3 + 0x140);
          *(undefined1 *)(iVar9 + 0xb4) = 0;
          fVar31 = fn_82C2E420(0);
          sVar23 = (short)iVar28 + 1;
          *(float *)(iVar9 + 0xc4) = fVar31;
          iVar28 = (int)sVar23;
          iVar9 = iVar28 << 1;
        } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
      }
      puVar8[0x21] = 0;
      puVar8[10] = 5;
switchD_82c32de0_caseD_5:
      iVar9 = fn_82C3A9E0(puVar8);
      lVar26 = (longlong)iVar9;
      if (iVar9 < 0) {
        return lVar26;
      }
      *(short *)(puVar8 + 0x26) = (short)*(undefined4 *)((int)pvVar3 + 400);
      *(undefined2 *)((int)puVar8 + 0x96) = 0;
      puVar8[10] = 6;
switchD_82c32de0_caseD_6:
      if (*(int *)((int)pvVar3 + 0x28) == 1) {
        iVar9 = fn_82C39C10(puVar8);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
      }
      puVar8[10] = 8;
switchD_82c32de0_caseD_8:
      if (*(int *)((int)pvVar3 + 0x3c) < 3) {
        iVar9 = fn_82A75588(puVar8 + 0x38,1);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        uVar25 = 1;
        if ((*(int *)((int)pvVar3 + 0xd8) != 0) &&
           (1 < **(short **)(*(int *)((int)pvVar3 + 0x140) + 0x1a8))) {
          iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
          lVar26 = (longlong)iVar9;
          if (iVar9 < 0) {
            return lVar26;
          }
          uVar25 = uStack_b0;
          if ((*(short *)(*(int *)((int)pvVar3 + 0x140) + 0x72) == 0) && (uStack_b0 != 1)) {
            return -0x7ffbfffe;
          }
        }
      }
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar28 = 0;
        iVar9 = 0;
        do {
          iVar21 = puVar8[2];
          iVar9 = (int)*(short *)(iVar9 + *(int *)((int)pvVar3 + 0x248));
          puVar30 = (undefined4 *)(iVar9 * 0x6f0 + *(int *)((int)pvVar3 + 0x140));
          if (*(int *)((int)pvVar3 + 0x1cc) == 0) {
            uVar10 = (ulonglong)*(short *)((int)puVar30 + 0x76);
            if (*(int *)((int)pvVar3 + 0x1c0) != 0) {
              uVar10 = (ulonglong)
                       (uint)((int)*(short *)((int)puVar30 + 0x76) <<
                             (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
            }
          }
          else {
            uVar10 = (ulonglong)
                     ((int)*(short *)((int)puVar30 + 0x76) >>
                     ((int)(short)*(undefined4 *)((int)pvVar3 + 0x1c8) & 0x3fU));
          }
          if (*(int *)((int)pvVar3 + 0x1cc) == 0) {
            uVar15 = (ulonglong)(uint)puVar30[9];
            uVar11 = uVar15;
            if (*(int *)((int)pvVar3 + 0x1c0) != 0) {
              uVar11 = (ulonglong)(uint)(puVar30[9] << (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
            }
          }
          else {
            uVar15 = (ulonglong)(uint)puVar30[9];
            uVar11 = (longlong)((int)puVar30[9] >> (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
          }
          lVar7 = (uVar10 - uVar11 & 0x3fffffff) * 4 + (ulonglong)(uint)puVar30[0xe];
          *puVar30 = (int)lVar7;
          if (*(int *)((int)pvVar3 + 0x1cc) == 0) {
            if (*(int *)((int)pvVar3 + 0x1c0) != 0) {
              uVar15 = (ulonglong)(uint)((int)uVar15 << (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
            }
          }
          else {
            uVar15 = (ulonglong)((int)uVar15 >> (*(uint *)((int)pvVar3 + 0x1c8) & 0x3f));
          }
          memset(lVar7,0,(uVar15 & 0x3fffffff) << 2);
          *(undefined4 *)(iVar9 * 8 + iVar21 + 4) = 0;
          sVar23 = (short)iVar28 + 1;
          iVar28 = (int)sVar23;
          iVar9 = iVar28 << 1;
          **(undefined1 **)(puVar30[0x6a] + 0x10) = (char)uVar25;
        } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
      }
      *(undefined2 *)((int)puVar8 + 0x96) = 0;
      *(undefined2 *)(puVar8 + 0x26) = 0;
      puVar8[10] = 9;
switchD_82c32de0_caseD_9:
      if (*(int *)((int)pvVar3 + 0x118) == 1) {
        if (*(short *)((int)puVar8 + 0x96) < *(short *)((int)pvVar3 + 0x244)) {
          do {
            sVar23 = *(short *)(*(short *)((int)puVar8 + 0x96) * 2 + *(int *)((int)pvVar3 + 0x248));
            iVar9 = sVar23 * 0x6f0 + *(int *)((int)pvVar3 + 0x140);
            if ((2 < *(int *)((int)pvVar3 + 0x3c)) && (*(int *)(sVar23 * 8 + puVar8[2] + 4) == 0)) {
              iVar28 = fn_82C3B338(puVar8,(int)sVar23);
              lVar26 = (longlong)iVar28;
            }
            if ((int)lVar26 < 0) {
              return lVar26;
            }
            uVar25 = (uint)**(byte **)(*(int *)(iVar9 + 0x1a8) + 0x10);
            if ((*(int *)(iVar9 + 0x28) == 0) && (*(int *)((int)pvVar3 + 0x3c) < 3)) {
              if (uVar25 == 1) {
                memset(*(undefined4 *)(iVar9 + 4),0,*(int *)((int)pvVar3 + 0x130) << 2);
                *(undefined4 *)(iVar9 + 0x40) = 0;
              }
            }
            else {
              iVar28 = *(int *)((int)pvVar3 + 0x3c);
              piVar17 = *(int **)(iVar9 + 4);
              uVar27 = 0xffffffff820ef578;
              if (2 < iVar28) {
                uVar27 = 0xffffffff820f9310;
              }
              if (uVar25 == 1) {
                if ((iVar28 < 3) || (*(int *)(iVar9 + 0x1bc) != 1)) {
                  if (iVar28 == 1) {
                    iVar28 = fn_82C30370(puVar8 + 0x38,5,&uStack_b0);
                    lVar26 = (longlong)iVar28;
                    if (iVar28 < 0) {
                      return lVar26;
                    }
                    *piVar17 = uStack_b0 + 10;
                    *(short *)(puVar8 + 0x26) = *(short *)(puVar8 + 0x26) + 1;
                  }
                  if ((int)*(short *)(puVar8 + 0x26) < *(int *)((int)pvVar3 + 0x130)) {
                    do {
                      lVar26 = fn_82A75DF8(uVar27,param_1 + 0xe0,&uStack_b0,&iStack_ac,0);
                      if ((int)lVar26 < 0) {
                        return lVar26;
                      }
                      iVar28 = fn_82A6D200((void *)(param_1 + 0xe0),uStack_b0);
                      lVar26 = (longlong)iVar28;
                      if (iVar28 < 0) {
                        return lVar26;
                      }
                      iStack_ac = iStack_ac + -0x3c;
                      if ((*(int *)((int)pvVar3 + 0x3c) < 3) || (*(short *)(puVar8 + 0x26) != 0)) {
                        iVar28 = (int)*(short *)(puVar8 + 0x26);
                        if (*(short *)(puVar8 + 0x26) == 0) {
                          iVar21 = 0x24;
                        }
                        else {
                          iVar21 = piVar17[iVar28 + -1];
                        }
                      }
                      else {
                        trapWord(6,(ulonglong)*(uint *)(iVar9 + 0x1b4),0);
                        iVar21 = 0x2d / (int)*(uint *)(iVar9 + 0x1b4);
                        iVar28 = 0;
                      }
                      piVar17[iVar28] = iVar21 + iStack_ac;
                      sVar23 = *(short *)(puVar8 + 0x26);
                      *(short *)(puVar8 + 0x26) = sVar23 + 1;
                    } while ((int)(short)(sVar23 + 1) < *(int *)((int)pvVar3 + 0x130));
                  }
                }
                else {
                  lVar26 = fn_82C3BA80(param_1,iVar9,*(undefined4 *)((int)pvVar3 + 0x130));
                  if ((int)lVar26 < 0) {
                    return lVar26;
                  }
                }
                *(int *)((int)pvVar3 + 0xe0) =
                     (int)*(short *)(*(short *)(iVar9 + 0x72) * 2 +
                                    *(int *)(*(int *)(iVar9 + 0x1a8) + 8));
                *(undefined2 *)(puVar8 + 0x26) = 0;
              }
              else if (uVar25 == 0) goto LAB_82c344a8;
              iVar28 = *piVar17;
              if (1 < *(int *)((int)pvVar3 + 0x130)) {
                iVar22 = 1;
                iVar21 = 4;
                do {
                  if (iVar28 < *(int *)(iVar21 + (int)piVar17)) {
                    iVar28 = *(int *)(iVar21 + (int)piVar17);
                  }
                  sVar23 = (short)iVar22 + 1;
                  iVar22 = (int)sVar23;
                  iVar21 = iVar22 << 2;
                } while ((int)sVar23 < *(int *)((int)pvVar3 + 0x130));
              }
              *(int *)(iVar9 + 0x40) = iVar28;
              *(undefined4 *)(iVar9 + 0x1bc) = 1;
            }
LAB_82c344a8:
            if ((2 < *(int *)((int)pvVar3 + 0x3c)) && (uVar25 == 1)) {
              *(int *)(iVar9 + 0x1ac) = (int)*(short *)(iVar9 + 0x76);
              *(undefined4 *)(iVar9 + 0x1b0) = *(undefined4 *)((int)pvVar3 + 0x130);
            }
            sVar23 = *(short *)((int)puVar8 + 0x96) + 1;
            *(short *)((int)puVar8 + 0x96) = sVar23;
          } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
        }
      }
      else {
        iVar9 = fn_82C39A48(puVar8);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        if (*(int *)((int)pvVar3 + 0x28) == 1) {
          fn_82C39F90(param_1);
        }
      }
      goto LAB_82c34520;
    case 0x21:
      goto switchD_82c32de0_caseD_21;
    case 0x24:
      goto switchD_82c32de0_caseD_24;
    case 0x25:
      goto switchD_82c32de0_caseD_25;
    case 0x26:
      goto switchD_82c32de0_caseD_26;
    case 0x27:
      goto switchD_82c32de0_caseD_27;
    case 0x28:
      iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
      lVar26 = (longlong)iVar9;
      if (iVar9 < 0) {
        return lVar26;
      }
      *(uint *)((int)pvVar3 + 0x8c) = uStack_b0;
      if (uStack_b0 == 1) {
        puVar8[10] = 0x29;
        *(undefined4 *)((int)pvVar3 + 0x7c) = 1;
      }
      else {
        puVar8[10] = 0x24;
      }
      break;
    case 0x29:
      iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
      if (iVar9 < 0) {
        return (longlong)iVar9;
      }
      *(uint *)((int)pvVar3 + 0x94) = uStack_b0;
      puVar8[10] = 0x2a;
    case 0x2a:
      iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
      if (iVar9 < 0) {
        return (longlong)iVar9;
      }
      *(uint *)((int)pvVar3 + 0x9c) = uStack_b0;
      puVar8[10] = 0x27;
switchD_82c32de0_caseD_27:
      iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
      if (iVar9 < 0) {
        return (longlong)iVar9;
      }
      *(uint *)((int)pvVar3 + 0xc0) = uStack_b0;
      puVar8[10] = 0x24;
switchD_82c32de0_caseD_24:
      iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
      if (iVar9 < 0) {
        return (longlong)iVar9;
      }
      *(uint *)((int)pvVar3 + 0xcc) = uStack_b0;
      puVar8[10] = 0x30;
switchD_82c32de0_caseD_30:
      iVar9 = fn_82A75588(puVar8 + 0x38,(uint)*(ushort *)((int)pvVar3 + 0x22));
      lVar26 = (longlong)iVar9;
      if (iVar9 < 0) {
        return lVar26;
      }
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar28 = 0;
        iVar9 = 0;
        do {
          pvVar29 = (void *)(*(short *)(iVar9 + *(int *)((int)pvVar3 + 0x248)) * 0x6f0 +
                            *(int *)((int)pvVar3 + 0x140));
          iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
          if (iVar9 < 0) {
            return (longlong)iVar9;
          }
          *(uint *)((int)pvVar29 + 0x28) = uStack_b0;
          iVar9 = fn_82C1C360(pvVar3,pvVar29);
          lVar26 = (longlong)iVar9;
          if (iVar9 < 0) {
            return lVar26;
          }
          sVar23 = (short)iVar28 + 1;
          iVar28 = (int)sVar23;
          iVar9 = iVar28 << 1;
        } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
      }
      *(undefined4 *)((int)pvVar3 + 0x28) = 0;
      puVar8[10] = 0x12;
switchD_82c32de0_caseD_12:
      if ((((*(int *)((int)pvVar3 + 0x8c) == 1) && (*(int *)((int)pvVar3 + 0xc0) == 1)) &&
          (*(int *)((int)pvVar3 + 0xcc) != 1)) &&
         ((*(int *)((int)pvVar3 + 0x94) != 1 && (*(int *)((int)pvVar3 + 0x9c) != 1)))) {
        iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        if (uStack_b0 == 1) {
          return -0x7ffbfffe;
        }
        *(uint *)((int)pvVar3 + 0xbc) = uStack_b0;
        if ((int)*(short *)((int)pvVar3 + 0x244) != (uint)*(ushort *)((int)pvVar3 + 0x22)) {
          return -0x7ffbfffe;
        }
      }
      puVar8[10] = 0x26;
switchD_82c32de0_caseD_26:
      if (*(int *)((int)pvVar3 + 0x78) == 1) {
        iVar9 = fn_82C30370(puVar8 + 0x38,1,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        *(uint *)((int)pvVar3 + 0xa4) = uStack_b0;
      }
      puVar8[10] = 0x25;
switchD_82c32de0_caseD_25:
      if (*(int *)((int)pvVar3 + 0x78) == 1) {
        if (*(int *)((int)pvVar3 + 0xa4) == 1) {
          iVar9 = fn_82C30370(puVar8 + 0x38,5,&uStack_b0);
          lVar26 = (longlong)iVar9;
          if (iVar9 < 0) {
            return lVar26;
          }
          *(short *)((int)pvVar3 + 0xa8) = (short)uStack_b0 + 1;
        }
      }
      else if ((*(int *)((int)pvVar3 + 0xc0) == 1) && (*(int *)((int)pvVar3 + 0xcc) != 1)) {
        iVar9 = fn_82C30370(puVar8 + 0x38,6,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        if (0x3f < uStack_b0) {
          return -0x7ffbfffe;
        }
        if ((short)uStack_b0 < 0) {
          return -0x7ffbfffe;
        }
        *(int *)((int)pvVar3 + 0x278) = (int)(short)uStack_b0;
      }
      puVar8[10] = 0x2c;
switchD_82c32de0_caseD_2c:
      if ((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) {
        iVar9 = fn_82C30370(puVar8 + 0x38,4,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        sVar23 = (short)uStack_b0;
        if (0xc < sVar23) {
          return -0x7ffbfffe;
        }
        if (sVar23 < 0) {
          return -0x7ffbfffe;
        }
        *(short *)((int)pvVar3 + 0xaa) = sVar23;
      }
      puVar8[10] = 0x2e;
switchD_82c32de0_caseD_2e:
      if ((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) {
        iVar9 = fn_82C30370(puVar8 + 0x38,3,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        iVar9 = (short)uStack_b0 + 1;
        if (iVar9 < 1) {
          return -0x7ffbfffe;
        }
        if (8 < iVar9) {
          return -0x7ffbfffe;
        }
        *(short *)((int)pvVar3 + 0xac) = (short)uStack_b0 + 1;
      }
      puVar8[10] = 0x2d;
switchD_82c32de0_caseD_2d:
      if ((*(int *)((int)pvVar3 + 0xcc) != 1) && (*(int *)((int)pvVar3 + 0xc0) == 1)) {
        iVar9 = fn_82C30370(puVar8 + 0x38,8,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        *(short *)((int)pvVar3 + 0xae) = (short)uStack_b0 + 1;
      }
      if (*(int *)((int)pvVar3 + 0x8c) != 1) {
        puVar8[10] = 8;
        break;
      }
      uVar19 = 3;
      goto LAB_82c34524;
    case 0x2c:
      goto switchD_82c32de0_caseD_2c;
    case 0x2d:
      goto switchD_82c32de0_caseD_2d;
    case 0x2e:
      goto switchD_82c32de0_caseD_2e;
    case 0x30:
      goto switchD_82c32de0_caseD_30;
    case 0x34:
      puVar30 = puVar8 + 0x38;
      iVar9 = fn_82A75588(puVar30,*(ushort *)((int)pvVar3 + 0x22) + 1);
      if (iVar9 < 0) {
        return (longlong)iVar9;
      }
      if (*(short *)((int)pvVar3 + 0x22) == 1) {
        iVar9 = fn_82C30370(puVar30,1,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x28) = uStack_b0;
        iVar9 = *(int *)((int)pvVar3 + 0x140);
        *(undefined4 *)(iVar9 + 0x44) = 0;
        uVar20 = (uint)LZCOUNT(*(undefined4 *)(iVar9 + 0x28));
        *(undefined4 *)((int)pvVar3 + 0x11c) = 0;
      }
      else {
        iVar9 = fn_82C30370(puVar30,1,&uStack_b0);
        if (iVar9 < 0) {
          return (longlong)iVar9;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x44) = uStack_b0;
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x734) = uStack_b0;
        *(uint *)((int)pvVar3 + 0x11c) = uStack_b0;
        iVar9 = fn_82C30370(puVar30,1,&uStack_b0);
        if (iVar9 < 0) {
          return (longlong)iVar9;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x28) = uStack_b0;
        iVar9 = fn_82C30370(puVar30,1,&uStack_b0);
        lVar26 = (longlong)iVar9;
        if (iVar9 < 0) {
          return lVar26;
        }
        *(uint *)(*(int *)((int)pvVar3 + 0x140) + 0x718) = uStack_b0;
        iVar9 = *(int *)((int)pvVar3 + 0x140);
        uVar20 = (uint)LZCOUNT(*(undefined4 *)(iVar9 + 0x718)) &
                 (uint)LZCOUNT(*(undefined4 *)(iVar9 + 0x28));
        fn_82C398E0(puVar8,iVar9 + 0x6f0,(ushort)(*(int *)(iVar9 + 0x44) == 1));
      }
      *(undefined4 *)((int)pvVar3 + 0x128) = 1;
      if (uVar20 >> 5 != 0) {
        if (*(int *)((int)pvVar3 + 0x118) != 0) goto LAB_82c34604;
        *(undefined2 *)((int)puVar8 + 0x96) = 0;
        if (0 < *(short *)((int)pvVar3 + 0x244)) {
          do {
            iVar9 = *(short *)(*(short *)((int)puVar8 + 0x96) * 2 + *(int *)((int)pvVar3 + 0x248)) *
                    0x6f0 + *(int *)((int)pvVar3 + 0x140);
            puVar5 = *(undefined1 **)(*(int *)(iVar9 + 0x1a8) + 0x10);
            if (*(short *)(iVar9 + 0x72) < 1) {
              *puVar5 = 1;
            }
            else {
              *puVar5 = 0;
            }
            sVar23 = *(short *)((int)puVar8 + 0x96) + 1;
            *(short *)((int)puVar8 + 0x96) = sVar23;
          } while (sVar23 < *(short *)((int)pvVar3 + 0x244));
        }
        *(undefined2 *)((int)puVar8 + 0x96) = 0;
LAB_82c345f0:
        iVar9 = fn_82C39A48(puVar8);
        lVar26 = (longlong)iVar9;
LAB_82c345fc:
        if ((int)lVar26 < 0) {
          return lVar26;
        }
LAB_82c34604:
        puVar8[10] = 10;
        return lVar26;
      }
      puVar8[10] = 4;
    }
    if (puVar8[10] == 10) {
      return lVar26;
    }
  } while( true );
}
