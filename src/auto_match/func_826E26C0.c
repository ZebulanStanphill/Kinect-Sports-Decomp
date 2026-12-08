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

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C498();
extern int fn_82680AC8();
extern unsigned short fn_826A6A38();
extern void fn_826A9280();
extern unsigned char fn_826DF4E8();
extern int fn_826DF848();
extern void fn_826DFA28();
extern int fn_826E20C0();
extern int fn_826F4A18();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_826E26C0(void *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  uint uVar7;
  ushort uVar11;
  uchar uVar14;
  ushort uVar12;
  ushort uVar13;
  int iVar8;
  void *pvVar9;
  byte bVar15;
  uint uVar10;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined1 *puVar20;
  char *pcVar21;
  uint uVar22;
  longlong lVar23;
  uint uVar24;
  uint auStack_60 [2];
  
  uVar11 = fn_826A6A38(param_1);
  uVar14 = fn_826DF4E8((int)param_1);
  uVar12 = fn_826A6A38(param_1);
  uVar13 = fn_826A6A38(param_1);
  uVar7 = (uint)uVar12;
  fn_826A9280((int)param_1 + 0x14,0xffffffff8200d048,*param_2,uVar11,uVar14,uVar7,uVar13);
  pvVar9 = (void *)0x0;
  piVar4 = *(int **)(*(int *)((int)param_1 + 0x10) + 0x28);
  if (piVar4 == (int *)0x0) {
    fn_826DFA28((int)param_1 + 0x14,0xffffffff8200cfd0);
  }
  else {
    iVar8 = fn_826DF848(param_1);
    uVar22 = (uint)uVar13;
    uVar24 = (uint)uVar12;
    if (*param_2 == 0x14) {
      pvVar9 = (void *)fn_82680AC8(2,uVar7,uVar13,iVar8);
      if (uVar14 == '\x03') {
        bVar15 = fn_826DF4E8((int)param_1);
        uVar7 = uVar7 + 3 & 0xfffffffc;
        iVar19 = (bVar15 + 1) * 3;
        iVar17 = uVar22 * uVar7 + iVar19;
        uVar10 = fn_8267B890(lbl_831E7E64,iVar17);
        iVar8 = *(int *)((int)param_1 + 0x314);
        if (iVar8 == 0) {
          iVar8 = (int)param_1 + 0x28;
        }
        (**(code **)(*piVar4 + 8))(piVar4,iVar8,uVar10,iVar17);
        iVar8 = 0;
        if (uVar13 != 0) {
          iVar19 = iVar19 + uVar10;
          do {
            iVar17 = 0;
            if (uVar12 != 0) {
              puVar18 = (undefined1 *)
                        (*(int *)((int)pvVar9 + 0x14) * iVar8 + *(int *)((int)pvVar9 + 0x18) + -1);
              do {
                pbVar5 = (byte *)(iVar19 + iVar17);
                iVar17 = iVar17 + 1;
                puVar20 = (undefined1 *)((uint)*pbVar5 * 3 + uVar10);
                puVar18[1] = *puVar20;
                puVar18[2] = puVar20[1];
                puVar18 = puVar18 + 3;
                *puVar18 = puVar20[2];
              } while (iVar17 < (int)uVar24);
            }
            iVar8 = iVar8 + 1;
            iVar19 = iVar19 + uVar7;
          } while (iVar8 < (int)uVar22);
        }
      }
      else if (uVar14 == '\x04') {
        uVar7 = uVar7 * 2 + 3 & 0xfffffffc;
        lVar23 = (longlong)(int)uVar22 * (longlong)(int)uVar7;
        uVar10 = fn_8267B890(lbl_831E7E64,(int)lVar23);
        iVar8 = *(int *)((int)param_1 + 0x314);
        if (iVar8 == 0) {
          iVar8 = (int)param_1 + 0x28;
        }
        (**(code **)(*piVar4 + 8))(piVar4,iVar8,uVar10,lVar23);
        iVar8 = 0;
        uVar16 = uVar10;
        if (uVar13 != 0) {
          do {
            iVar19 = 0;
            if (uVar12 != 0) {
              puVar18 = (undefined1 *)(uVar16 - 1);
              pcVar21 = (char *)(*(int *)((int)pvVar9 + 0x14) * iVar8 + *(int *)((int)pvVar9 + 0x18)
                                + -1);
              do {
                cVar1 = puVar18[1];
                iVar19 = iVar19 + 1;
                puVar18 = puVar18 + 2;
                uVar13 = CONCAT11(*puVar18,cVar1);
                pcVar21[1] = (byte)(uVar13 >> 7) & 0xf8;
                pcVar21[2] = (byte)(uVar13 >> 2) & 0xf8;
                pcVar21 = pcVar21 + 3;
                *pcVar21 = cVar1 << 3;
              } while (iVar19 < (int)uVar24);
            }
            iVar8 = iVar8 + 1;
            uVar16 = uVar16 + uVar7;
          } while (iVar8 < (int)uVar22);
        }
      }
      else {
        if (uVar14 != '\x05') goto LAB_826e2cb8;
        lVar23 = (longlong)(int)uVar22 * (longlong)(int)(uVar7 * 4);
        uVar10 = fn_8267B890(lbl_831E7E64,(int)lVar23);
        iVar8 = *(int *)((int)param_1 + 0x314);
        if (iVar8 == 0) {
          iVar8 = (int)param_1 + 0x28;
        }
        (**(code **)(*piVar4 + 8))(piVar4,iVar8,uVar10,lVar23);
        iVar8 = 0;
        if (uVar13 != 0) {
          iVar19 = uVar10 + 3;
          do {
            iVar17 = 0;
            if (uVar12 != 0) {
              puVar20 = (undefined1 *)
                        (iVar8 * *(int *)((int)pvVar9 + 0x14) + *(int *)((int)pvVar9 + 0x18) + -1);
              puVar18 = (undefined1 *)(iVar19 + -6);
              do {
                puVar6 = puVar18 + 5;
                iVar17 = iVar17 + 1;
                uVar2 = puVar18[6];
                puVar18 = puVar18 + 4;
                uVar3 = *puVar18;
                puVar20[2] = *puVar6;
                puVar20[1] = uVar3;
                puVar20 = puVar20 + 3;
                *puVar20 = uVar2;
              } while (iVar17 < (int)uVar24);
            }
            iVar8 = iVar8 + 1;
            iVar19 = iVar19 + uVar7 * 4;
          } while (iVar8 < (int)uVar22);
        }
      }
    }
    else {
      pvVar9 = (void *)fn_82680AC8(1,uVar7,uVar13,iVar8);
      if (uVar14 == '\x03') {
        bVar15 = fn_826DF4E8((int)param_1);
        uVar7 = uVar7 + 3 & 0xfffffffc;
        iVar19 = (bVar15 + 1) * 4;
        iVar17 = uVar22 * uVar7 + iVar19;
        uVar10 = fn_8267B890(lbl_831E7E64,iVar17);
        iVar8 = *(int *)((int)param_1 + 0x314);
        if (iVar8 == 0) {
          iVar8 = (int)param_1 + 0x28;
        }
        (**(code **)(*piVar4 + 8))(piVar4,iVar8,uVar10,iVar17);
        iVar8 = 0;
        if (uVar13 != 0) {
          iVar19 = uVar10 + iVar19;
          do {
            iVar17 = 0;
            if (uVar12 != 0) {
              puVar18 = (undefined1 *)
                        (iVar8 * *(int *)((int)pvVar9 + 0x14) + *(int *)((int)pvVar9 + 0x18) + -1);
              do {
                pbVar5 = (byte *)(iVar19 + iVar17);
                iVar17 = iVar17 + 1;
                puVar20 = (undefined1 *)((uint)*pbVar5 * 4 + uVar10);
                puVar18[1] = *puVar20;
                puVar18[2] = puVar20[1];
                puVar18[3] = puVar20[2];
                puVar18 = puVar18 + 4;
                *puVar18 = puVar20[3];
              } while (iVar17 < (int)uVar24);
            }
            iVar8 = iVar8 + 1;
            iVar19 = iVar19 + uVar7;
          } while (iVar8 < (int)uVar22);
        }
      }
      else {
        if (uVar14 != '\x04') {
          if (uVar14 == '\x05') {
            iVar8 = *(int *)((int)param_1 + 0x314);
            if (iVar8 == 0) {
              iVar8 = (int)param_1 + 0x28;
            }
            (**(code **)(*piVar4 + 8))
                      (piVar4,iVar8,*(undefined4 *)((int)pvVar9 + 0x18),
                       (longlong)(int)uVar24 * (longlong)(int)uVar22 * 4 & 0xfffffffc);
            iVar8 = 0;
            if (uVar13 != 0) {
              do {
                iVar19 = 0;
                if (uVar12 != 0) {
                  puVar18 = (undefined1 *)
                            (iVar8 * *(int *)((int)pvVar9 + 0x14) + *(int *)((int)pvVar9 + 0x18) +
                            -1);
                  do {
                    iVar19 = iVar19 + 1;
                    uVar2 = puVar18[1];
                    puVar18[1] = puVar18[2];
                    puVar18[2] = puVar18[3];
                    puVar18[3] = puVar18[4];
                    puVar18 = puVar18 + 4;
                    *puVar18 = uVar2;
                  } while (iVar19 < (int)uVar24);
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)uVar22);
            }
            fn_826E20C0(pvVar9);
          }
          goto LAB_826e2cb8;
        }
        uVar7 = uVar7 * 2 + 3 & 0xfffffffc;
        lVar23 = (longlong)(int)uVar22 * (longlong)(int)uVar7;
        uVar10 = fn_8267B890(lbl_831E7E64,(int)lVar23);
        iVar8 = *(int *)((int)param_1 + 0x314);
        if (iVar8 == 0) {
          iVar8 = (int)param_1 + 0x28;
        }
        (**(code **)(*piVar4 + 8))(piVar4,iVar8,uVar10,lVar23);
        iVar8 = 0;
        uVar16 = uVar10;
        if (uVar13 != 0) {
          do {
            iVar19 = 0;
            if (uVar12 != 0) {
              puVar18 = (undefined1 *)(uVar16 - 1);
              pcVar21 = (char *)(*(int *)((int)pvVar9 + 0x14) * iVar8 + *(int *)((int)pvVar9 + 0x18)
                                + -1);
              do {
                cVar1 = puVar18[1];
                puVar18 = puVar18 + 2;
                uVar2 = *puVar18;
                iVar19 = iVar19 + 1;
                pcVar21[1] = -1;
                uVar13 = CONCAT11(uVar2,cVar1);
                pcVar21[2] = (byte)(uVar13 >> 7) & 0xf8;
                pcVar21[3] = (byte)(uVar13 >> 2) & 0xf8;
                pcVar21 = pcVar21 + 4;
                *pcVar21 = cVar1 << 3;
              } while (iVar19 < (int)uVar24);
            }
            iVar8 = iVar8 + 1;
            uVar16 = uVar16 + uVar7;
          } while (iVar8 < (int)uVar22);
        }
      }
    }
    fn_8267BE38(uVar10);
  }
LAB_826e2cb8:
  auStack_60[0] = (uint)uVar11;
  fn_826F4A18(param_1,auStack_60,pvVar9);
  if (pvVar9 != (void *)0x0) {
    fn_8267C498(pvVar9);
  }
  return;
}
