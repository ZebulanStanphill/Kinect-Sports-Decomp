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

extern void fn_82681838();
extern void fn_82681898();
extern void fn_8268BEA8();
extern void fn_826944C8();
extern unsigned char fn_82695608();
extern int fn_826959C8();
extern int fn_82695DA0();
extern int fn_826961B0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696D38();
extern int fn_826972E0();
extern int fn_82697610();
extern void fn_826A1F38();
extern int fn_826C1BA0();
extern void fn_8278B0C8();
extern void fn_8278B1D8();
extern void fn_8278B208();
extern void fn_8278B268();
extern void fn_8278B290();
extern void fn_8278BC88();
extern void fn_8278D038();
extern void fn_8278D2E0();
extern int fn_8278D368();
extern unsigned int lbl_82001394;
extern unsigned int lbl_82011738;
extern unsigned int lbl_82011754;
extern unsigned int lbl_8201178C;
extern unsigned int lbl_821ADAE0;
extern unsigned int lbl_821CDAE4;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_82734260(int param_1,void *param_2,undefined4 *param_3,char *param_4,undefined8 param_5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar7;
  uchar uVar10;
  uint uVar8;
  int iVar9;
  undefined8 uVar6;
  byte *pbVar11;
  ushort uVar14;
  char *pcVar12;
  byte bVar16;
  undefined2 uVar15;
  char *pcVar13;
  byte *pbVar18;
  byte *pbVar19;
  longlong lVar17;
  int iVar20;
  double dVar21;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 *apuStack_a8 [2];
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined1 auStack_80 [4];
  uchar uStack_7c;
  undefined1 auStack_70 [8];
  double dStack_68;
  
  fn_82695DA0(auStack_80,param_4);
  pcVar12 = "align";
  pbVar19 = *(byte **)*param_3;
  pbVar18 = pbVar19;
  do {
    bVar16 = *pbVar18;
    bVar1 = *pcVar12;
    if (bVar16 == 0) break;
    pbVar18 = pbVar18 + 1;
    pcVar12 = pcVar12 + 1;
  } while (bVar16 == bVar1);
  if (bVar16 == bVar1) {
    fn_82696D38(apuStack_a8,param_4,param_2,0xffffffffffffffff,0);
    pbVar11 = &lbl_821ADAE0;
    pbVar19 = (byte *)*apuStack_a8[0];
    pbVar18 = pbVar19;
    do {
      bVar16 = *pbVar18;
      bVar1 = *pbVar11;
      if (bVar16 == 0) break;
      pbVar18 = pbVar18 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar16 == bVar1);
    if (bVar16 == bVar1) {
      uVar14 = *(ushort *)(param_1 + 0x62) & 0xf9fe | 1;
LAB_82734414:
      *(ushort *)(param_1 + 0x62) = uVar14;
    }
    else {
      pcVar12 = "right";
      pbVar18 = pbVar19;
      do {
        bVar16 = *pbVar18;
        bVar1 = *pcVar12;
        if (bVar16 == 0) break;
        pbVar18 = pbVar18 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar16 == bVar1);
      if (bVar16 == bVar1) {
        uVar14 = *(ushort *)(param_1 + 0x62) & 0xf9fe | 0x201;
        goto LAB_82734414;
      }
      pcVar12 = "center";
      pbVar18 = pbVar19;
      do {
        bVar16 = *pbVar18;
        bVar1 = *pcVar12;
        if (bVar16 == 0) break;
        pbVar18 = pbVar18 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar16 == bVar1);
      if (bVar16 == bVar1) {
        uVar14 = *(ushort *)(param_1 + 0x62) | 0x601;
        goto LAB_82734414;
      }
      pcVar12 = "justify";
      do {
        bVar16 = *pbVar19;
        bVar1 = *pcVar12;
        if (bVar16 == 0) break;
        pbVar19 = pbVar19 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar16 == bVar1);
      if (bVar16 == bVar1) {
        uVar14 = *(ushort *)(param_1 + 0x62) & 0xf9fe | 0x401;
        goto LAB_82734414;
      }
      *(ushort *)(param_1 + 0x62) = *(ushort *)(param_1 + 0x62) & 0xf9fe;
      fn_826959C8(auStack_80);
      auStack_80[0] = 1;
    }
    lVar17 = (ulonglong)(uint)apuStack_a8[0][2] - 1;
    apuStack_a8[0][2] = (int)lVar17;
LAB_82734444:
    if (lVar17 == 0) {
      fn_826944C8((int)apuStack_a8[0]);
    }
  }
  else {
    pcVar12 = "blockIndent";
    pbVar18 = pbVar19;
    do {
      bVar16 = *pbVar18;
      bVar1 = *pcVar12;
      if (bVar16 == 0) break;
      pbVar18 = pbVar18 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar16 == bVar1);
    if (bVar16 == bVar1) {
      cVar2 = *param_4;
      if (cVar2 != '\x01') {
        if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
          bVar4 = true;
        }
        if (!bVar4) {
          iVar7 = fn_82697610(param_4,param_2);
          uStack_a0 = (ulonglong)iVar7;
          fn_82681898(auStack_80,(double)(longlong)uStack_a0);
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          else if (0x2d0 < iVar7) {
            iVar7 = 0x2d0;
          }
          *(short *)(param_1 + 0x58) = (short)iVar7;
          uVar14 = *(ushort *)(param_1 + 0x62) | 2;
          goto LAB_82734508;
        }
      }
      uVar14 = *(ushort *)(param_1 + 0x62) & 0xfffd;
      *(undefined2 *)(param_1 + 0x58) = 0;
      goto LAB_82734524;
    }
    pbVar11 = &lbl_8201178C;
    pbVar18 = pbVar19;
    do {
      bVar16 = *pbVar18;
      bVar1 = *pbVar11;
      if (bVar16 == 0) break;
      pbVar18 = pbVar18 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar16 == bVar1);
    if (bVar16 != bVar1) {
      pcVar12 = "bullet";
      pbVar18 = pbVar19;
      do {
        bVar16 = *pbVar18;
        bVar1 = *pcVar12;
        if (bVar16 == 0) break;
        pbVar18 = pbVar18 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar16 == bVar1);
      if (bVar16 == bVar1) {
        cVar2 = *param_4;
        if (cVar2 != '\x01') {
          if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
            bVar4 = true;
          }
          if (!bVar4) {
            uVar10 = fn_82695608(param_4,param_2);
            fn_826959C8(auStack_80);
            auStack_80[0] = 2;
            if (uVar10 == '\0') {
              uVar14 = *(ushort *)(param_1 + 0x62) & 0x7fff;
            }
            else {
              uVar14 = *(ushort *)(param_1 + 0x62) | 0x8000;
            }
            *(ushort *)(param_1 + 0x62) = uVar14;
            *(ushort *)(param_1 + 0x62) = uVar14 | 0x80;
            uStack_7c = uVar10;
            goto LAB_82735364;
          }
        }
        *(ushort *)(param_1 + 0x62) = *(ushort *)(param_1 + 0x62) & 0x7f7f;
        goto LAB_82735358;
      }
      pbVar11 = &lbl_821CDAE4;
      pbVar18 = pbVar19;
      do {
        bVar16 = *pbVar18;
        bVar1 = *pbVar11;
        if (bVar16 == 0) break;
        pbVar18 = pbVar18 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar16 == bVar1);
      if (bVar16 == bVar1) {
        cVar2 = *param_4;
        if (cVar2 != '\x01') {
          if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
            bVar4 = true;
          }
          if (!bVar4) {
            uVar8 = fn_82697610(param_4,param_2);
            uStack_a0 = (ulonglong)uVar8;
            fn_82681898(auStack_80,(double)uStack_a0);
            uVar14 = *(ushort *)(param_1 + 0x4a) | 1;
            *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xff000000 | uVar8 & 0xffffff;
LAB_8273475c:
            *(ushort *)(param_1 + 0x4a) = uVar14;
            goto LAB_82735364;
          }
        }
        uVar8 = 0xff000000;
        uVar14 = *(ushort *)(param_1 + 0x4a) & 0xfffe;
LAB_8273534c:
        *(uint *)(param_1 + 0x40) = uVar8;
        goto LAB_82735350;
      }
      pbVar11 = &lbl_82001394;
      pbVar18 = pbVar19;
      do {
        bVar16 = *pbVar18;
        bVar1 = *pbVar11;
        if (bVar16 == 0) break;
        pbVar18 = pbVar18 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar16 == bVar1);
      if (bVar16 != bVar1) {
        pcVar12 = "indent";
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pcVar12;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              iVar7 = fn_82697610(param_4,param_2);
              uStack_a0 = (ulonglong)iVar7;
              fn_82681898(auStack_80,(double)(longlong)uStack_a0);
              if (iVar7 < -0x2d0) {
                iVar7 = -0x2d0;
              }
              else if (0x2d0 < iVar7) {
                iVar7 = 0x2d0;
              }
              *(short *)(param_1 + 0x5a) = (short)iVar7;
              uVar14 = *(ushort *)(param_1 + 0x62) | 4;
              goto LAB_82734508;
            }
          }
          uVar14 = *(ushort *)(param_1 + 0x62) & 0xfffb;
          *(undefined2 *)(param_1 + 0x5a) = 0;
          goto LAB_82734524;
        }
        pcVar12 = "italic";
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pcVar12;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              uVar10 = fn_82695608(param_4,param_2);
              fn_826959C8(auStack_80);
              auStack_80[0] = 2;
              uStack_7c = uVar10;
              fn_8278D368(param_1 + 0x20,uVar10);
              goto LAB_82735364;
            }
          }
          bVar16 = *(byte *)(param_1 + 0x48) & 0xfd;
          uVar14 = *(ushort *)(param_1 + 0x4a) & 0xffdf;
          goto LAB_827345dc;
        }
        pcVar12 = "leading";
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pcVar12;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              iVar7 = fn_82697610(param_4,param_2);
              uStack_a0 = (ulonglong)iVar7;
              fn_82681898(auStack_80,(double)(longlong)uStack_a0);
              if (iVar7 < -0x2d0) {
                iVar7 = -0x2d0;
              }
              else if (0x2d0 < iVar7) {
                iVar7 = 0x2d0;
              }
              *(short *)(param_1 + 0x5c) = (short)iVar7;
              uVar14 = *(ushort *)(param_1 + 0x62) | 8;
LAB_82734508:
              *(ushort *)(param_1 + 0x62) = uVar14;
              goto LAB_82735364;
            }
          }
          uVar14 = *(ushort *)(param_1 + 0x62) & 0xfff7;
          *(undefined2 *)(param_1 + 0x5c) = 0;
LAB_82734524:
          *(ushort *)(param_1 + 0x62) = uVar14;
          goto LAB_82735358;
        }
        pcVar12 = "leftMargin";
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pcVar12;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              iVar7 = fn_82697610(param_4,param_2);
              uStack_a0 = (ulonglong)iVar7;
              fn_82681898(auStack_80,(double)(longlong)uStack_a0);
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              else if (0x2d0 < iVar7) {
                iVar7 = 0x2d0;
              }
              *(short *)(param_1 + 0x5e) = (short)iVar7;
              uVar14 = *(ushort *)(param_1 + 0x62) | 0x10;
              goto LAB_82734508;
            }
          }
          uVar14 = *(ushort *)(param_1 + 0x62) & 0xffef;
          *(undefined2 *)(param_1 + 0x5e) = 0;
          goto LAB_82734524;
        }
        pcVar12 = "rightMargin";
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pcVar12;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              iVar7 = fn_82697610(param_4,param_2);
              uStack_a0 = (ulonglong)iVar7;
              fn_82681898(auStack_80,(double)(longlong)uStack_a0);
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              else if (0x2d0 < iVar7) {
                iVar7 = 0x2d0;
              }
              *(short *)(param_1 + 0x60) = (short)iVar7;
              uVar14 = *(ushort *)(param_1 + 0x62) | 0x20;
              goto LAB_82734508;
            }
          }
          uVar14 = *(ushort *)(param_1 + 0x62) & 0xffdf;
          *(undefined2 *)(param_1 + 0x60) = 0;
          goto LAB_82734524;
        }
        pbVar11 = &lbl_82011754;
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pbVar11;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              uVar8 = fn_82697610(param_4,param_2);
              uStack_a0 = (ulonglong)(int)uVar8;
              fn_82681898(auStack_80,(double)(longlong)uStack_a0);
              if (-1 < (int)uVar8) {
                if (0x7f < (int)uVar8) {
                  uVar14 = *(ushort *)(param_1 + 0x4a) | 8;
                  *(undefined2 *)(param_1 + 0x46) = 0x9ec;
                  goto LAB_8273475c;
                }
                uStack_a0 = (ulonglong)uVar8;
                if (3276.8 <= (double)uStack_a0) {
                  uVar15 = 0xffff;
                }
                else {
                  uStack_a0 = (ulonglong)((double)uStack_a0 * 20.0);
                  uVar15 = (*((unsigned char *)(&(uStack_a0)) + 6));
                }
                *(undefined2 *)(param_1 + 0x46) = uVar15;
                *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) | 8;
              }
              goto LAB_82735364;
            }
          }
          uVar14 = *(ushort *)(param_1 + 0x4a) & 0xfff7;
          *(undefined2 *)(param_1 + 0x46) = 0;
          goto LAB_82735350;
        }
        pcVar12 = "tabStops";
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pcVar12;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              if (cVar2 == '\x06') {
                iVar7 = fn_82696958(param_4,param_2);
                iVar7 = (**(code **)(*(int *)(iVar7 + 0x10) + 8))();
                if (iVar7 == 7) {
                  iVar9 = fn_82696958(param_4,param_2);
                  fn_8278BC88(param_1 + 0x4c,(ulonglong)*(uint *)(iVar9 + 0x38));
                  uVar8 = 0;
                  *(ushort *)(param_1 + 0x62) = *(ushort *)(param_1 + 0x62) | 0x40;
                  iVar7 = *(int *)(iVar9 + 0x38);
                  if (0 < iVar7) {
                    iVar20 = 0;
                    do {
                      dVar21 = (double)fn_826972E0(*(undefined4 *)(*(int *)(iVar9 + 0x34) + iVar20),
                                                   param_2);
                      uStack_a0 = (ulonglong)dVar21;
                      uVar5 = (*((unsigned int *)(&(uStack_a0)) + 1));
                      uStack_90 = uStack_a0 & 0xffffffff;
                      dStack_68 = (double)uStack_90;
                      auStack_70[0] = 3;
                      fn_826A1F38(iVar9,uVar8,(int)auStack_70);
                      fn_82696330(auStack_70);
                      fn_8278B268(param_1 + 0x4c,uVar8,uVar5);
                      uVar8 = uVar8 + 1;
                      iVar20 = iVar20 + 4;
                    } while ((int)uVar8 < iVar7);
                  }
                  uVar6 = fn_826961B0(&uStack_90,iVar9);
                  uVar6 = fn_826C1BA0(param_1,param_2,param_3,uVar6,param_5);
                  fn_82696330(&uStack_90);
                  goto LAB_82734ecc;
                }
              }
              goto LAB_82735364;
            }
          }
          fn_8278B290(param_1 + 0x4c);
          *(ushort *)(param_1 + 0x62) = *(ushort *)(param_1 + 0x62) & 0xffbf;
          goto LAB_82735358;
        }
        pcVar12 = "underline";
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pcVar12;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              uVar10 = fn_82695608(param_4,param_2);
              fn_826959C8(auStack_80);
              auStack_80[0] = 2;
              uStack_7c = uVar10;
              fn_8278B1D8((void *)(param_1 + 0x20),uVar10);
              goto LAB_82735364;
            }
          }
          bVar16 = *(byte *)(param_1 + 0x48) & 0xfb;
          uVar14 = *(ushort *)(param_1 + 0x4a) & 0xffbf;
          goto LAB_827345dc;
        }
        pbVar11 = &lbl_82011738;
        pbVar18 = pbVar19;
        do {
          bVar16 = *pbVar18;
          bVar1 = *pbVar11;
          if (bVar16 == 0) break;
          pbVar18 = pbVar18 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar16 == bVar1);
        if (bVar16 == bVar1) {
          cVar2 = *param_4;
          if (cVar2 != '\x01') {
            if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
              bVar4 = true;
            }
            if (!bVar4) {
              fn_82696D38(&puStack_ac,param_4,param_2,0xffffffffffffffff,0);
              fn_82681838(auStack_80,&puStack_ac);
              fn_8278B0C8((void *)(param_1 + 0x20),(void *)*puStack_ac,-1);
              puStack_b0 = puStack_ac;
              goto LAB_8273481c;
            }
          }
          fn_8268BEA8((void *)(param_1 + 0x30));
          *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) & 0xfeff;
          goto LAB_82735358;
        }
        if (7 < *(byte *)((int)param_2 + 0x7c)) {
          pcVar12 = "letterSpacing";
          pbVar18 = pbVar19;
          do {
            bVar16 = *pbVar18;
            bVar1 = *pcVar12;
            if (bVar16 == 0) break;
            pbVar18 = pbVar18 + 1;
            pcVar12 = pcVar12 + 1;
          } while (bVar16 == bVar1);
          if (bVar16 == bVar1) {
            cVar2 = *param_4;
            if (cVar2 != '\x01') {
              if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
                bVar4 = true;
              }
              if (!bVar4) {
                iVar7 = fn_82697610(param_4,param_2);
                uStack_90 = (ulonglong)iVar7;
                fn_82681898(auStack_80,(double)(longlong)uStack_90);
                if (iVar7 < -0x2d0) {
                  iVar7 = -0x2d0;
                }
                else if (0x2d0 < iVar7) {
                  iVar7 = 0x2d0;
                }
                *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) | 2;
                (*((unsigned char *)(&(uStack_90)) + 6)) = (undefined2)(int)((float)(longlong)iVar7 * 20.0);
                *(undefined2 *)(param_1 + 0x44) = (*((unsigned char *)(&(uStack_90)) + 6));
                uStack_90 = (longlong)(int)((float)(longlong)iVar7 * 20.0);
                goto LAB_82735238;
              }
            }
            uVar14 = *(ushort *)(param_1 + 0x4a) & 0xfffd;
            *(undefined2 *)(param_1 + 0x44) = 0;
          }
          else {
            pcVar12 = "kerning";
            do {
              bVar16 = *pbVar19;
              bVar1 = *pcVar12;
              if (bVar16 == 0) break;
              pbVar19 = pbVar19 + 1;
              pcVar12 = pcVar12 + 1;
            } while (bVar16 == bVar1);
            if (bVar16 != bVar1) goto LAB_82735238;
            cVar2 = *param_4;
            if (cVar2 != '\x01') {
              if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
                bVar4 = true;
              }
              if (!bVar4) {
                uVar10 = fn_82695608(param_4,param_2);
                fn_826959C8(auStack_80);
                auStack_80[0] = 2;
                uStack_7c = uVar10;
                fn_8278B208((void *)(param_1 + 0x20),uVar10);
                goto LAB_82735238;
              }
            }
            uVar14 = *(ushort *)(param_1 + 0x4a) & 0xff7f;
            *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xf7;
          }
          *(ushort *)(param_1 + 0x4a) = uVar14;
          fn_826959C8(auStack_80);
          auStack_80[0] = 1;
        }
LAB_82735238:
        if (*(char *)(*(int *)((int)param_2 + 0x78) + 0x2a4) == '\x01') {
          pcVar13 = "alpha";
          pcVar12 = *(char **)*param_3;
          do {
            cVar2 = *pcVar12;
            cVar3 = *pcVar13;
            if (cVar2 == '\0') break;
            pcVar12 = pcVar12 + 1;
            pcVar13 = pcVar13 + 1;
          } while (cVar2 == cVar3);
          if (cVar2 == cVar3) {
            cVar2 = *param_4;
            if (cVar2 != '\x01') {
              if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
                bVar4 = true;
              }
              if (!bVar4) {
                iVar7 = fn_82697610(param_4,param_2);
                uStack_90 = (ulonglong)iVar7;
                fn_82681898(auStack_80,(double)(longlong)uStack_90);
                if (iVar7 < 0) {
                  iVar7 = 0;
                }
                else if (100 < iVar7) {
                  iVar7 = 100;
                }
                *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) | 0x400;
                uStack_90 = (ulonglong)((double)(longlong)iVar7 * 2.5500000000000003);
                *(uint *)(param_1 + 0x40) =
                     (uint)(byte)uStack_90 << 0x18 | *(uint *)(param_1 + 0x40) & 0xffffff;
                goto LAB_82735364;
              }
            }
            uVar8 = *(uint *)(param_1 + 0x40) | 0xff000000;
            uVar14 = *(ushort *)(param_1 + 0x4a) & 0xfbff;
            goto LAB_8273534c;
          }
        }
        goto LAB_82735364;
      }
      cVar2 = *param_4;
      if (cVar2 == '\x01') {
LAB_82734830:
        *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) & 0xeffb;
        goto LAB_82735358;
      }
      if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
        bVar4 = true;
      }
      if (bVar4) goto LAB_82734830;
      fn_82696D38(&puStack_b0,param_4,param_2,0xffffffffffffffff,0);
      fn_82681838(auStack_80,&puStack_b0);
      fn_8278D038((void *)(param_1 + 0x20),(void *)*puStack_b0,0xffffffff);
LAB_8273481c:
      lVar17 = (ulonglong)(uint)puStack_b0[2] - 1;
      puStack_b0[2] = (int)lVar17;
      apuStack_a8[0] = puStack_b0;
      goto LAB_82734444;
    }
    cVar2 = *param_4;
    if (cVar2 != '\x01') {
      if ((cVar2 == '\0') || (bVar4 = false, cVar2 == '\n')) {
        bVar4 = true;
      }
      if (!bVar4) {
        uVar10 = fn_82695608(param_4,param_2);
        fn_826959C8(auStack_80);
        auStack_80[0] = 2;
        uStack_7c = uVar10;
        fn_8278D2E0((void *)(param_1 + 0x20),uVar10);
        goto LAB_82735364;
      }
    }
    bVar16 = *(byte *)(param_1 + 0x48) & 0xfe;
    uVar14 = *(ushort *)(param_1 + 0x4a) & 0xffef;
LAB_827345dc:
    *(byte *)(param_1 + 0x48) = bVar16;
LAB_82735350:
    *(ushort *)(param_1 + 0x4a) = uVar14;
LAB_82735358:
    fn_826959C8(auStack_80);
    auStack_80[0] = 1;
  }
LAB_82735364:
  uVar6 = fn_826C1BA0(param_1,param_2,param_3,auStack_80,param_5);
LAB_82734ecc:
  fn_82696330(auStack_80);
  return uVar6;
}
