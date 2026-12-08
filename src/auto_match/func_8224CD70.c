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

extern unsigned int DAT_831d0ef0;
extern unsigned int DAT_831d0ef4;
extern int fn_82230218();
extern int fn_82230300();
extern int fn_82230420();
extern unsigned __int64 fn_8223B688();
extern void fn_8223C478();
extern unsigned int fn_8223C610();
extern int fn_8223DFF0();
extern void fn_82248B90();
extern unsigned char fn_8224DD90();
extern void fn_8224E590();
extern void fn_8224E650();
extern unsigned __int64 fn_8224E928();
extern int fn_8224E978();
extern int fn_8224ED20();
extern int fn_8225C590();
extern void fn_8225D400();
extern int fn_8225DA18();
extern int fn_8225DA70();
extern void fn_8225DB68();
extern void fn_8225DBF8();
extern int fn_8225F160();
extern int fn_8225F580();
extern void fn_822CB340();
extern void fn_82329468();
extern void fn_82381BC0();
extern unsigned int fn_823AB158();
extern unsigned int fn_823AB470();
extern unsigned int fn_823AB478();
extern void fn_8251C428();
extern int fn_82522DF8();
extern int fn_82522ED8();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_82881EE8();
extern unsigned char fn_8288B760();
extern int fn_8288F948();
extern void fn_828904D8();
extern int fn_82895048();
extern unsigned int fn_82897BD0();
extern unsigned char fn_82899F38();
extern unsigned int fn_828A12E8();
extern void fn_828A9210();
extern unsigned char fn_828A97F8();
extern void fn_828AACD0();
extern void fn_828AAF70();
extern void fn_828AB150();
extern void fn_828AB870();
extern int fn_828B2360();
extern int fn_828B25C8();
extern int fn_828B2AE0();
extern int fn_828B2BF8();
extern int fn_828B30D8();
extern __int64 fn_828B8F40();
extern void fn_828E9D28();
extern int fn_828E9DB8();
extern unsigned char fn_828EA610();
extern int fn_828EBB90();
extern unsigned int fn_82A44628();
extern unsigned int fn_82A81B88();
extern __int64 fn_82E1DAA0();
extern unsigned int lbl_82197D98;
extern unsigned int lbl_8219859C;
extern unsigned int lbl_821985F4;
extern unsigned int lbl_831D0EEC;
extern unsigned int lbl_831D0EF8;
extern unsigned int lbl_83265988;
extern unsigned int lbl_832760A8;
extern unsigned int lbl_832767BC;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_8224CD70(ulonglong param_1)

{
  unsigned int stack0x00000000 = 0;

  uint *puVar1;
  ulonglong uVar2;
  int *piVar7;
  uchar uVar15;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 *puVar11;
  longlong lVar5;
  undefined8 uVar6;
  int iVar12;
  undefined1 uVar16;
  char cVar17;
  uint uVar13;
  int *piVar14;
  void *pvVar18;
  byte bVar19;
  dword *pdVar20;
  ulonglong uVar21;
  dword *pdVar22;
  bool bVar23;
  undefined1 uStack_1a0;
  undefined1 uStack_19f;
  undefined1 uStack_19e;
  undefined1 auStack_19d [5];
  undefined4 *puStack_198;
  uint *puStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined *puStack_180;
  undefined8 uStack_17c;
  undefined **ppuStack_170;
  undefined4 *puStack_15c;
  undefined1 auStack_150 [16];
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_120 [16];
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f0 [16];
  uint uStack_e0;
  undefined1 auStack_d0 [16];
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a0 [16];
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_78;
  
  uVar2 = ZEXT48(&stack0x00000000);
  piVar7 = (int *)param_1;
  fn_8251C428(piVar7);
  if (piVar7[0x11c] == 0) {
    uVar15 = fn_8288B760((int)piVar7);
    if (uVar15 == '\0') {
      iVar10 = (**(code **)(*piVar7 + 8))(param_1);
      uVar3 = (**(code **)(*(int *)(iVar10 + 0x2e8) + 0x3c))();
      uVar21 = uVar3 + 8;
      if ((uVar3 & 0xffffffff) == 0) {
        uVar21 = 0;
      }
      if ((uVar21 & 0xffffffff) != 0) {
        memcpy(param_1 + 0x88,uVar21,1000);
        piVar7[0x11c] = 1;
        uVar8 = fn_823AB158((int)piVar7);
        pvVar9 = (void *)fn_8225C590();
        fn_8225D400(pvVar9,uVar8,(void *)(param_1 + 0x88));
      }
    }
    else {
      puStack_198 = (undefined4 *)0x0;
      uVar8 = fn_823AB158((int)piVar7);
      piVar14 = piVar7 + 0x22;
      pvVar9 = (void *)fn_8225C590();
      iVar10 = fn_8225DA70(pvVar9,(int)piVar14,uVar8,&puStack_198);
      piVar7[0x11c] = iVar10;
      if ((iVar10 == 0) && ((int)puStack_198 < 0)) {
        fn_82A81B88('\x03',(void *)0x1,piVar14,0);
        piVar7[0x11c] = 1;
      }
      if (piVar7[0x11c] != 0) {
        fn_8224E590(piVar7,piVar14);
      }
    }
  }
  pdVar22 = &lbl_831D0EF8;
  if (piVar7[0x218] == 0) {
    uVar15 = fn_8288B760((int)piVar7);
    if (uVar15 == '\0') {
      iVar10 = (**(code **)(*piVar7 + 8))(param_1);
      uVar3 = (**(code **)(*(int *)(iVar10 + 0x630) + 0x3c))();
      uVar21 = uVar3 + 8;
      if ((uVar3 & 0xffffffff) == 0) {
        uVar21 = 0;
      }
      if ((uVar21 & 0xffffffff) != 0) {
        iVar10 = (**(code **)(*piVar7 + 8))(param_1);
        cVar17 = (**(code **)(*(int *)(iVar10 + 0xa74) + 0x3c))();
        if (cVar17 != '\0') {
          memcpy(param_1 + 0x475,uVar21,1000);
          piVar7[0x218] = 1;
          uVar8 = fn_82897BD0(*(int *)(piVar7[0xd] + 0x38));
          uVar6 = fn_82881EE8(uVar8);
          lVar4 = (**(code **)(*piVar7 + 8))(param_1);
          fn_8224E978(uVar2 - 0x70,lVar4 + 0x6d8);
          iVar10 = (**(code **)(*piVar7 + 8))(param_1);
          (**(code **)(*(int *)(iVar10 + 0x684) + 0x40))((int *)(iVar10 + 0x684),uVar2 - 0x198);
          uStack_78 = CONCAT44(puStack_198,puStack_194);
          iVar10 = (**(code **)(*piVar7 + 8))(param_1);
          uVar16 = (**(code **)(*(int *)(iVar10 + 0x72c) + 0x3c))();
          iVar10 = fn_828EBB90(uVar2 - 0x70,uVar2 - 0x78,uVar16,uVar6);
          lVar4 = 3;
          piVar14 = (int *)(iVar10 + 0xf0);
          piVar7[0x219] = iVar10;
          do {
            if (*piVar14 != 0) {
              fn_82522ED8();
              *piVar14 = 0;
            }
            lVar4 = lVar4 + -1;
            piVar14 = piVar14 + 1;
          } while (lVar4 != 0);
          fn_8225F580(piVar7[0x219]);
          iVar10 = piVar7[0x219];
          if (*(int *)(iVar10 + 0x100) != 0) {
            fn_82522ED8();
            *(undefined4 *)(iVar10 + 0x100) = 0;
          }
          iVar12 = fn_82522DF8(lbl_832767BC << 2);
          *(int *)(iVar10 + 0x100) = iVar12;
          iVar10 = (**(code **)(*piVar7 + 8))(param_1);
          (**(code **)(*(int *)(iVar10 + 0x780) + 0x40))((int *)(iVar10 + 0x780),uVar2 - 0x19d);
          puStack_c0 = auStack_19d;
          iStack_b8 = 0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          uStack_bc = 1;
          fn_828E9D28(auStack_d0,(uint)auStack_19d,1);
          uVar8 = fn_8223C610(auStack_d0,1,(void *)0x0);
          if (uVar8 != 0) {
            iVar10 = *(int *)(*(int *)((lbl_831D0EEC + 0x3c) * 4 + piVar7[0x219]) + 8);
            *(byte *)(iVar10 + (DAT_831d0ef0 >> 3)) =
                 (byte)(1 << (DAT_831d0ef0 & 7)) | *(byte *)(iVar10 + (DAT_831d0ef0 >> 3));
          }
          iVar10 = 0;
          lVar4 = 8;
          pdVar20 = pdVar22;
          do {
            iVar12 = (**(code **)(*piVar7 + 8))(param_1);
            iVar12 = (**(code **)(*(int *)(iVar12 + iVar10 + 0x7d4) + 0x3c))
                               (iVar12 + iVar10 + 0x7d4);
            if (*(int *)(*(int *)(piVar7[0x219] + 0x100) + *pdVar20 * 4) != iVar12) {
              *(int *)(*(int *)(piVar7[0x219] + 0x100) + *pdVar20 * 4) = iVar12;
            }
            lVar4 = lVar4 + -1;
            iVar10 = iVar10 + 0x54;
            pdVar20 = pdVar20 + 2;
          } while (lVar4 != 0);
          uVar8 = piVar7[0x219];
          pvVar9 = (void *)fn_8225C590();
          fn_8225D400(pvVar9,uVar8,(void *)(param_1 + 0x475));
          if (iStack_b8 != 0) {
            fn_8265CA20(iStack_b8);
          }
          iStack_b8 = 0;
          lVar4 = uVar2 - 0x70;
          uStack_b4 = 0;
          uStack_b0 = 0;
          goto LAB_8224d4b8;
        }
      }
    }
    else {
      pvVar9 = (void *)fn_8225C590();
      ppuStack_170 = &puStack_180;
      uStack_190 = 0;
      puStack_180 = &lbl_8219859C;
      puStack_194 = &uStack_190;
      puStack_198 = lbl_83265988;
      uStack_17c = CONCAT44(lbl_83265988,puStack_194);
      fn_8225DBF8(pvVar9,(int)&puStack_180);
      uVar8 = uStack_190;
      piVar7[0x219] = uStack_190;
      if (uStack_190 != 0) {
        pvVar18 = (void *)((int)piVar7 + 0x475);
        puStack_198 = (undefined4 *)0x0;
        pvVar9 = (void *)fn_8225C590();
        iVar10 = fn_8225DA70(pvVar9,(int)pvVar18,uVar8,&puStack_198);
        piVar7[0x218] = iVar10;
        if ((iVar10 == 0) && ((int)puStack_198 < 0)) {
          fn_82A81B88('\x03',(void *)0x1,pvVar18,0);
          piVar7[0x218] = 1;
        }
        if (piVar7[0x218] != 0) {
          uVar3 = fn_82E1DAA0((ulonglong)(uint)piVar7[0x219]);
          fn_8223B688(uVar2 - 0xf0,uVar3);
          uVar8 = fn_823AB470(piVar7[0x219]);
          if ((uVar8 == 2) && (*(char *)(piVar7[0x219] + 0xd8) == '\0')) {
            if (piVar7[0x21a] == 0) {
              lVar4 = 0x68;
              fn_8265C9E0(0x68);
              if (lVar4 == 0) {
                puVar11 = (undefined4 *)0x0;
              }
              else {
                uVar8 = piVar7[0x219];
                fn_82895048(lVar4,piVar7[4],2);
                puVar11 = (undefined4 *)lVar4;
                *puVar11 = &lbl_82197D98;
                iVar10 = puVar11[0xd];
                lVar5 = fn_828B8F40((ulonglong)uVar8);
                fn_822CB340((void *)(iVar10 + 0x48),(void *)lVar5);
                iVar10 = puVar11[0xd];
                uVar8 = fn_823AB478(uVar8);
                fn_828AB150((void *)(iVar10 + 0x9c),(uchar)uVar8);
                uVar6 = fn_828B2BF8();
                fn_828B2AE0(uVar6,lVar4);
              }
              piVar7[0x21a] = (int)puVar11;
              fn_828904D8((int)puVar11);
            }
          }
          else {
            uVar8 = fn_823AB158((int)piVar7);
            lVar4 = fn_82E1DAA0((longlong)(int)uVar8);
            fn_82230218(uVar2 - 0xf0,lVar4,0,0xffffffffffffffff);
            if (0xc < uStack_e0) {
              fn_82230420(uVar2 - 0xf0,0xc,0xffffffffffffffff);
            }
            fn_8223DFF0(uVar2 - 0xf0,0xffffffff82197ba0,3);
          }
          lVar4 = fn_828B8F40((ulonglong)(uint)piVar7[0x219]);
          uVar8 = fn_823AB478(piVar7[0x219]);
          fn_8224E650(piVar7,pvVar18,auStack_f0,(int)*(undefined8 *)lVar4,uVar8);
          iVar10 = (**(code **)(*piVar7 + 8))(param_1);
          (**(code **)(*(int *)(iVar10 + 0x780) + 0x40))((int *)(iVar10 + 0x780),uVar2 - 0x1a0);
          puStack_110 = &uStack_1a0;
          iStack_108 = 0;
          uStack_104 = 0;
          uStack_100 = 0;
          uStack_10c = 1;
          fn_828E9D28(auStack_120,(uint)&uStack_1a0,1);
          bVar23 = ((uint)*(byte *)(*(int *)(*(int *)((lbl_831D0EEC + 0x3c) * 4 + piVar7[0x219]) + 8
                                            ) + (DAT_831d0ef0 >> 3)) & 1 << (DAT_831d0ef0 & 7)) != 0
          ;
          fn_8223C478(auStack_120,1);
          fn_828E9DB8(auStack_120,(uint)bVar23 + (-(uint)!bVar23 - (bVar23 - 1)),1);
          iVar10 = (**(code **)(*piVar7 + 8))(param_1);
          fn_82329468((void *)(iVar10 + 0x780),&uStack_1a0);
          iVar10 = 0;
          lVar4 = 8;
          piVar14 = (int *)&DAT_831d0ef0;
          do {
            piVar14 = piVar14 + 2;
            uVar8 = *(uint *)(*(int *)(piVar7[0x219] + 0x100) + *piVar14 * 4);
            iVar12 = (**(code **)(*piVar7 + 8))(param_1);
            fn_828AB870((void *)(iVar12 + 0x7d4 + iVar10),uVar8);
            lVar4 = lVar4 + -1;
            iVar10 = iVar10 + 0x54;
          } while (lVar4 != 0);
          if (iStack_108 != 0) {
            fn_8265CA20(iStack_108);
          }
          iStack_108 = 0;
          lVar4 = uVar2 - 0xf0;
          uStack_104 = 0;
          uStack_100 = 0;
LAB_8224d4b8:
          fn_82230300(lVar4,1,0);
        }
      }
    }
  }
  uVar15 = fn_8288B760((int)piVar7);
  if (uVar15 == '\0') {
    iVar10 = (**(code **)(*piVar7 + 8))(param_1);
    uVar13 = (**(code **)(*(int *)(iVar10 + 0xac8) + 0x3c))();
    iVar10 = fn_8225F160();
    uVar8 = *(uint *)(iVar10 + 0x3c);
    *(uint *)(iVar10 + 0x3c) = uVar13 & 0xff;
    if ((uVar13 & 0xff) != uVar8) {
      fn_828B2BF8();
      fn_828B25C8();
    }
    iVar10 = (**(code **)(*piVar7 + 8))(param_1);
    (**(code **)(*(int *)(iVar10 + 0x33c) + 0x40))((int *)(iVar10 + 0x33c),uVar2 - 0x19e);
    puStack_90 = &uStack_19e;
    iStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_8c = 1;
    fn_828E9D28(auStack_a0,(uint)&uStack_19e,1);
    if (DAT_831d0ef4 != 0) {
      uVar8 = fn_8223C610(auStack_a0,1,(void *)0x0);
      if (uVar8 == 0) {
        uVar13 = fn_823AB158((int)piVar7);
        uVar8 = DAT_831d0ef0 >> 3;
        iVar10 = *(int *)(*(int *)((lbl_831D0EEC + 0x3c) * 4 + uVar13) + 8);
        bVar19 = *(byte *)(iVar10 + uVar8) & ~(byte)(1 << (DAT_831d0ef0 & 7));
      }
      else {
        uVar13 = fn_823AB158((int)piVar7);
        uVar8 = DAT_831d0ef0 >> 3;
        iVar10 = *(int *)(*(int *)((lbl_831D0EEC + 0x3c) * 4 + uVar13) + 8);
        bVar19 = (byte)(1 << (DAT_831d0ef0 & 7)) | *(byte *)(iVar10 + uVar8);
      }
      *(byte *)(iVar10 + uVar8) = bVar19;
    }
    iVar10 = 0;
    lVar4 = 8;
    pdVar20 = pdVar22;
    do {
      if (pdVar20[1] != 0) {
        iVar12 = (**(code **)(*piVar7 + 8))(param_1);
        iVar12 = (**(code **)(*(int *)(iVar12 + iVar10 + 0x390) + 0x3c))(iVar12 + iVar10 + 0x390);
        uVar8 = fn_823AB158((int)piVar7);
        if (*(int *)(*(int *)(uVar8 + 0x100) + *pdVar20 * 4) != iVar12) {
          *(int *)(*(int *)(uVar8 + 0x100) + *pdVar20 * 4) = iVar12;
        }
      }
      lVar4 = lVar4 + -1;
      iVar10 = iVar10 + 0x54;
      pdVar20 = pdVar20 + 2;
    } while (lVar4 != 0);
    if (piVar7[0x219] != 0) {
      iVar10 = 0;
      lVar4 = 8;
      do {
        if (pdVar22[1] != 0) {
          iVar12 = (**(code **)(*piVar7 + 8))(param_1);
          iVar12 = (**(code **)(*(int *)(iVar12 + iVar10 + 0x7d4) + 0x3c))(iVar12 + iVar10 + 0x7d4);
          if (*(int *)(*(int *)(piVar7[0x219] + 0x100) + *pdVar22 * 4) != iVar12) {
            *(int *)(*(int *)(piVar7[0x219] + 0x100) + *pdVar22 * 4) = iVar12;
          }
        }
        lVar4 = lVar4 + -1;
        iVar10 = iVar10 + 0x54;
        pdVar22 = pdVar22 + 2;
      } while (lVar4 != 0);
    }
    if (iStack_88 != 0) {
      fn_8265CA20(iStack_88);
    }
    iStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
  }
  else {
    if (piVar7[0x218] != 0) {
      puVar11 = *(undefined4 **)(piVar7[4] + 0x210);
      puStack_198 = (undefined4 *)*puVar11;
      while (puStack_198 != puVar11) {
        pvVar9 = (void *)puStack_198[4];
        iVar10 = (**(code **)(*piVar7 + 8))(param_1);
        cVar17 = (**(code **)(*(int *)(iVar10 + 0xa74) + 0x38))((int *)(iVar10 + 0xa74),pvVar9);
        if (cVar17 == '\0') {
          iVar10 = (**(code **)(*piVar7 + 8))(param_1);
          uVar15 = fn_82899F38((void *)(iVar10 + 0x684),pvVar9);
          if (uVar15 != '\0') {
            iVar10 = (**(code **)(*piVar7 + 8))(param_1);
            uVar15 = fn_82899F38((void *)(iVar10 + 0x6d8),pvVar9);
            if (uVar15 != '\0') {
              iVar10 = (**(code **)(*piVar7 + 8))(param_1);
              uVar15 = fn_82899F38((void *)(iVar10 + 0x72c),pvVar9);
              if (uVar15 != '\0') {
                iVar10 = (**(code **)(*piVar7 + 8))(param_1);
                fn_828AACD0(iVar10 + 0xa74,'\x01',(int)pvVar9);
              }
            }
          }
        }
        fn_82381BC0(&puStack_198);
        puVar11 = *(undefined4 **)(piVar7[4] + 0x210);
      }
    }
    iVar10 = fn_8225F160();
    uStack_18c = *(undefined4 *)(iVar10 + 0x38);
    ppuStack_170 = &puStack_180;
    uStack_17c = CONCAT44(&uStack_18c,(*((unsigned int *)(&(uStack_17c)) + 1)));
    puStack_180 = &lbl_821985F4;
    pvVar9 = (void *)fn_8225C590();
    fn_8225DB68(pvVar9,&puStack_180);
    uVar15 = (uchar)uStack_18c;
    iVar10 = (**(code **)(*piVar7 + 8))(param_1);
    fn_828AB150((void *)(iVar10 + 0xac8),uVar15);
    iVar10 = (**(code **)(*piVar7 + 8))(param_1);
    (**(code **)(*(int *)(iVar10 + 0x33c) + 0x40))((int *)(iVar10 + 0x33c),uVar2 - 0x19f);
    puStack_140 = &uStack_19f;
    iStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_13c = 1;
    fn_828E9D28(auStack_150,(uint)&uStack_19f,1);
    if (DAT_831d0ef4 != 0) {
      uVar8 = fn_823AB158((int)piVar7);
      bVar23 = ((uint)*(byte *)(*(int *)(*(int *)((lbl_831D0EEC + 0x3c) * 4 + uVar8) + 8) +
                               (DAT_831d0ef0 >> 3)) & 1 << (DAT_831d0ef0 & 7)) != 0;
      fn_8223C478(auStack_150,1);
      fn_828E9DB8(auStack_150,(uint)bVar23 + (-(uint)!bVar23 - (bVar23 - 1)),1);
      iVar10 = (**(code **)(*piVar7 + 8))(param_1);
      fn_82329468((void *)(iVar10 + 0x33c),&uStack_19f);
    }
    iVar10 = 0;
    lVar4 = 8;
    pdVar20 = pdVar22;
    do {
      if (pdVar20[1] != 0) {
        uVar8 = fn_823AB158((int)piVar7);
        uVar8 = *(uint *)(*pdVar20 * 4 + *(int *)(uVar8 + 0x100));
        iVar12 = (**(code **)(*piVar7 + 8))(param_1);
        fn_828AB870((void *)(iVar10 + iVar12 + 0x390),uVar8);
      }
      lVar4 = lVar4 + -1;
      pdVar20 = pdVar20 + 2;
      iVar10 = iVar10 + 0x54;
    } while (lVar4 != 0);
    if (piVar7[0x219] != 0) {
      iVar10 = 0;
      lVar4 = 8;
      do {
        if (pdVar22[1] != 0) {
          uVar8 = *(uint *)(*pdVar22 * 4 + *(int *)(piVar7[0x219] + 0x100));
          iVar12 = (**(code **)(*piVar7 + 8))(param_1);
          fn_828AB870((void *)(iVar10 + iVar12 + 0x7d4),uVar8);
        }
        lVar4 = lVar4 + -1;
        pdVar22 = pdVar22 + 2;
        iVar10 = iVar10 + 0x54;
      } while (lVar4 != 0);
    }
    if (iStack_138 != 0) {
      fn_8265CA20(iStack_138);
    }
    iStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
  }
  uVar15 = fn_8288B760((int)piVar7);
  if (uVar15 == '\0') {
    iVar10 = (**(code **)(*piVar7 + 8))(param_1);
    (*((unsigned char *)(&(lbl_832760A8)) + 1)) = (**(code **)(*(int *)(iVar10 + 0xb1c) + 0x3c))();
    goto LAB_8224dd7c;
  }
  bVar23 = false;
  iVar10 = fn_828B2BF8();
  piVar14 = (int *)fn_828B2360(iVar10,piVar7);
  if ((piVar14 != (int *)0x0) && (iVar10 = (**(code **)(*piVar14 + 4))(), iVar10 != 0)) {
    uVar8 = fn_828B30D8(iVar10);
    bVar23 = (uVar8 & 0xff) != 0;
  }
  pvVar9 = (void *)piVar7[0x21a];
  if (pvVar9 != (void *)0x0) {
    iVar10 = fn_828B2BF8();
    piVar14 = (int *)fn_828B2360(iVar10,pvVar9);
    if ((piVar14 != (int *)0x0) && (iVar10 = (**(code **)(*piVar14 + 4))(), iVar10 != 0)) {
      if (bVar23 == false) {
        uVar8 = fn_828B30D8(iVar10);
        bVar23 = false;
        if ((uVar8 & 0xff) == 0) goto LAB_8224db14;
      }
      bVar23 = true;
    }
  }
LAB_8224db14:
  puVar11 = (undefined4 *)piVar7[4];
  puStack_198 = puVar11;
  uVar8 = fn_828A12E8((int)puVar11);
  iVar10 = fn_8288F948(uVar8,1);
  puStack_194 = (uint *)**(undefined4 **)(iVar10 + 4);
  while( true ) {
    puVar1 = puStack_194;
    uVar8 = fn_828A12E8((int)puVar11);
    iVar10 = fn_8288F948(uVar8,1);
    if (puVar1 == *(uint **)(iVar10 + 4)) break;
    uVar15 = fn_8288B760(puVar1[5]);
    if (uVar15 == '\0') {
      if (bVar23 == false) {
        uVar15 = fn_828A97F8((void *)puVar1[5],(void *)0x0);
        bVar23 = false;
        if (uVar15 != '\0') goto LAB_8224db84;
      }
      else {
LAB_8224db84:
        bVar23 = true;
      }
      if (!bVar23) {
        uStack_188 = (**(code **)(*(int *)puVar1[5] + 0x48))();
        uVar15 = fn_8224DD90((uint)piVar7,&uStack_188);
        bVar23 = false;
        if (uVar15 == '\0') goto LAB_8224dbc8;
      }
      bVar23 = true;
    }
LAB_8224dbc8:
    fn_82248B90(&puStack_194);
    puVar11 = puStack_198;
  }
  uVar8 = fn_828A12E8(piVar7[4]);
  uVar3 = fn_8288F948(uVar8,2);
  fn_8224E928(uVar2 - 0x160,uVar3);
  puStack_198 = (undefined4 *)*puStack_15c;
  while (puStack_198 != puStack_15c) {
    piVar14 = (int *)puStack_198[5];
    uVar15 = fn_8288B760((int)piVar14);
    if (uVar15 == '\0') {
      if (bVar23 == false) {
        uVar15 = fn_828A97F8(piVar14,(void *)0x0);
        bVar23 = false;
        if (uVar15 != '\0') goto LAB_8224dc3c;
      }
      else {
LAB_8224dc3c:
        bVar23 = true;
      }
      if (!bVar23) {
        uStack_188 = (**(code **)(*piVar14 + 0x48))(piVar14);
        uVar15 = fn_8224DD90((uint)piVar7,&uStack_188);
        bVar23 = false;
        if (uVar15 == '\0') goto LAB_8224dc80;
      }
      bVar23 = true;
    }
LAB_8224dc80:
    fn_82248B90(&puStack_198);
  }
  uVar3 = 0;
  do {
    uVar6 = fn_8225C590();
    lVar4 = fn_8225DA18(uVar6,uVar3);
    if (lVar4 != 0) {
      uVar8 = fn_82A44628((int)lVar4);
      uVar15 = fn_828EA610((int)lVar4);
      if ((uVar15 != '\0') || (uVar8 == 0)) {
        bVar23 = true;
      }
    }
    uVar3 = uVar3 + 1;
  } while ((uVar3 & 0xffffffff) < 8);
  if ((bool)(*((unsigned char *)(&(lbl_832760A8)) + 0)) != bVar23) {
    (*((unsigned char *)(&(lbl_832760A8)) + 0)) = bVar23;
  }
  uVar15 = (*((unsigned char *)(&(lbl_832760A8)) + 0));
  iVar10 = (**(code **)(*piVar7 + 8))(param_1);
  fn_828AAF70((void *)(iVar10 + 0xb1c),uVar15);
  fn_828B2BF8();
  fn_828B25C8();
  fn_8224ED20(uVar2 - 0x198,uVar2 - 0x160,*puStack_15c);
  fn_8265CA20((int)puStack_15c);
LAB_8224dd7c:
  fn_828A9210(param_1);
  *(char *)(piVar7 + 0x11d) = (char)param_1;
  return;
}
