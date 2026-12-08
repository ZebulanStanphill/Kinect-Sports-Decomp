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

extern void fn_8267BE38();
extern int fn_8267BED0();
extern unsigned int fn_8267BF50();
extern void fn_8267C488();
extern void fn_8267C498();
extern unsigned int fn_8268ACE8();
extern void fn_8268B508();
extern void fn_8268BA10();
extern unsigned char fn_826BCD88();
extern unsigned int * fn_826FDED0();
extern void fn_826FDF58();
extern void fn_82724640();
extern int fn_82726AB8();
extern void fn_8278B0C8();
extern void fn_8278B138();
extern void fn_8278B198();
extern void fn_8278B1D8();
extern void fn_8278B208();
extern void fn_8278B268();
extern void fn_8278B290();
extern void fn_8278B3F0();
extern void fn_8278BC88();
extern int fn_8278BD68();
extern unsigned int * fn_8278BFA8();
extern int fn_8278C528();
extern int fn_8278CD58();
extern void fn_8278D128();
extern void fn_8278D2E0();
extern int fn_8278D368();
extern int fn_8278D3F0();
extern unsigned char fn_8278FD18();
extern int fn_8278FF48();
extern int fn_8278FFF0();
extern int fn_82790438();
extern unsigned char fn_827909A8();
extern int fn_82790D60();
extern unsigned int * fn_82790E38();
extern void fn_82790FA0();
extern unsigned int fn_827912D8();
extern int fn_827916C8();
extern int fn_82792710();
extern int fn_82792958();
extern int fn_82792A48();
extern unsigned __int64 fn_82792C18();
extern unsigned __int64 fn_82792CB0();
extern int fn_82792D28();
extern void fn_82793280();
extern int fn_827932D8();
extern int fn_82793350();
extern void fn_827933C8();
extern void fn_82794848();
extern void fn_827949F0();
extern void fn_82794A70();
extern int fn_82794B88();
extern void fn_82794C90();
extern void fn_82794D68();
extern void fn_82794E38();
extern int fn_82795C78();
extern int fn_82796498();
extern unsigned int fn_82796838();
extern int fn_82796B38();
extern int fn_82796E58();
extern int fn_82797D20();
extern int fn_827A7E68();
extern int fn_827A7F28();
extern int isdigit();
extern unsigned int lbl_8200BEFC;
extern unsigned int lbl_82010C6C;
extern unsigned int lbl_82015A34;
extern unsigned int lbl_82196582;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8
fn_82797FA0(void *param_1,undefined8 param_2,ulonglong param_3,int *param_4,char param_5,
           uint param_6,void *param_7,ulonglong param_8)

{
  bool bVar1;
  void *pvVar2;
  ushort *puVar3;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char cVar13;
  void *pvVar10;
  undefined1 *puVar11;
  void *pvVar12;
  uchar uVar14;
  undefined8 uVar4;
  char *pcVar16;
  longlong lVar15;
  undefined1 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 uVar22;
  ushort uVar20;
  undefined2 uVar21;
  char *pcVar23;
  void *pvVar24;
  void *pvVar25;
  uint uVar26;
  ushort uVar27;
  int iVar28;
  undefined ***pppuVar29;
  uint uVar30;
  ushort *puVar31;
  undefined4 *puVar32;
  uint uVar33;
  double dVar34;
  double dVar35;
  int *piStack0000002c;
  char cStack00000037;
  void *pvStack00000044;
  int in_stack_00000054;
  uint uStack_4e0;
  void *pvStack_4dc;
  uint uStack_4d8;
  ushort *puStack_4d4;
  short *psStack_4d0;
  int iStack_4cc;
  uint uStack_4c8;
  undefined **ppuStack_4c4;
  void *pvStack_4c0;
  uint uStack_4bc;
  undefined4 uStack_4b8;
  uint uStack_4b4;
  int iStack_4b0;
  undefined8 uStack_4a8;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  int iStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  void *pvStack_46c;
  void *pvStack_468;
  undefined **appuStack_460 [8];
  undefined1 auStack_440 [28];
  uint uStack_424;
  undefined1 uStack_418;
  undefined4 uStack_414;
  int iStack_410;
  void *pvStack_40c;
  void *pvStack_408;
  int iStack_404;
  int iStack_400;
  int iStack_3fc;
  int iStack_3f8;
  int iStack_3f4;
  uint uStack_3f0;
  int iStack_3ec;
  word *pwStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  undefined4 uStack_3dc;
  int iStack_3d8;
  int iStack_3d4;
  uint uStack_3d0;
  byte *pbStack_3cc;
  char *pcStack_3c8;
  int iStack_3c4;
  uint uStack_3c0;
  int iStack_3bc;
  float fStack_3b8;
  uint uStack_3b4;
  void *pvStack_3b0;
  short *apsStack_3ac [3];
  undefined1 auStack_3a0 [48];
  longlong lStack_370;
  undefined1 auStack_360 [12];
  uint uStack_354;
  undefined **appuStack_330 [8];
  undefined **appuStack_310 [8];
  undefined **appuStack_2f0 [8];
  undefined **appuStack_2d0 [8];
  undefined1 auStack_2b0 [48];
  undefined1 auStack_280 [48];
  undefined1 auStack_250 [48];
  undefined1 auStack_220 [48];
  undefined1 auStack_1f0 [48];
  undefined1 auStack_1c0 [48];
  undefined1 auStack_190 [48];
  undefined1 auStack_160 [48];
  undefined1 auStack_130 [48];
  undefined1 auStack_100 [104];
  
  piStack0000002c = param_4;
  cStack00000037 = param_5;
  pvStack00000044 = param_7;
  if ((param_3 & 0xffffffff) == 0) {
    fn_82796E58();
    return 0;
  }
  uVar5 = fn_8267BF50((uint)param_1);
  uVar8 = 0;
  uStack_4b8 = 0;
  pvStack_4c0 = (void *)0x0;
  uStack_4bc = 0;
  pvVar24 = (void *)0x0;
  uStack_4b4 = uVar5;
  fn_827932D8(auStack_440,uVar5,param_2,param_3);
  param_6 = param_6 & 0xff;
  if (param_6 != 0) {
    uStack_418 = 1;
  }
  iStack_4cc = 0;
  iStack_4b0 = 0;
  if ((param_8 & 0xffffffff) == 0) {
    param_8 = (ulonglong)*(uint *)((int)param_1 + 0x1c);
  }
  uStack_3d0 = param_6;
  fn_8278CD58(auStack_360,param_8,0);
  if (in_stack_00000054 == 0) {
    in_stack_00000054 = *(int *)((int)param_1 + 0x18);
  }
  fn_8278BFA8(appuStack_460,in_stack_00000054);
  fn_8278CD58(auStack_3a0,auStack_360,0);
  fn_8278B0C8(auStack_360,&lbl_82196582,-1);
  iVar6 = fn_82792710(auStack_440);
  ppuStack_4c4 = &lbl_82010C6C;
  if (iVar6 == 0x8000) {
LAB_827996ec:
    fn_82794C90((int)param_1,(uint)auStack_360);
    fn_82794D68((int)param_1,(int)appuStack_460);
  }
  else {
    dVar35 = 20.0;
    dVar34 = 3276.8;
    pcStack_3c8 = "a:link";
    pwStack_3e8 = &lbl_8200BEFC;
    pbStack_3cc = &lbl_82015A34;
    pcVar23 = "\r";
    iVar7 = 0;
    do {
      if (iVar6 == 1) break;
      if (iVar6 == 2) {
        fn_82792C18((int)auStack_440);
        iVar6 = iStack_3f8;
        pvVar10 = pvStack_40c;
        iVar7 = fn_827916C8(pvStack_40c,iStack_3f8,0xffffffff82015850,0xd);
        iVar28 = uVar8 - 1;
        iStack_4b0 = iVar7;
        if ((iVar7 == 0) || (*(char *)(iVar7 + 9) == '\0')) {
          uVar9 = fn_827912D8(param_1);
          uVar19 = fn_82793350(auStack_100,uVar5,pvVar10,iVar6,iVar7,0);
          fn_82794E38(&pvStack_4c0,uVar19);
          fn_82793280((int)auStack_100);
          uVar8 = uStack_4bc;
          pvVar24 = pvStack_4c0;
          puVar17 = (undefined1 *)((int)pvStack_4c0 + uStack_4bc * 0x54 + -0x44);
          *(uint *)((int)pvStack_4c0 + uStack_4bc * 0x54 + -0x48) = uVar9;
          if (iVar28 < 0) {
            fn_82726AB8(puVar17,auStack_360);
            pppuVar29 = appuStack_460;
          }
          else {
            fn_82726AB8(puVar17,(int)pvStack_4c0 + iVar28 * 0x54 + 0x10);
            pppuVar29 = (undefined ***)((int)pvVar24 + iVar28 * 0x54 + 0x3c);
          }
          pvVar25 = (void *)((int)pvVar24 + uVar8 * 0x54 + -0x18);
          fn_8278BD68((int)pvVar25,(int)pppuVar29);
          if (iVar7 == 0) {
            if (pvStack00000044 != (void *)0x0) {
              iVar6 = fn_827A7F28(pvStack00000044,(void *)0x0,pvVar10,iVar6);
              lVar15 = (longlong)iVar6;
              if (lVar15 != 0) {
                iVar6 = fn_8278C528(appuStack_330,pvVar25,lVar15 + 0x2c);
                fn_8278BD68((int)pvVar25,iVar6);
                appuStack_330[0] = ppuStack_4c4;
                fn_8278B290((int)appuStack_330);
                fn_8267C488(appuStack_330);
                uVar4 = fn_8278D3F0(auStack_280,puVar17,lVar15);
                fn_82726AB8(puVar17,uVar4);
                puVar11 = auStack_280;
LAB_82798a98:
                fn_826FDF58(puVar11);
              }
            }
          }
          else {
            switch(*(undefined4 *)(iVar7 + 4)) {
            case 0:
              while (cVar13 = fn_82792958(auStack_440,&uStack_494,&uStack_4a0),
                    pvVar10 = pvStack00000044, cVar13 != '\0') {
                iVar6 = fn_827916C8(uStack_494,uStack_4a0,0xffffffff820158f0,0x1b);
                if (((iVar6 != 0) &&
                    (cVar13 = fn_82792A48(auStack_440,&pvStack_3b0,&uStack_3f0), cVar13 != '\0')) &&
                   (*(int *)(iVar6 + 4) == 0x14)) {
                  fn_8278B138(puVar17,pvStack_3b0,uStack_3f0);
                  *(byte *)((int)param_1 + 0x20) = *(byte *)((int)param_1 + 0x20) | 1;
                }
              }
              if (pvStack00000044 != (void *)0x0) {
                iVar6 = fn_827A7E68(pvStack00000044,(void *)0x0,pwStack_3e8,-1);
                if (iVar6 != 0) {
                  uVar4 = fn_8278D3F0(auStack_1f0,puVar17);
                  fn_82726AB8(puVar17,uVar4);
                  fn_826FDF58(auStack_1f0);
                }
                if ((*(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) & 0x100) == 0) {
LAB_82798bb4:
                  bVar1 = false;
                }
                else {
                  uVar9 = fn_8268ACE8((void *)((int)pvVar24 + uVar8 * 0x54 + -0x34));
                  bVar1 = true;
                  if (uVar9 == 0) goto LAB_82798bb4;
                }
                if ((bVar1) && (iVar6 = fn_827A7E68(pvVar10,(void *)0x0,pcStack_3c8,-1), iVar6 != 0)
                   ) {
                  uVar4 = fn_8278D3F0(auStack_130,puVar17);
                  fn_82726AB8(puVar17,uVar4);
                  puVar11 = auStack_130;
                  goto LAB_82798a98;
                }
              }
              break;
            case 1:
              fn_8278D2E0(puVar17,'\x01');
              break;
            case 3:
switchD_82798ad0_caseD_3:
              cVar13 = fn_82792958(auStack_440,&uStack_498,&uStack_49c);
              if (cVar13 != '\0') {
                iVar6 = fn_827916C8(uStack_498,uStack_49c,0xffffffff820158f0,0x1b);
                if ((iVar6 != 0) &&
                   (cVar13 = fn_82792A48(auStack_440,&psStack_4d0,&uStack_4c8), cVar13 != '\0')) {
                  iVar6 = *(int *)(iVar6 + 4);
                  if (iVar6 == 0xd) {
                    if ((*psStack_4d0 != 0x23) ||
                       (uVar14 = fn_827909A8(&iStack_400,psStack_4d0 + 1,uStack_4c8 - 1),
                       uVar14 == '\0')) goto switchD_82798ad0_caseD_3;
                    uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) | 0x400;
                    *(uint *)((int)pvVar24 + uVar8 * 0x54 + -0x24) =
                         iStack_400 << 0x18 |
                         *(uint *)((int)pvVar24 + uVar8 * 0x54 + -0x24) & 0xffffff;
                  }
                  else {
                    if (iVar6 == 0x11) {
                      if ((*psStack_4d0 == 0x23) &&
                         (uVar14 = fn_827909A8(&uStack_3c0,psStack_4d0 + 1,uStack_4c8 - 1),
                         uVar14 != '\0')) {
                        *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) =
                             *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) | 1;
                        *(uint *)((int)pvVar24 + uVar8 * 0x54 + -0x24) =
                             uStack_3c0 & 0xffffff |
                             *(uint *)((int)pvVar24 + uVar8 * 0x54 + -0x24) & 0xff000000;
                      }
                      goto switchD_82798ad0_caseD_3;
                    }
                    if (iVar6 == 0x12) {
                      fn_8278D128(puVar17,psStack_4d0,uStack_4c8);
                      goto switchD_82798ad0_caseD_3;
                    }
                    if (iVar6 == 0x18) {
                      uVar9 = fn_8278FF48(&iStack_3d8,psStack_4d0,uStack_4c8);
                      if (((uVar9 & 0xff) != 0) && (-1 < iStack_3d8)) {
                        if (iStack_3d8 == 0) {
                          *(byte *)((int)pvVar24 + uVar8 * 0x54 + -0x1c) =
                               *(byte *)((int)pvVar24 + uVar8 * 0x54 + -0x1c) & 0xf7;
                          *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) =
                               *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) & 0xff7f;
                        }
                        else {
                          fn_8278B208(puVar17,'\x01');
                        }
                      }
                      goto switchD_82798ad0_caseD_3;
                    }
                    if (iVar6 == 0x1b) {
                      cVar13 = fn_8278FFF0(&fStack_3b8,psStack_4d0,uStack_4c8);
                      if (cVar13 != '\0') {
                        *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) =
                             *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) | 2;
                        (*((unsigned char *)(&(uStack_4a8)) + 6)) = (undefined2)(int)((double)fStack_3b8 * dVar35);
                        *(undefined2 *)((int)pvVar24 + uVar8 * 0x54 + -0x20) = (*((unsigned char *)(&(uStack_4a8)) + 6));
                        uStack_4a8 = (longlong)(int)((double)fStack_3b8 * dVar35);
                      }
                      goto switchD_82798ad0_caseD_3;
                    }
                    if (((iVar6 != 0x1e) ||
                        (uVar9 = fn_8278FF48(&iStack_3e0,psStack_4d0,uStack_4c8),
                        (uVar9 & 0xff) == 0)) || (iStack_3e0 < 0)) goto switchD_82798ad0_caseD_3;
                    lStack_370 = (longlong)iStack_3e0;
                    if (dVar34 <= (double)lStack_370) {
                      uVar21 = 0xffff;
                    }
                    else {
                      uStack_4a8 = (ulonglong)((double)lStack_370 * dVar35);
                      uVar21 = (*((unsigned char *)(&(uStack_4a8)) + 6));
                    }
                    *(undefined2 *)((int)pvVar24 + uVar8 * 0x54 + -0x1e) = uVar21;
                    uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) | 8;
                  }
                  *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -0x1a) = uVar20;
                }
                goto switchD_82798ad0_caseD_3;
              }
              fn_82726AB8(auStack_3a0,puVar17);
              break;
            case 4:
              fn_8278D368(puVar17,1);
              break;
            case 6:
              *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) =
                   *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 0x8080;
              uVar19 = (ulonglong)*(uint *)((int)param_1 + 0x10) - 1;
              if (((longlong)uVar19 < 0) ||
                 (bVar1 = false, (int)*(uint *)((int)param_1 + 0x10) <= (int)uVar19)) {
                bVar1 = true;
              }
              if (bVar1) {
                pvVar12 = (void *)0x0;
              }
              else {
                pvVar12 = *(void **)((int)((uVar19 & 0xffffffff) << 2) +
                                    *(int *)((int)param_1 + 0xc));
              }
              if (pvVar12 == (void *)0x0) {
                pvVar12 = (void *)fn_82796498(param_1,pvVar25);
              }
              else {
                uVar19 = (ulonglong)*(uint *)((int)pvVar12 + 4);
                if (uVar19 != 0) {
                  uVar14 = fn_8278FD18(pvVar12);
                  if (uVar14 != '\0') {
                    uVar19 = uVar19 - 1;
                  }
                  if ((uVar19 & 0xffffffff) != 0) {
                    if (cStack00000037 != '\0') {
                      pcVar16 = pcVar23;
                      if ((*(byte *)((int)param_1 + 0x20) & 2) == 0) {
                        pcVar16 = "\n";
                      }
                      fn_82796838(param_1,pcVar16,1,1,auStack_3a0,appuStack_460);
                    }
                    uVar19 = (ulonglong)*(uint *)((int)param_1 + 0x10) - 1;
                    if (((longlong)uVar19 < 0) ||
                       (bVar1 = false, (int)*(uint *)((int)param_1 + 0x10) <= (int)uVar19)) {
                      bVar1 = true;
                    }
                    if (bVar1) {
                      pvVar12 = (void *)0x0;
                    }
                    else {
                      pvVar12 = *(void **)((int)((uVar19 & 0xffffffff) << 2) +
                                          *(int *)((int)param_1 + 0xc));
                    }
                  }
                }
                iVar7 = fn_82794B88(param_1);
                fn_82790FA0(pvVar12,iVar7,pvVar25);
              }
              if (pvStack00000044 != (void *)0x0) {
                iVar6 = fn_827A7F28(pvStack00000044,(void *)0x0,pvVar10,iVar6);
                lVar15 = (longlong)iVar6;
                if (lVar15 != 0) {
                  iVar6 = fn_8278C528(appuStack_310,pvVar25,lVar15 + 0x2c);
                  fn_8278BD68((int)pvVar25,iVar6);
                  appuStack_310[0] = ppuStack_4c4;
                  fn_8278B290((int)appuStack_310);
                  fn_8267C488(appuStack_310);
                  uVar4 = fn_8278D3F0(auStack_250,puVar17,lVar15);
                  fn_82726AB8(puVar17,uVar4);
                  fn_826FDF58(auStack_250);
                  iVar6 = fn_82794B88(param_1);
                  fn_82790FA0(pvVar12,iVar6,pvVar25);
                }
              }
              break;
            case 7:
              uVar19 = (ulonglong)*(uint *)((int)param_1 + 0x10) - 1;
              if (((longlong)uVar19 < 0) ||
                 (bVar1 = false, (int)*(uint *)((int)param_1 + 0x10) <= (int)uVar19)) {
                bVar1 = true;
              }
              if (bVar1) {
                pvVar12 = (void *)0x0;
              }
              else {
                pvVar12 = *(void **)((int)((uVar19 & 0xffffffff) << 2) +
                                    *(int *)((int)param_1 + 0xc));
              }
              if (pvVar12 == (void *)0x0) {
                pvVar12 = (void *)fn_82796498(param_1,appuStack_460);
              }
              else if (iStack_4cc != 0) {
                if (cStack00000037 != '\0') {
                  pcVar16 = pcVar23;
                  if ((*(byte *)((int)param_1 + 0x20) & 2) == 0) {
                    pcVar16 = "\n";
                  }
                  fn_82796838(param_1,pcVar16,1,1,auStack_3a0,appuStack_460);
                }
                uVar19 = (ulonglong)*(uint *)((int)param_1 + 0x10) - 1;
                if (((longlong)uVar19 < 0) ||
                   (bVar1 = false, (int)*(uint *)((int)param_1 + 0x10) <= (int)uVar19)) {
                  bVar1 = true;
                }
                if (bVar1) {
                  pvVar12 = (void *)0x0;
                }
                else {
                  pvVar12 = *(void **)((int)((uVar19 & 0xffffffff) << 2) +
                                      *(int *)((int)param_1 + 0xc));
                }
              }
              pvVar2 = pvStack00000044;
              if (pvStack00000044 == (void *)0x0) goto LAB_82799038;
              iVar6 = fn_827A7F28(pvStack00000044,(void *)0x0,pvVar10,iVar6);
              lVar15 = (longlong)iVar6;
              if (lVar15 == 0) goto LAB_82799038;
              iVar6 = fn_8278C528(appuStack_2d0,pvVar25,lVar15 + 0x2c);
              fn_8278BD68((int)pvVar25,iVar6);
              appuStack_2d0[0] = ppuStack_4c4;
              fn_8278B290((int)appuStack_2d0);
              fn_8267C488(appuStack_2d0);
              uVar4 = fn_8278D3F0(auStack_220,puVar17,lVar15);
              fn_82726AB8(puVar17,uVar4);
              puVar11 = auStack_220;
              do {
                fn_826FDF58(puVar11);
LAB_82799038:
                do {
                  cVar13 = fn_82792958(auStack_440,&uStack_474,&uStack_484);
                  if (cVar13 == '\0') {
                    uVar19 = (ulonglong)*(uint *)((int)pvVar12 + 4);
                    if (uVar19 == 0) {
LAB_82799078:
                      iVar6 = fn_82794B88(param_1);
                      fn_82790FA0(pvVar12,iVar6,pvVar25);
                    }
                    else {
                      uVar14 = fn_8278FD18(pvVar12);
                      if (uVar14 != '\0') {
                        uVar19 = uVar19 - 1;
                      }
                      if ((uVar19 & 0xffffffff) == 0) goto LAB_82799078;
                    }
                    iStack_4cc = iStack_4cc + 1;
                    goto switchD_82798ad0_caseD_2;
                  }
                  iVar6 = fn_827916C8(uStack_474,uStack_484,0xffffffff820158f0,0x1b);
                } while ((iVar6 == 0) ||
                        (cVar13 = fn_82792A48(auStack_440,&pvStack_46c,&iStack_490), cVar13 == '\0')
                        );
                if (*(int *)(iVar6 + 4) == 0xc) {
                  iVar6 = fn_827916C8(pvStack_46c,iStack_490,0xffffffff820158f0,0x1b);
                  if (iVar6 != 0) {
                    iVar6 = *(int *)(iVar6 + 4);
                    if (iVar6 == 0x23) {
                      uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) & 0xf9fe | 1;
                    }
                    else if (iVar6 == 0x24) {
                      uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) & 0xf9fe | 0x201;
                    }
                    else if (iVar6 == 0x25) {
                      uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 0x601;
                    }
                    else {
                      if (iVar6 != 0x26) goto LAB_82799038;
                      uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) & 0xf9fe | 0x401;
                    }
                    *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) = uVar20;
                  }
                  goto LAB_82799038;
                }
                if ((*(int *)(iVar6 + 4) != 0x10) || (pvVar2 == (void *)0x0)) goto LAB_82799038;
                iVar6 = fn_827A7F28(pvVar2,(void *)0x1,pvStack_46c,iStack_490);
                lVar15 = (longlong)iVar6;
                if (lVar15 == 0) goto LAB_82799038;
                iVar6 = fn_8278C528(appuStack_2f0,pvVar25,lVar15 + 0x2c);
                fn_8278BD68((int)pvVar25,iVar6);
                appuStack_2f0[0] = ppuStack_4c4;
                fn_8278B290((int)appuStack_2f0);
                fn_8267C488(appuStack_2f0);
                uVar4 = fn_8278D3F0(auStack_1c0,puVar17,lVar15);
                fn_82726AB8(puVar17,uVar4);
                puVar11 = auStack_1c0;
              } while( true );
            case 8:
              cVar13 = fn_82792958(auStack_440,&uStack_470,&uStack_478);
              pvVar10 = pvStack00000044;
              while (cVar13 != '\0') {
                iVar6 = fn_827916C8(uStack_470,uStack_478,0xffffffff820158f0,0x1b);
                if ((((iVar6 != 0) &&
                     (cVar13 = fn_82792A48(auStack_440,&pvStack_408,&iStack_410), cVar13 != '\0'))
                    && (*(int *)(iVar6 + 4) == 0x10)) &&
                   ((pvVar10 != (void *)0x0 &&
                    (iVar6 = fn_827A7F28(pvVar10,(void *)0x1,pvStack_408,iStack_410), iVar6 != 0))))
                {
                  uVar4 = fn_8278D3F0(auStack_160,puVar17);
                  fn_82726AB8(puVar17,uVar4);
                  fn_826FDF58(auStack_160);
                  fn_82726AB8(auStack_3a0,puVar17);
                }
                cVar13 = fn_82792958(auStack_440,&uStack_470,&uStack_478);
              }
              break;
            case 10:
switchD_82798ad0_caseD_a:
              cVar13 = fn_82792958(auStack_440,&uStack_480,&uStack_488);
              if (cVar13 != '\0') {
                iVar6 = fn_827916C8(uStack_480,uStack_488,0xffffffff820158f0,0x1b);
                if ((iVar6 != 0) &&
                   (cVar13 = fn_82792A48(auStack_440,&puStack_4d4,&uStack_4d8), puVar3 = puStack_4d4
                   , uVar9 = uStack_4d8, cVar13 != '\0')) {
                  iVar6 = *(int *)(iVar6 + 4);
                  if (iVar6 == 0xf) {
                    uVar9 = fn_8278FF48(&iStack_3d4,puStack_4d4,uStack_4d8);
                    if (((uVar9 & 0xff) == 0) || (iStack_3d4 < 0)) goto switchD_82798ad0_caseD_a;
                    *(short *)((int)pvVar24 + uVar8 * 0x54 + -0xc) = (short)iStack_3d4;
                    uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 2;
                  }
                  else {
                    if (iVar6 == 0x17) {
                      uVar9 = fn_8278FF48(&uStack_3dc,puStack_4d4,uStack_4d8);
                      if ((uVar9 & 0xff) != 0) {
                        *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) =
                             *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 4;
                        *(short *)((int)pvVar24 + uVar8 * 0x54 + -10) = (short)uStack_3dc;
                      }
                      goto switchD_82798ad0_caseD_a;
                    }
                    if (iVar6 == 0x19) {
                      uVar9 = fn_8278FF48(&uStack_3e4,puStack_4d4,uStack_4d8);
                      if ((uVar9 & 0xff) != 0) {
                        *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) =
                             *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 8;
                        *(short *)((int)pvVar24 + uVar8 * 0x54 + -8) = (short)uStack_3e4;
                      }
                      goto switchD_82798ad0_caseD_a;
                    }
                    if (iVar6 == 0x1a) {
                      uVar9 = fn_8278FF48(&iStack_3ec,puStack_4d4,uStack_4d8);
                      if (((uVar9 & 0xff) == 0) || (iStack_3ec < 0)) goto switchD_82798ad0_caseD_a;
                      *(short *)((int)pvVar24 + uVar8 * 0x54 + -6) = (short)iStack_3ec;
                      uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 0x10;
                    }
                    else {
                      if (iVar6 != 0x1c) {
                        if (iVar6 == 0x20) {
                          uVar33 = 0;
                          puVar31 = puStack_4d4;
                          if (uStack_4d8 != 0) {
                            do {
                              uVar14 = fn_826BCD88(-0x7dff6b38,*puVar31);
                              if (uVar14 == '\0') break;
                              uVar33 = uVar33 + 1;
                              puVar31 = puVar31 + 1;
                            } while (uVar33 < uVar9);
                          }
                          if (puVar3[uVar33] == 0x5b) {
                            uVar33 = uVar33 + 1;
                          }
                          lVar15 = 1;
                          if (uVar33 < uVar9) {
                            puVar31 = puVar3 + uVar33;
                            uVar26 = uVar33;
                            do {
                              if (*puVar31 == 0x5d) break;
                              if (*puVar31 == 0x2c) {
                                lVar15 = lVar15 + 1;
                              }
                              uVar26 = uVar26 + 1;
                              puVar31 = puVar31 + 1;
                            } while (uVar26 < uVar9);
                          }
                          fn_8278BC88((int)pvVar25,lVar15);
                          uVar26 = 0;
                          *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) =
                               *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 0x40;
                          do {
                            do {
                              if ((uVar9 <= uVar33) || (puVar3[uVar33] == 0x5d))
                              goto switchD_82798ad0_caseD_a;
                              uVar30 = 0;
                              if (uVar33 < uVar9) {
                                puVar31 = puVar3 + uVar33 + -1;
                                uVar30 = 0;
                                do {
                                  iVar6 = isdigit(puVar31[1]);
                                  if (iVar6 == 0) break;
                                  puVar31 = puVar31 + 1;
                                  uVar33 = uVar33 + 1;
                                  uVar30 = (uVar30 * 10 + (uint)*puVar31) - 0x30;
                                } while (uVar33 < uVar9);
                                if (uVar33 < uVar9) {
                                  puVar31 = puVar3 + uVar33;
                                  do {
                                    uVar14 = fn_826BCD88(-0x7dff6b38,*puVar31);
                                    if (uVar14 == '\0') break;
                                    uVar33 = uVar33 + 1;
                                    puVar31 = puVar31 + 1;
                                  } while (uVar33 < uVar9);
                                }
                              }
                              fn_8278B268((int)pvVar25,uVar26,uVar30);
                              uVar26 = uVar26 + 1;
                            } while (puVar3[uVar33] != 0x2c);
                            uVar33 = uVar33 + 1;
                            if (uVar9 <= uVar33) break;
                            puVar31 = puVar3 + uVar33;
                            do {
                              uVar14 = fn_826BCD88(-0x7dff6b38,*puVar31);
                              if (uVar14 == '\0') break;
                              uVar33 = uVar33 + 1;
                              puVar31 = puVar31 + 1;
                            } while (uVar33 < uVar9);
                          } while( true );
                        }
                        goto switchD_82798ad0_caseD_a;
                      }
                      uVar9 = fn_8278FF48(&iStack_3f4,puStack_4d4,uStack_4d8);
                      if (((uVar9 & 0xff) == 0) || (iStack_3f4 < 0)) goto switchD_82798ad0_caseD_a;
                      *(short *)((int)pvVar24 + uVar8 * 0x54 + -4) = (short)iStack_3f4;
                      uVar20 = *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) | 0x20;
                    }
                  }
                  *(ushort *)((int)pvVar24 + uVar8 * 0x54 + -2) = uVar20;
                }
                goto switchD_82798ad0_caseD_a;
              }
              break;
            case 0xb:
              fn_8278B1D8(puVar17,'\x01');
            }
          }
switchD_82798ad0_caseD_2:
LAB_8279852c:
          fn_82726AB8(auStack_3a0,puVar17);
        }
        else {
          iVar6 = *(int *)(iVar7 + 4);
          if (iVar6 == 2) {
            if (param_5 != '\0') {
              pcVar16 = pcVar23;
              if ((*(byte *)((int)param_1 + 0x20) & 2) == 0) {
                pcVar16 = "\n";
              }
              pppuVar29 = appuStack_460;
              puVar17 = auStack_3a0;
LAB_82798970:
              fn_82796838(param_1,pcVar16,1,1,puVar17,pppuVar29);
            }
          }
          else if (iVar6 == 5) {
            if (param_4 != (int *)0x0) {
              uVar19 = fn_82790438(auStack_190,uVar5);
              fn_827933C8(param_4,uVar19);
              fn_82724640(auStack_190);
              iVar6 = param_4[1] * 0x2c + *param_4;
              uVar19 = (ulonglong)*(uint *)((int)param_1 + 0x10) - 1;
              if (((longlong)uVar19 < 0) ||
                 (bVar1 = false, (int)*(uint *)((int)param_1 + 0x10) <= (int)uVar19)) {
                bVar1 = true;
              }
              if (bVar1) {
                iVar7 = 0;
              }
              else {
                iVar7 = *(int *)((int)((uVar19 & 0xffffffff) << 2) + *(int *)((int)param_1 + 0xc));
              }
              if (iVar7 == 0) {
                iVar7 = fn_82796498(param_1,appuStack_460);
              }
              fn_826FDED0(auStack_2b0,(ulonglong)uStack_354);
              *(undefined4 *)(iVar6 + -8) = *(undefined4 *)(iVar7 + 0x20);
LAB_827987dc:
              cVar13 = fn_82792958(auStack_440,&uStack_47c,&uStack_48c);
              if (cVar13 != '\0') {
                iVar7 = fn_827916C8(uStack_47c,uStack_48c,0xffffffff820158f0,0x1b);
                if ((iVar7 != 0) &&
                   (cVar13 = fn_82792A48(auStack_440,&pvStack_4dc,&uStack_4e0), cVar13 != '\0')) {
                  iVar7 = *(int *)(iVar7 + 4);
                  if (iVar7 == 0xc) {
                    iVar7 = fn_827916C8(pvStack_4dc,uStack_4e0,0xffffffff820158f0,0x1b);
                    if (iVar7 != 0) {
                      iVar7 = *(int *)(iVar7 + 4);
                      if (iVar7 == 0xe) {
                        uVar22 = 0;
                      }
                      else if (iVar7 == 0x23) {
                        uVar22 = 2;
                      }
                      else {
                        if (iVar7 != 0x24) goto LAB_827987dc;
                        uVar22 = 1;
                      }
                      *(undefined1 *)(iVar6 + -4) = uVar22;
                    }
                    goto LAB_827987dc;
                  }
                  if (iVar7 == 0x13) {
                    uVar9 = fn_8278FF48(&iStack_3fc,pvStack_4dc,uStack_4e0);
                    if (((uVar9 & 0xff) != 0) && (-1 < iStack_3fc)) {
                      *(int *)(iVar6 + -0x14) = iStack_3fc * 0x14;
                    }
                    goto LAB_827987dc;
                  }
                  if (iVar7 != 0x15) {
                    if (iVar7 == 0x16) {
                      pvVar10 = (void *)(iVar6 + -0x20);
                    }
                    else {
                      if (iVar7 != 0x1d) {
                        if (iVar7 == 0x21) {
                          uVar9 = fn_8278FF48(&iStack_3c4,pvStack_4dc,uStack_4e0);
                          if ((uVar9 & 0xff) != 0) {
                            *(int *)(iVar6 + -0x10) = iStack_3c4 * 0x14;
                          }
                        }
                        else if (((iVar7 == 0x22) &&
                                 (uVar9 = fn_8278FF48(&iStack_404,pvStack_4dc,uStack_4e0),
                                 (uVar9 & 0xff) != 0)) && (-1 < iStack_404)) {
                          *(int *)(iVar6 + -0x18) = iStack_404 * 0x14;
                        }
                        goto LAB_827987dc;
                      }
                      pvVar10 = (void *)(iVar6 + -0x28);
                    }
                    fn_8268B508(pvVar10,pvStack_4dc,uStack_4e0);
                    goto LAB_827987dc;
                  }
                  uVar9 = fn_8278FF48(&iStack_3bc,pvStack_4dc,uStack_4e0);
                  if ((uVar9 & 0xff) != 0) {
                    *(int *)(iVar6 + -0xc) = iStack_3bc * 0x14;
                  }
                }
                goto LAB_827987dc;
              }
              uStack_414 = 0x144;
              pvVar10 = (void *)fn_8267BED0((uint)param_1,0x50);
              if (pvVar10 == (void *)0x0) {
                pvVar10 = (void *)0x0;
              }
              else {
                pvVar10 = fn_82790E38(pvVar10);
              }
              fn_8278B3F0(auStack_2b0,pvVar10);
              *(undefined4 *)((int)pvVar10 + 0x18) = *(undefined4 *)(iVar6 + -0x18);
              *(undefined4 *)((int)pvVar10 + 0x1c) = *(undefined4 *)(iVar6 + -0x14);
              *(undefined4 *)((int)pvVar10 + 0x40) = *(undefined4 *)(iVar6 + -0x10);
              *(undefined4 *)((int)pvVar10 + 0x44) = *(undefined4 *)(iVar6 + -0xc);
              fn_8268BA10((void *)((int)pvVar10 + 0x38),(void *)(iVar6 + -0x28));
              fn_8268BA10((void *)((int)pvVar10 + 0x3c),(void *)(iVar6 + -0x20));
              uVar22 = *(undefined1 *)(iVar6 + -4);
              *(int *)((int)pvVar10 + 4) = *(int *)((int)pvVar10 + 4) + 1;
              *(undefined1 *)((int)pvVar10 + 0x4c) = uVar22;
              pvVar25 = *(void **)(iVar6 + -0x2c);
              if (pvVar25 != (void *)0x0) {
                fn_8267C498(pvVar25);
              }
              *(void **)(iVar6 + -0x2c) = pvVar10;
              if (iVar28 < 0) {
                puVar17 = auStack_360;
                pppuVar29 = appuStack_460;
              }
              else {
                puVar17 = (undefined1 *)((int)pvVar24 + iVar28 * 0x54 + 0x10);
                pppuVar29 = (undefined ***)((int)pvVar24 + iVar28 * 0x54 + 0x3c);
              }
              if ((*(ushort *)(puVar17 + 0x2a) & 0x100) == 0) {
LAB_827988d4:
                bVar1 = false;
              }
              else {
                uVar9 = fn_8268ACE8(puVar17 + 0x10);
                bVar1 = true;
                if (uVar9 == 0) goto LAB_827988d4;
              }
              if (bVar1) {
                fn_8278B198((int)auStack_2b0);
              }
              fn_82796838(param_1," ",1,1,auStack_2b0,pppuVar29);
              if (*(void **)(puVar17 + 0x18) != (void *)0x0) {
                fn_8267C498(*(void **)(puVar17 + 0x18));
              }
              *(undefined4 *)(puVar17 + 0x18) = 0;
              *(ushort *)(puVar17 + 0x2a) = *(ushort *)(puVar17 + 0x2a) | 0x200;
              fn_82794C90((int)param_1,(uint)puVar17);
              fn_8267C498(pvVar10);
              fn_826FDF58(auStack_2b0);
            }
          }
          else if (iVar6 == 9) {
            pppuVar29 = *(undefined ****)((int)param_1 + 0x18);
            puVar17 = *(undefined1 **)((int)param_1 + 0x1c);
            pcVar16 = (char *)pbStack_3cc;
            goto LAB_82798970;
          }
        }
      }
      else if (iVar6 == 3) {
        uVar9 = fn_82792D28(auStack_440,apsStack_3ac,&uStack_3b4);
        if (((uVar9 & 0xff) != 0) && (uVar19 = (ulonglong)uStack_3b4, uVar19 != 0)) {
          uVar18 = (ulonglong)*(uint *)((int)param_1 + 0x10) - 1;
          if (((longlong)uVar18 < 0) ||
             (bVar1 = false, (int)*(uint *)((int)param_1 + 0x10) <= (int)uVar18)) {
            bVar1 = true;
          }
          if (bVar1) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = *(void **)((int)((uVar18 & 0xffffffff) << 2) + *(int *)((int)param_1 + 0xc));
          }
          if (pvVar10 == (void *)0x0) {
            uVar18 = 0;
          }
          else {
            uVar18 = (ulonglong)*(uint *)((int)pvVar10 + 4);
            if ((uVar18 != 0) && (uVar14 = fn_8278FD18(pvVar10), uVar14 != '\0')) {
              uVar18 = uVar18 - 1;
            }
          }
          if ((((param_6 == 0) || (1 < (uVar19 & 0xffffffff))) || (*apsStack_3ac[0] != 0x20)) ||
             ((uVar18 & 0xffffffff) != 0)) {
            if (uVar8 == 0) {
              fn_82796B38(param_1);
              puVar17 = auStack_360;
            }
            else {
              puVar17 = (undefined1 *)((int)pvVar24 + uVar8 * 0x54 + -0x44);
              fn_82796B38(param_1);
            }
            goto LAB_8279852c;
          }
        }
      }
      else if ((iVar6 == 4) || (iVar6 == 0x8005)) {
        puVar32 = (undefined4 *)0x0;
        pvStack_468 = (void *)0x0;
        uStack_4a8 = uStack_4a8 & 0xffffffff;
        if (iVar6 == 4) {
          if (uVar8 != 0) {
            puVar32 = (undefined4 *)((int)pvVar24 + uVar8 * 0x54 + -0x54);
          }
          fn_82792CB0((int)auStack_440);
          uVar9 = (*((unsigned int *)(&(uStack_4a8)) + 0));
          pvVar10 = pvStack_468;
        }
        else {
          if (((iVar7 != 0) && (*(char *)(iVar7 + 9) != '\0')) || (uVar8 == 0)) goto LAB_8279836c;
          puVar32 = (undefined4 *)((int)pvVar24 + uVar8 * 0x54 + -0x54);
          pvVar10 = *(void **)((int)pvVar24 + uVar8 * 0x54 + -0x54);
          uVar9 = *(uint *)((int)pvVar24 + uVar8 * 0x54 + -0x50);
        }
        if (puVar32 != (undefined4 *)0x0) {
          iVar7 = fn_82790D60(pvVar10,uVar9,(void *)*puVar32,puVar32[1]);
          if (iVar7 == 0) {
LAB_827982b8:
            iVar7 = puVar32[2];
            uVar33 = uVar8 - 1;
            uVar20 = *(ushort *)((int)puVar32 + 0x52);
            uVar9 = puVar32[3];
            uVar27 = uVar20 >> 0xb & 3;
            iStack_4b0 = iVar7;
            fn_827949F0(&pvStack_4c0,uStack_4b4,uVar33);
            pvVar24 = pvStack_4c0;
            if (uVar8 < uVar33) {
              fn_82794A70((void *)(uVar8 * 0x54 + (int)pvStack_4c0),uVar33 - uVar8);
            }
            uVar8 = uStack_4bc;
            if (iVar7 == 0) {
              if ((pvStack00000044 != (void *)0x0) && ((uVar20 >> 8 & 1) != 0)) {
                if (uVar27 == 1) goto LAB_82798334;
                if (uVar27 == 2) {
                  uVar8 = fn_827912D8(param_1);
                  if (param_5 != '\0') {
                    pcVar16 = pcVar23;
                    if ((*(byte *)((int)param_1 + 0x20) & 2) == 0) {
                      pcVar16 = "\n";
                    }
                    fn_82796838(param_1,pcVar16,1,1,auStack_3a0,appuStack_460);
                  }
                  fn_82797D20(param_1,(ulonglong)uVar9,(longlong)(int)uVar8 - (ulonglong)uVar9);
                  uVar8 = uStack_4bc;
                }
              }
            }
            else if ((*(int *)(iVar7 + 4) == 6) ||
                    ((*(int *)(iVar7 + 4) == 7 && (iStack_4cc = iStack_4cc + -1, iVar6 != 0x8005))))
            {
LAB_82798334:
              if (param_5 != '\0') {
                pcVar16 = pcVar23;
                if ((*(byte *)((int)param_1 + 0x20) & 2) == 0) {
                  pcVar16 = "\n";
                }
                fn_82796838(param_1,pcVar16,1,1,auStack_3a0,appuStack_460);
                uVar8 = uStack_4bc;
              }
            }
          }
          else {
            iVar7 = fn_827916C8(pvVar10,uVar9,0xffffffff82015850,0xd);
            if (((iVar7 != 0) && (iStack_4cc != 0)) &&
               (((*(int *)(iVar7 + 4) == 7 || (*(int *)(iVar7 + 4) == 6)) && (uVar8 != 0)))) {
              do {
                iVar28 = *(int *)((int)pvVar24 + uVar8 * 0x54 + -0x4c);
                if ((iVar28 != 0) && (*(int *)(iVar7 + 4) == *(int *)(iVar28 + 4))) break;
                uVar9 = uVar8 - 1;
                fn_827949F0(&pvStack_4c0,uStack_4b4,uVar9);
                pvVar24 = pvStack_4c0;
                if (uVar8 < uVar9) {
                  fn_82794A70((void *)(uVar8 * 0x54 + (int)pvStack_4c0),uVar9 - uVar8);
                }
                uVar8 = uStack_4bc;
              } while (uStack_4bc != 0);
              if (uVar8 != 0) {
                puVar32 = (undefined4 *)((int)pvVar24 + uVar8 * 0x54 + -0x54);
                param_5 = cStack00000037;
                goto LAB_827982b8;
              }
            }
          }
        }
      }
LAB_8279836c:
      iVar6 = fn_82792710(auStack_440);
      iVar7 = iStack_4b0;
      param_4 = piStack0000002c;
      param_5 = cStack00000037;
      param_6 = uStack_3d0;
    } while (iVar6 != 0x8000);
    if (uVar8 == 0) goto LAB_827996ec;
    uVar5 = (int)pvVar24 + uVar8 * 0x54 + -0x44;
    fn_82794C90((int)param_1,uVar5);
    fn_82794D68((int)param_1,(int)pvVar24 + uVar8 * 0x54 + -0x18);
    fn_82726AB8(auStack_3a0,uVar5);
  }
  fn_82796E58(param_1);
  uVar19 = (ulonglong)*(uint *)((int)param_1 + 0x10) - 1;
  if (((longlong)uVar19 < 0) || (bVar1 = false, (int)*(uint *)((int)param_1 + 0x10) <= (int)uVar19))
  {
    bVar1 = true;
  }
  if (bVar1) {
    pvVar10 = (void *)0x0;
  }
  else {
    pvVar10 = *(void **)((int)((uVar19 & 0xffffffff) << 2) + *(int *)((int)param_1 + 0xc));
  }
  if (pvVar10 == (void *)0x0) {
LAB_82799808:
    fn_826FDF58(auStack_3a0);
    appuStack_460[0] = ppuStack_4c4;
    fn_8278B290((int)appuStack_460);
    fn_8267C488(appuStack_460);
    fn_826FDF58(auStack_360);
    fn_8267BE38(uStack_424);
    fn_82794848(pvVar24,uVar8);
    fn_8267BE38((uint)pvVar24);
    return 1;
  }
  uVar19 = (ulonglong)*(uint *)((int)pvVar10 + 4);
  if (uVar19 != 0) {
    uVar14 = fn_8278FD18(pvVar10);
    if (uVar14 != '\0') {
      uVar19 = uVar19 - 1;
    }
    if ((uVar19 & 0xffffffff) != 0) goto LAB_82799808;
  }
  iVar7 = *(int *)((int)param_1 + 0x10) + -1;
  iVar6 = iVar7 * 4;
  do {
    if ((-1 < iVar7) && (bVar1 = false, iVar7 < *(int *)((int)param_1 + 0x10))) goto LAB_8279979c;
    do {
      bVar1 = true;
LAB_8279979c:
      if (bVar1) goto LAB_82799808;
      pvVar10 = *(void **)(iVar6 + *(int *)((int)param_1 + 0xc));
      uVar19 = (ulonglong)*(uint *)((int)pvVar10 + 4);
      if ((uVar19 != 0) && (uVar14 = fn_8278FD18(pvVar10), uVar14 != '\0')) {
        uVar19 = uVar19 - 1;
      }
      if (1 < (uVar19 & 0xffffffff)) goto LAB_82799808;
      uVar4 = fn_82794B88(param_1);
      fn_82795C78(pvVar10,uVar4,auStack_3a0,0,0xffffffffffffffff);
    } while (iVar7 < 0);
    iVar7 = iVar7 + -1;
    iVar6 = iVar6 + -4;
  } while( true );
}
