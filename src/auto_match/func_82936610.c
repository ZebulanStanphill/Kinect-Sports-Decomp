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

extern int fn_82935720();
extern int fn_82936448();
extern int fn_82936530();
extern unsigned int lbl_8315AEC8;
extern unsigned int lbl_8315B0DC;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char fn_82936610(int param_1,uint *param_2,uint *param_3,uint *param_4,undefined1 *param_5,
                code *param_6,undefined8 param_7)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char *pcVar16;
  undefined **ppuVar17;
  uint uVar18;
  uint uVar20;
  ulonglong uVar19;
  ulonglong uVar21;
  uint *puStack0000001c;
  uint *puStack00000024;
  uint *puStack0000002c;
  undefined1 *puStack00000034;
  char cStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  uint uStack_c4;
  int iStack_c0;
  uint uStack_bc;
  char *pcStack_b8;
  uint uStack_a8;
  
  iStack_c8 = *(int *)(param_1 + 0x34);
  iStack_d4 = *(int *)(param_1 + 0x70);
  uStack_a8 = 0;
  cStack_e0 = '\0';
  uStack_d8 = 0;
  uStack_d0 = 0xffffffff;
  uStack_c4 = 0;
  uVar18 = 0x80000;
  uVar19 = (ulonglong)(iStack_c8 == 1) << 0x1e;
  uVar20 = (uint)uVar19;
  puStack0000001c = param_2;
  puStack00000024 = param_3;
  puStack0000002c = param_4;
  puStack00000034 = param_5;
  if (iStack_d4 != 0) {
    pcStack_b8 = "Expected a value for option \"%s\".";
    uVar18 = 0x80000;
    do {
      piVar12 = (int *)(iStack_d4 + 8);
      iStack_d4 = *(int *)(iStack_d4 + 0xc);
      iVar11 = *(int *)(*piVar12 + 8);
      if (*(int *)(iVar11 + 4) == 3) {
        pcVar5 = *(char **)(iVar11 + 0x18);
        iVar6 = *(int *)(*piVar12 + 0xc);
        if (((iStack_c8 == 0) && (uStack_d0 == 0xffffffff)) && (cStack_e0 == '\0')) {
          if (iVar6 == 0) {
            iVar11 = fn_82935720((void *)(iVar11 + 0x10),&iStack_c0,&uStack_bc);
            if (iVar11 != 0) {
              uStack_d0 = iStack_c0 << 4 | uStack_bc;
              goto switchD_829369b8_caseD_9;
            }
            (*param_6)(param_7,0xffffffff82031874,pcVar5);
          }
          else {
            (*param_6)(param_7,0xffffffff82031830);
          }
          cStack_e0 = '\x01';
        }
        else {
          pcVar16 = pcStack_b8;
          if (iVar6 != 0) {
            if (*(int *)(iVar6 + 4) != 3) goto LAB_82936728;
            piVar12 = (int *)(iVar6 + 0x10);
            uVar13 = 0;
            ppuVar17 = &lbl_8315AEC8;
            do {
              pcVar16 = *ppuVar17;
              pcVar15 = pcVar5;
              do {
                cVar1 = *pcVar16;
                cVar2 = *pcVar15;
                if (cVar1 == '\0') break;
                pcVar16 = pcVar16 + 1;
                pcVar15 = pcVar15 + 1;
              } while (cVar1 == cVar2);
              if (cVar1 == cVar2) {
                if (iStack_c8 == 1) {
                  pcVar16 = "Option \"%s\" is not allowed for a vfetch_mini instruction.";
                  if (ppuVar17[2] == (undefined *)0x0) break;
                }
                else if ((iStack_c8 == 0) && (ppuVar17[3] == (undefined *)0x0)) {
                  pcVar16 = "Option \"%s\" is not allowed for a vfetch instruction.";
                  break;
                }
                bVar3 = *(byte *)(ppuVar17 + 1);
                uVar20 = 1 << (bVar3 & 0x3f);
                if ((uVar20 & uStack_d8) == 0) {
                  uVar13 = 0;
                  bVar4 = *(byte *)((int)ppuVar17 + 5);
                  uVar21 = 0;
                  uStack_d8 = uVar20 | uStack_d8;
                  uStack_dc = 0;
                  uStack_cc = 0;
                  if (bVar4 == 0) {
                    if (*piVar12 == 9) {
                      puVar14 = (undefined4 *)ppuVar17[4];
                      pcVar16 = (char *)*puVar14;
                      goto LAB_82936a2c;
                    }
                    pcVar16 = "Expected an id value for option \"%s\".";
                  }
                  else {
                    if (bVar4 != 1) {
                      if (bVar4 < 3) {
                        iVar11 = fn_82936448(piVar12,&uStack_dc,(int)ppuVar17[5],(int)ppuVar17[4]);
                        if (-1 < iVar11) goto LAB_82936988;
                      }
                      else {
                        if (bVar4 != 3) goto LAB_8293698c;
                        iVar11 = (1 << ((uint)(ppuVar17[4] + -1) & 0x3f)) + -1;
                        iVar11 = fn_82936448(piVar12,&uStack_cc,-1 - iVar11,iVar11);
                        if (-1 < iVar11) {
                          uVar21 = (ulonglong)uStack_cc;
                          goto LAB_8293698c;
                        }
                      }
                      (*param_6)(param_7,0xffffffff8203199c);
                      goto switchD_829369b8_caseD_9;
                    }
                    iVar11 = fn_82936530(piVar12,&uStack_dc);
                    if (-1 < iVar11) {
LAB_82936988:
                      uVar13 = (ulonglong)uStack_dc;
                      goto LAB_8293698c;
                    }
                    pcVar16 = "Expected boolean value option \"%s\".";
                  }
                }
                else {
                  pcVar16 = "Option \"%s\" defined more than once.";
                }
                break;
              }
              uVar13 = uVar13 + 0x18;
              ppuVar17 = ppuVar17 + 6;
              pcVar16 = "Unknown option \"%s\".";
            } while ((uVar13 & 0xffffffff) < 0xd8);
          }
          (*param_6)(param_7,pcVar16,pcVar5);
        }
      }
      else {
LAB_82936728:
        *puStack00000034 = 1;
      }
switchD_829369b8_caseD_9:
      uVar20 = (uint)uVar19;
    } while (iStack_d4 != 0);
  }
  uVar10 = uStack_c4;
  puVar9 = puStack0000002c;
  puVar8 = puStack00000024;
  puVar7 = puStack0000001c;
  if ((iStack_c8 == 0) || ((uStack_d8 & 0x10) != 0)) {
    if ((uStack_c4 != 0) && ((uVar18 & 0x38000000) != 0)) {
      (*param_6)(param_7,0xffffffff820317a8);
    }
  }
  else {
    (*param_6)(param_7,0xffffffff820317f8,*(undefined4 *)(&lbl_8315B0DC + iStack_c8 * 4));
  }
  *puVar7 = uVar18;
  puVar7[1] = uVar20;
  puVar7[2] = uStack_a8;
  *puVar8 = uStack_d0;
  *puVar9 = uVar10;
  return cStack_e0;
LAB_82936a2c:
  pcVar15 = *(char **)(iVar6 + 0x18);
  if (pcVar16 == (char *)0x0) {
    (*param_6)(param_7,0xffffffff82031954,*(char **)(iVar6 + 0x18),pcVar5);
  }
  else {
    do {
      cVar1 = *pcVar16;
      cVar2 = *pcVar15;
      if (cVar1 == '\0') break;
      pcVar16 = pcVar16 + 1;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 == cVar2);
    if (cVar1 != cVar2) goto code_r0x82936a28;
    uVar13 = (ulonglong)*(byte *)(puVar14 + 1);
LAB_8293698c:
    switch(bVar3) {
    case 0:
      uVar18 = (uint)((uVar13 - 1 & 0xffffffff) << 0x1b) & 0x38000000 | uVar18 & 0xc7ffffff;
      break;
    case 1:
      uVar19 = (uVar13 & 1) << 0xc | uVar19 & 0xffffffffffffefff;
      break;
    case 2:
      uVar19 = (uVar13 & 1) << 0xd | uVar19 & 0xffffffffffffdfff;
      break;
    case 3:
      uVar19 = (uVar13 & 1) << 0xf | uVar19 & 0xffffffffffff7fff;
      break;
    case 4:
      uVar19 = (uVar13 & 0x3f) << 0x10 | uVar19 & 0xffffffffffc0ffff;
      break;
    case 5:
      uVar19 = (uVar21 & 0x3f) << 0x18 | uVar19 & 0xffffffffc0ffffff;
      break;
    case 6:
      uVar19 = (uVar13 & 1) << 0x1e | uVar19 & 0xffffffffbfffffff;
      break;
    case 7:
      uStack_a8 = (uint)uVar13 & 0xff | uStack_a8 & 0xffffff00;
      break;
    case 8:
      uStack_a8 = (uint)(uVar21 << 8) & 0x7fffff00 | uStack_a8 & 0x800000ff;
      break;
    case 10:
      uStack_c4 = (uint)uVar13;
    }
  }
  goto switchD_829369b8_caseD_9;
code_r0x82936a28:
  puVar14 = puVar14 + 2;
  pcVar16 = (char *)*puVar14;
  goto LAB_82936a2c;
}
