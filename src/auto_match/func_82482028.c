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

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822311F0();
extern void fn_822315A0();
extern int fn_822489C8();
extern void fn_82248B90();
extern int fn_82250A18();
extern int fn_8225F160();
extern void fn_82279438();
extern void fn_82279D28();
extern int fn_822817E0();
extern void fn_8229E090();
extern unsigned int fn_823AB158();
extern int fn_8247E4D8();
extern int fn_8247F240();
extern int fn_82483590();
extern int fn_82484618();
extern void fn_82485850();
extern int fn_82485BD8();
extern void fn_824C1BF8();
extern int fn_824C1C58();
extern int fn_824C2330();
extern void fn_824C24B0();
extern void fn_824C25E8();
extern int fn_82511928();
extern int fn_825138E0();
extern int fn_82522588();
extern unsigned char fn_8288B760();
extern int fn_8288F948();
extern unsigned int fn_828A12E8();
extern int fn_828AD740();
extern unsigned int lbl_832975B0;
extern unsigned int lbl_83297810;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82482028(double param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar7;
  void *pvVar8;
  char cVar12;
  undefined8 uVar5;
  undefined4 *puVar9;
  longlong lVar6;
  int iVar10;
  int iVar11;
  uchar uVar13;
  uint uVar14;
  ulonglong uVar15;
  char *pcVar16;
  ulonglong uVar17;
  char *pcVar18;
  int iStack_960;
  void *pvStack_95c;
  int iStack_958;
  void *pvStack_954;
  void *pvStack_950;
  void *pvStack_94c;
  int iStack_948;
  void *pvStack_944;
  undefined1 auStack_940 [32];
  undefined1 auStack_920 [32];
  undefined1 auStack_900 [32];
  undefined1 auStack_8e0 [31];
  char cStack_8c1;
  undefined1 auStack_8c0 [255];
  char acStack_7c1 [257];
  undefined1 auStack_6c0 [255];
  char acStack_5c1 [269];
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined1 auStack_490 [1072];
  
  if (*(int *)(param_2 + 0xa4) == 0) {
    return;
  }
  uVar7 = lbl_83297810;
  if (lbl_83297810 == 0) {
    uVar7 = fn_82511928();
  }
  fn_825138E0(&iStack_958,uVar7);
  fn_82522588(&iStack_948,&iStack_958);
  fn_824C24B0(*(void **)(param_2 + 0xa4),(float)param_1);
  iVar11 = *(int *)(*(int *)(param_2 + 0xa4) + 0x44);
  if (iVar11 != 0) {
    if ((iVar11 == 6) && (*(void **)(param_2 + 0xb8) != (void *)0x0)) {
      fn_8229E090(*(void **)(param_2 + 0xb8),0,0);
      *(undefined4 *)(param_2 + 0xb8) = 0;
    }
    iVar11 = *(int *)(*(int *)(param_2 + 0xa4) + 0x44);
    pvVar8 = lbl_832975B0;
    if (lbl_832975B0 == (void *)0x0) {
      pvVar8 = (void *)fn_82250A18();
    }
    fn_822311F0(pvVar8,iVar11);
    *(undefined4 *)(*(int *)(param_2 + 0xa4) + 0x44) = 0;
  }
  fn_822817E0(&pvStack_950,*(undefined4 *)(param_2 + 0x14));
  if (pvStack_950 == (void *)0x0) goto LAB_82482244;
  iVar11 = *(int *)(*(int *)(param_2 + 0xa4) + 0x14);
  if (iVar11 == 5) {
LAB_82482120:
    fn_82279D28(pvStack_950,0x2d,1);
    fn_82279D28(pvStack_950,0x2f,1);
    fn_82279D28(pvStack_950,0x31,1);
    uVar7 = 1;
LAB_82482238:
    uVar14 = 0x30;
  }
  else {
    iVar10 = *(int *)(*(int *)(param_2 + 0xa4) + 0x14);
    if ((iVar10 != 2) && (iVar10 != 3)) {
      if ((iVar11 == 6) &&
         ((iStack_948 != 0 &&
          (cVar12 = fn_828AD740(*(undefined4 *)(iStack_948 + 8)), cVar12 == '\0'))))
      goto LAB_82482120;
      if ((*(int *)(*(int *)(param_2 + 0xa4) + 0x14) == 6) && (iStack_948 != 0)) {
        if (*(int *)(*(int *)(param_2 + 0xa4) + 0x48) == 0) {
          cVar12 = '\x01';
        }
        else {
          cVar12 = fn_822489C8();
        }
        if (cVar12 == '\0') goto LAB_82482120;
      }
      fn_82279D28(pvStack_950,0x2d,0);
      fn_82279D28(pvStack_950,0x2f,0);
      fn_82279D28(pvStack_950,0x31,0);
      uVar7 = 0;
      goto LAB_82482238;
    }
    fn_82279D28(pvStack_950,0x2d,1);
    fn_82279D28(pvStack_950,0x2f,1);
    fn_82279D28(pvStack_950,0x30,1);
    uVar7 = 1;
    uVar14 = 0x31;
  }
  fn_82279D28(pvStack_950,uVar14,uVar7);
LAB_82482244:
  if (iStack_948 != 0) {
    cVar12 = fn_828AD740(*(undefined4 *)(iStack_948 + 8));
    if (cVar12 == '\0') {
      fn_824C1BF8(auStack_8c0);
      if ((*(int *)(*(int *)(param_2 + 0xa4) + 0x14) == 6) &&
         (*(int **)(iStack_948 + 0x38) != (int *)0x0)) {
        lVar6 = (**(code **)(**(int **)(iStack_948 + 0x38) + 8))();
        uVar5 = fn_8247E4D8(auStack_490,lVar6 + 0xf0);
        memcpy(auStack_8c0,uVar5,0x428);
        uVar7 = fn_824C2330(param_2 + 0x114,(int)auStack_8c0);
        if ((uVar7 & 0xff) != 0) {
          fn_82485850(*(int *)(param_2 + 0x48),auStack_6c0);
          pcVar16 = &cStack_8c1;
          iVar11 = *(int *)(param_2 + 0x48);
          pcVar18 = (char *)(iVar11 + 0x34);
          do {
            bVar1 = pcVar18 == (char *)(iVar11 + 0x134U);
            if ((char *)(iVar11 + 0x134U) <= pcVar18) goto LAB_82482494;
            pcVar16 = pcVar16 + 1;
            cVar12 = *pcVar16;
            *pcVar18 = cVar12;
            pcVar18 = pcVar18 + 1;
          } while (cVar12 != '\0');
          bVar1 = pcVar18 == (char *)(iVar11 + 0x134);
LAB_82482494:
          if (bVar1) {
            pcVar18[-1] = '\0';
          }
          iVar11 = *(int *)(param_2 + 0x48);
          pcVar16 = acStack_7c1;
          pcVar18 = (char *)(iVar11 + 0x134);
          do {
            bVar1 = pcVar18 == (char *)(iVar11 + 0x234U);
            if ((char *)(iVar11 + 0x234U) <= pcVar18) goto LAB_824824cc;
            pcVar16 = pcVar16 + 1;
            cVar12 = *pcVar16;
            *pcVar18 = cVar12;
            pcVar18 = pcVar18 + 1;
          } while (cVar12 != '\0');
          bVar1 = pcVar18 == (char *)(iVar11 + 0x234);
LAB_824824cc:
          if (bVar1) {
            pcVar18[-1] = '\0';
          }
          iVar11 = *(int *)(param_2 + 0x48);
          pcVar16 = acStack_5c1;
          pcVar18 = (char *)(iVar11 + 0x334);
          do {
            bVar1 = pcVar18 == (char *)(iVar11 + 0x434U);
            if ((char *)(iVar11 + 0x434U) <= pcVar18) goto LAB_82482504;
            pcVar16 = pcVar16 + 1;
            cVar12 = *pcVar16;
            *pcVar18 = cVar12;
            pcVar18 = pcVar18 + 1;
          } while (cVar12 != '\0');
          bVar1 = pcVar18 == (char *)(iVar11 + 0x434);
LAB_82482504:
          if (bVar1) {
            pcVar18[-1] = '\0';
          }
          *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x18b8) = uStack_4b0;
          *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x18c0) = uStack_4ac;
          *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x18c4) = uStack_4a8;
          *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x18c8) = uStack_4a4;
          *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x14) = uStack_4a0;
          *(undefined4 *)(*(int *)(param_2 + 0x48) + 0xc) = uStack_49c;
          if (*(char *)(iStack_948 + 0x51) != '\0') {
            fn_82483590(param_2);
            fn_82485BD8(*(undefined4 *)(param_2 + 0x48),1);
            puVar9 = (undefined4 *)fn_8225F160();
            *puVar9 = 0;
            puVar9[7] = 0;
            puVar9[8] = 0;
            puVar9[9] = 0;
            puVar9[10] = 4;
            fn_8247F240(param_2,1);
          }
          fn_822817E0(&iStack_960,*(undefined4 *)(param_2 + 0x14));
          iVar11 = iStack_960;
          if (iStack_960 != 0) {
            for (puVar9 = (undefined4 *)**(undefined4 **)(iStack_960 + 0x10);
                puVar9 != *(undefined4 **)(iStack_960 + 0x10); puVar9 = (undefined4 *)*puVar9) {
              pvVar8 = (void *)puVar9[2];
              if (*(int *)((int)pvVar8 + 0x10) == 0x2d) goto LAB_824825e0;
            }
            pvVar8 = (void *)0x0;
LAB_824825e0:
            if (pvVar8 != (void *)0x0) {
              fn_82279438(pvVar8,(void *)(*(int *)(param_2 + 0x48) + 0xc));
            }
            for (puVar9 = (undefined4 *)**(undefined4 **)(iVar11 + 0x10);
                puVar9 != *(undefined4 **)(iVar11 + 0x10); puVar9 = (undefined4 *)*puVar9) {
              pvVar8 = (void *)puVar9[2];
              if (*(int *)((int)pvVar8 + 0x10) == 0x31) goto LAB_82482620;
            }
            pvVar8 = (void *)0x0;
LAB_82482620:
            if (pvVar8 != (void *)0x0) {
              fn_82279438(pvVar8,(void *)(*(int *)(param_2 + 0x48) + 0x14));
            }
          }
          memcpy(param_2 + 0x114,auStack_8c0,0x428);
          if (pvStack_95c != (void *)0x0) {
            fn_822315A0(pvStack_95c);
          }
        }
      }
    }
    else if (*(int *)(*(int *)(param_2 + 0xa4) + 0x14) == 6) {
      fn_82230110(auStack_920,(ulonglong)*(uint *)(param_2 + 0x48) + 0x334);
      fn_82230110(auStack_8e0,(ulonglong)*(uint *)(param_2 + 0x48) + 0x234);
      fn_82230110(auStack_900,(ulonglong)*(uint *)(param_2 + 0x48) + 0x134);
      fn_82230110(auStack_940,(ulonglong)*(uint *)(param_2 + 0x48) + 0x34);
      uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x18c0);
      uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x18b8);
      uVar5 = fn_82484618();
      fn_824C1C58(auStack_8c0,auStack_940,auStack_900,auStack_8e0,auStack_920,uVar5,uVar3,uVar2);
      fn_82230300(auStack_940,1,0);
      fn_82230300(auStack_900,1,0);
      fn_82230300(auStack_8e0,1,0);
      fn_82230300(auStack_920,1,0);
      puVar9 = (undefined4 *)fn_82484618(*(undefined4 *)(param_2 + 0x48));
      iVar11 = *(int *)(param_2 + 0xa4);
      uStack_4b4 = *puVar9;
      piVar4 = *(int **)(*(int *)(iVar11 + 0x48) + 0x38);
      if (piVar4 != (int *)0x0) {
        uVar2 = *(undefined4 *)(iVar11 + 0x5c);
        lVar6 = (**(code **)(*piVar4 + 8))();
        uVar5 = fn_8247E4D8(auStack_490,lVar6 + 0xf0);
        memcpy(uVar2,uVar5,0x428);
        uVar7 = fn_824C2330(*(int *)(iVar11 + 0x5c),(int)auStack_8c0);
        if ((uVar7 & 0xff) != 0) {
          iVar10 = (**(code **)(**(int **)(*(int *)(iVar11 + 0x48) + 0x38) + 8))();
          fn_824C25E8((void *)(iVar10 + 0xf0),auStack_8c0);
          memcpy(*(undefined4 *)(iVar11 + 0x5c),auStack_8c0,0x428);
        }
      }
    }
    iVar11 = *(int *)(*(int *)(param_2 + 0xa4) + 0x14);
    if ((iVar11 == 6) || (iVar11 == 5)) {
      bVar1 = false;
      pcVar16 = "live_2p";
      uVar15 = 0x6c;
      uVar17 = (ulonglong)*(byte *)(*(int *)(param_2 + 0x48) + 0x334);
      if (uVar17 == 0x6c) {
        uVar17 = 0x6c;
        do {
          pcVar16 = pcVar16 + 1;
          if (uVar17 == 0) {
            lVar6 = 0;
            goto LAB_824826bc;
          }
          uVar15 = (ulonglong)(byte)*pcVar16;
          uVar17 = (ulonglong)(byte)pcVar16[*(int *)(param_2 + 0x48) + 0x7de42b8c];
        } while (uVar17 == uVar15);
      }
      lVar6 = uVar17 - uVar15;
LAB_824826bc:
      iVar11 = *(int *)(iStack_958 + 8);
      iStack_960 = iVar11;
      uVar7 = fn_828A12E8(iVar11);
      iVar10 = fn_8288F948(uVar7,1);
      pvStack_95c = (void *)**(undefined4 **)(iVar10 + 4);
      while( true ) {
        pvVar8 = pvStack_95c;
        uVar7 = fn_828A12E8(iVar11);
        iVar11 = fn_8288F948(uVar7,1);
        if (pvVar8 == *(void **)(iVar11 + 4)) break;
        iVar11 = *(int *)((int)pvVar8 + 0x14);
        uVar13 = fn_8288B760(iVar11);
        if (uVar13 == '\0') {
          if ((*(int *)(iVar11 + 0x470) != 0) && ((lVar6 == 0 || (*(int *)(iVar11 + 0x860) != 0))))
          {
            bVar1 = true;
          }
          uVar7 = fn_823AB158(iVar11);
          uVar7 = *(byte *)(*(int *)(*(int *)(uVar7 + 0xf0) + 8) + 8) >> 4 & 1;
          if ((*(char *)(iStack_948 + 0x51) != '\0') && (uVar7 != *(uint *)(param_2 + 0x964))) {
            fn_8247F240(param_2,1);
          }
          *(uint *)(param_2 + 0x964) = uVar7;
        }
        fn_82248B90(&pvStack_95c);
        iVar11 = iStack_960;
      }
      if ((bVar1) && (*(char *)(iStack_948 + 0x51) == '\0')) {
        fn_82483590(param_2);
        fn_82485BD8(*(undefined4 *)(param_2 + 0x48),0);
        puVar9 = (undefined4 *)fn_8225F160();
        *puVar9 = 0;
        puVar9[7] = 0;
        puVar9[8] = 0;
        puVar9[9] = 0;
        puVar9[10] = 4;
        fn_8247F240(param_2,1);
        *(undefined1 *)(iStack_948 + 0x51) = 1;
      }
    }
  }
  if (pvStack_94c != (void *)0x0) {
    fn_822315A0(pvStack_94c);
  }
  if (pvStack_944 != (void *)0x0) {
    fn_822315A0(pvStack_944);
  }
  if (pvStack_954 != (void *)0x0) {
    fn_822315A0(pvStack_954);
  }
  return;
}
