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

extern unsigned int DAT_83276730;
extern int LZCOUNT();
extern int fn_82230110();
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_8225C590();
extern void fn_8225DB68();
extern int fn_8225F160();
extern int fn_82281868();
extern int fn_822819E0();
extern int fn_822848B8();
extern unsigned __int64 fn_82297428();
extern unsigned int fn_823AB478();
extern void fn_8247DD58();
extern void fn_82480A60();
extern void fn_82480B48();
extern void fn_82480BF8();
extern int fn_82480D10();
extern void fn_82480E80();
extern void fn_82481248();
extern void fn_82481368();
extern int fn_82481488();
extern int fn_82481540();
extern int fn_82484618();
extern void fn_82484E08();
extern int fn_82484EE0();
extern unsigned char fn_824858E0();
extern int fn_824866D8();
extern int fn_824C04E0();
extern int fn_824C1C58();
extern void fn_824C21B8();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern unsigned char fn_8288B760();
extern void fn_828AAF70();
extern unsigned int lbl_821985F4;
extern unsigned int lbl_83265988;
extern unsigned int lbl_832975B0;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_824816F0(void *param_1,ulonglong param_2,int *param_3)

{
  unsigned int stack0x00000000 = 0;

  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uchar uVar10;
  char *pcVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  ulonglong uVar11;
  undefined8 uVar12;
  char *pcVar13;
  char cVar15;
  ulonglong uVar14;
  byte *pbVar16;
  char cVar19;
  ulonglong uVar17;
  longlong lVar18;
  void *pvVar20;
  int aiStack_940 [4];
  undefined *puStack_930;
  int *piStack_92c;
  undefined **ppuStack_920;
  undefined1 auStack_870 [2056];
  
  uVar11 = ZEXT48(&stack0x00000000);
  aiStack_940[0] = 0;
  *(undefined4 *)((int)param_1 + 0x54) = 1;
  if ((3 < (param_2 & 0xffffffff)) && ((param_2 & 0xffffffff) < 10)) {
    if (param_3 != (int *)0x0) {
      *(int *)((int)param_1 + 0xb0) = *param_3;
      *param_3 = *(int *)(*(int *)((int)param_1 + 0x48) + 4);
    }
    *(undefined4 *)((int)param_1 + 0x100) = 1;
  }
  fn_82484EE0((double)*(float *)((int)param_1 + 0x104),*(undefined4 *)((int)param_1 + 0x48),param_2,
              param_3);
  if (0x18 < (param_2 & 0xffffffff)) {
    if ((param_2 & 0xffffffff) < 0x1a) {
      return;
    }
    if ((param_2 & 0xffffffff) < 0x1f) goto LAB_82482014;
    if ((param_2 & 0xffffffff) != 0x2f) {
      if ((param_2 & 0xffffffff) == 0x30) {
        iVar8 = lbl_832975B0;
        if (lbl_832975B0 == 0) {
          iVar8 = fn_82250A18();
        }
        if (*(char *)(iVar8 + 4) != '\0') {
          fn_82480E80(param_1);
          return;
        }
        *(undefined4 *)(*(int *)((int)param_1 + 0x48) + 0x30) = 2;
        *(undefined4 *)((int)param_1 + 0x74) = 1;
        *(undefined4 *)((int)param_1 + 0x4c) = 1;
        return;
      }
      if ((param_2 & 0xffffffff) != 0x31) {
        return;
      }
      puVar5 = (uint *)fn_82484618(*(undefined4 *)((int)param_1 + 0x48));
      iVar3 = lbl_83265988;
      iVar8 = *(int *)((int)param_1 + 0xa4);
      if (iVar8 == 0) {
        if (puVar5 == (uint *)0x0) {
          return;
        }
        uVar11 = (ulonglong)*puVar5;
        if (uVar11 == (uVar11 - 1) + (ulonglong)(uVar11 == 0)) {
          return;
        }
        *(undefined4 *)((int)param_1 + 0x4c) = 1;
        *(undefined4 *)((int)param_1 + 0x50) = 1;
        if (*(int *)((int)param_1 + 0x78) == 0) {
          return;
        }
        fn_822848B8();
        *(undefined4 *)((int)param_1 + 0x78) = 0;
        return;
      }
      if (puVar5 == (uint *)0x0) {
        return;
      }
      uVar17 = (ulonglong)*puVar5;
      if (uVar17 == (uVar17 - 1) + (ulonglong)(uVar17 == 0)) {
        return;
      }
      if (*(int *)(iVar8 + 0x14) != 1) {
        if (*(int *)(iVar8 + 0x14) != 6) {
          return;
        }
        fn_824C04E0(iVar8,7);
        iVar8 = *(int *)(iVar8 + 0x48);
        iVar3 = *(int *)(iVar8 + 0x38);
        if (iVar3 == 0) {
          return;
        }
        uVar10 = fn_8288B760(iVar3);
        if (uVar10 == '\0') {
          return;
        }
        iVar8 = (**(code **)(**(int **)(iVar8 + 0x38) + 8))();
        fn_828AAF70((void *)(iVar8 + 0x198),'\x01');
        return;
      }
      pvVar20 = (void *)((int)param_1 + 0x53c);
      if (pvVar20 != (void *)0x0) {
        fn_82230110(uVar11 - 0x8f0,(ulonglong)*(uint *)((int)param_1 + 0x48) + 0x334);
        fn_82230110(uVar11 - 0x8b0,(ulonglong)*(uint *)((int)param_1 + 0x48) + 0x134);
        fn_82230110(uVar11 - 0x910,(ulonglong)*(uint *)((int)param_1 + 0x48) + 0x34);
        fn_82230110(uVar11 - 0x8d0,(ulonglong)*(uint *)((int)param_1 + 0x48) + 0x234);
        uVar1 = *(undefined4 *)(*(int *)((int)param_1 + 0x48) + 0x18c0);
        uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x48) + 0x18b8);
        uVar12 = fn_82484618();
        fn_824C1C58(pvVar20,uVar11 - 0x8d0,uVar11 - 0x910,uVar11 - 0x8b0,uVar11 - 0x8f0,uVar12,uVar2
                    ,uVar1);
        fn_82230300(uVar11 - 0x8d0,1,0);
        fn_82230300(uVar11 - 0x910,1,0);
        fn_82230300(uVar11 - 0x8b0,1,0);
        fn_82230300(uVar11 - 0x8f0,1,0);
      }
      puVar6 = (undefined4 *)fn_82484618(*(undefined4 *)((int)param_1 + 0x48));
      *(undefined4 *)((int)param_1 + 0x948) = *puVar6;
      if (*(longlong *)(*(int *)((int)param_1 + 0x48) + 0x18d0) == 0) {
        iVar8 = fn_8225F160();
        aiStack_940[0] = *(int *)(iVar8 + 0x38);
        piStack_92c = aiStack_940;
        ppuStack_920 = &puStack_930;
        puStack_930 = &lbl_821985F4;
        pvVar9 = (void *)fn_8225C590();
        fn_8225DB68(pvVar9,&puStack_930);
        if (aiStack_940[0] == 2) {
          fn_82481368(param_1);
          return;
        }
        iVar8 = *(int *)((int)param_1 + 0xa4);
        uVar7 = fn_823AB478(iVar3);
        *(uint *)(iVar8 + 0x54) = uVar7;
        uVar11 = 0x428;
        fn_8265C9E0(0x428);
        if (uVar11 == 0) {
          uVar11 = 0;
        }
        else {
          memcpy(uVar11,pvVar20,0x428);
        }
        uVar7 = *(uint *)(iVar8 + 0x5c);
        if ((uVar11 & 0xffffffff) != (ulonglong)uVar7) {
          if (uVar7 != 0) {
            fn_8265CA20(uVar7);
          }
          *(int *)(iVar8 + 0x5c) = (int)uVar11;
        }
        *(undefined8 *)(iVar8 + 0x60) = 0;
        pvVar20 = *(void **)(iVar8 + 0x6c);
        *(undefined4 *)(iVar8 + 0x6c) = 0;
        *(undefined4 *)(iVar8 + 0x68) = 0;
        if (pvVar20 != (void *)0x0) {
          fn_822315A0(pvVar20);
        }
        fn_824C04E0(iVar8,1);
        return;
      }
      pbVar16 = (byte *)(*(int *)((int)param_1 + 0x48) + 0x334);
      uVar14 = 0x6c;
      uVar17 = (ulonglong)*pbVar16;
      if (uVar17 == 0x6c) {
        iVar8 = (int)"live_2p" - (int)pbVar16;
        uVar17 = 0x6c;
        do {
          pbVar16 = pbVar16 + 1;
          if (uVar17 == 0) {
            lVar18 = 0;
            goto LAB_82481d00;
          }
          uVar14 = (ulonglong)pbVar16[iVar8];
          uVar17 = (ulonglong)*pbVar16;
        } while (uVar17 == uVar14);
      }
      lVar18 = uVar17 - uVar14;
LAB_82481d00:
      if (lVar18 != 0) {
        pcVar4 = "liveinvite_coop";
      }
      else {
        pcVar4 = "liveinvite_versus";
      }
      fn_82528BF8(DAT_83276730,pcVar4,auStack_870,0x400,0,1);
      pvVar9 = *(void **)((int)param_1 + 0xa4);
      uVar17 = *(ulonglong *)(*(int *)((int)param_1 + 0x48) + 0x18d0);
      uVar11 = fn_82297428(uVar11 - 0x890,uVar11 - 0x870);
      uVar7 = fn_823AB478(iVar3);
      fn_824C21B8(pvVar9,uVar7,((uint)LZCOUNT((uint)(lVar18 != 0)) >> 5 ^ 1) + 1,pvVar20,uVar17,
                  (void *)uVar11);
      return;
    }
    iVar8 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar8 = fn_82250A18();
    }
    iVar3 = *(int *)((int)param_1 + 0x48);
    if (*(char *)(iVar8 + 4) == '\0') {
      *(undefined4 *)(iVar3 + 0x30) = 1;
      *(undefined4 *)((int)param_1 + 0x74) = 1;
      *(undefined4 *)((int)param_1 + 0x4c) = 1;
      goto LAB_8248200c;
    }
    pcVar4 = (char *)(iVar3 + 0x34);
    cVar19 = *(char *)(iVar3 + 0x34);
    cVar15 = 'm';
    if (cVar19 == 'm') {
      cVar19 = 'm';
      pcVar13 = pcVar4;
      do {
        pcVar13 = pcVar13 + 1;
        if (cVar19 == '\0') goto LAB_82481f78;
        cVar15 = pcVar13[(int)"minimode" - (int)pcVar4];
        cVar19 = *pcVar13;
      } while (cVar19 == cVar15);
    }
    if (cVar19 == cVar15) {
LAB_82481f78:
      iVar8 = (int)param_1 + 0x2c;
LAB_82481fcc:
      iVar3 = *(int *)((int)param_1 + 0x14);
      if (*(int *)(iVar3 + 0x10) == 0) {
        if (*(int *)(iVar3 + 8) != 0) {
          fn_822819E0(iVar3,iVar8);
        }
      }
      else {
        fn_82281868(iVar3,iVar8,0);
      }
    }
    else {
      cVar19 = *pcVar4;
      cVar15 = 'e';
      if (cVar19 == 'e') {
        iVar8 = (int)"eventmode" - (int)pcVar4;
        cVar19 = 'e';
        do {
          pcVar4 = pcVar4 + 1;
          if (cVar19 == '\0') goto LAB_82481fc8;
          cVar15 = pcVar4[iVar8];
          cVar19 = *pcVar4;
        } while (cVar19 == cVar15);
      }
      if (cVar19 == cVar15) {
LAB_82481fc8:
        iVar8 = (int)param_1 + 0x28;
        goto LAB_82481fcc;
      }
    }
    *(undefined4 *)((int)param_1 + 0x100) = 1;
LAB_8248200c:
    *(undefined4 *)((int)param_1 + 0xf4) = 0;
    return;
  }
  if (9 < (param_2 & 0xffffffff)) {
LAB_82482014:
    fn_82480D10(param_1);
    goto LAB_8248201c;
  }
  if ((param_2 & 0xffffffff) == 1) {
    cVar15 = 'p';
    pcVar4 = (char *)(*(int *)((int)param_1 + 0x48) + 0x434);
    cVar19 = *pcVar4;
    if (cVar19 == 'p') {
      iVar8 = (int)"partymode" - (int)pcVar4;
      cVar19 = 'p';
      do {
        pcVar4 = pcVar4 + 1;
        if (cVar19 == '\0') goto LAB_824819f4;
        cVar15 = pcVar4[iVar8];
        cVar19 = *pcVar4;
      } while (cVar19 == cVar15);
    }
    if (cVar19 == cVar15) {
LAB_824819f4:
      uVar11 = 1;
    }
    else {
      uVar10 = fn_824858E0((void *)(*(int *)((int)param_1 + 0x48) + 0x634));
      uVar11 = (ulonglong)(char)uVar10;
    }
    if ((uVar11 & 0xffffffff) == 0) {
LAB_82481a44:
      uVar12 = 2;
    }
    else if (((uVar11 & 0xffffffff) == 1) || ((uVar11 & 0xffffffff) < 3)) {
LAB_82481a3c:
      uVar12 = 0;
    }
    else if ((uVar11 & 0xffffffff) < 6) {
      uVar12 = 1;
    }
    else {
      if ((uVar11 & 0xffffffff) == 6) goto LAB_82481a44;
      if ((uVar11 & 0xffffffff) < 8) goto LAB_82481a3c;
      uVar12 = 3;
    }
    iVar8 = *(int *)((int)param_1 + 0x48);
    if ((uVar11 & 0xffffffff) == 0) {
      if (((*(int *)(iVar8 + 0xc58) == 3) || (*(int *)(iVar8 + 0x1078) == 3)) ||
         (*(int *)(iVar8 + 0x1498) == 3)) {
        pcVar4 = "noLivePlayersAllowedInMiniGames";
        goto LAB_82481a9c;
      }
    }
    else if ((uVar11 & 0xffffffff) != 1) {
      pcVar4 = (char *)fn_824866D8(iVar8,uVar11,uVar12);
      goto LAB_82481a9c;
    }
    pcVar4 = (char *)0x0;
LAB_82481a9c:
    if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
      *(undefined4 *)((int)param_1 + 0xac) = 0;
    }
    else {
      *(int *)((int)param_1 + 0xac) = *param_3;
    }
    if (pcVar4 != (char *)0x0) {
      *param_3 = 0;
      fn_82481248(param_1,pcVar4,fn_82481540);
      return;
    }
    fn_82480A60((int)param_1);
    return;
  }
  if ((param_2 & 0xffffffff) == 2) {
    cVar15 = 'p';
    pcVar4 = (char *)(*(int *)((int)param_1 + 0x48) + 0x434);
    cVar19 = *pcVar4;
    if (cVar19 == 'p') {
      iVar8 = (int)"partymode" - (int)pcVar4;
      cVar19 = 'p';
      do {
        pcVar4 = pcVar4 + 1;
        if (cVar19 == '\0') goto LAB_82481974;
        cVar15 = pcVar4[iVar8];
        cVar19 = *pcVar4;
      } while (cVar19 == cVar15);
    }
    if (cVar19 != cVar15) {
      fn_824858E0((void *)(*(int *)((int)param_1 + 0x48) + 0x634));
    }
LAB_82481974:
    if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
      *(undefined4 *)((int)param_1 + 0xac) = 0;
    }
    else {
      *(int *)((int)param_1 + 0xac) = *param_3;
    }
    fn_82480B48(param_1);
    return;
  }
  if ((param_2 & 0xffffffff) == 3) {
    if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
      *(undefined4 *)((int)param_1 + 0xac) = 0;
    }
    else {
      *(int *)((int)param_1 + 0xac) = *param_3;
    }
    if (*(int *)((int)param_1 + 0xac) != 0) {
      *(int *)(*(int *)((int)param_1 + 0x48) + 4) = *(int *)((int)param_1 + 0xac);
    }
    pvVar20 = *(void **)((int)param_1 + 0xa4);
    if (pvVar20 != (void *)0x0) {
      fn_8247DD58(pvVar20);
      fn_8265CA20((int)pvVar20);
      *(undefined4 *)((int)param_1 + 0xa4) = 0;
    }
    fn_82484E08(*(void **)((int)param_1 + 0x48));
    return;
  }
  if ((param_2 & 0xffffffff) < 4) {
    return;
  }
  if (9 < (param_2 & 0xffffffff)) {
    return;
  }
  cVar15 = 'p';
  pcVar4 = (char *)(*(int *)((int)param_1 + 0x48) + 0x434);
  cVar19 = *pcVar4;
  if (cVar19 == 'p') {
    iVar8 = (int)"partymode" - (int)pcVar4;
    cVar19 = 'p';
    do {
      pcVar4 = pcVar4 + 1;
      if (cVar19 == '\0') goto LAB_824817e8;
      cVar15 = pcVar4[iVar8];
      cVar19 = *pcVar4;
    } while (cVar19 == cVar15);
  }
  if (cVar19 == cVar15) {
LAB_824817e8:
    uVar11 = 1;
  }
  else {
    uVar10 = fn_824858E0((void *)(*(int *)((int)param_1 + 0x48) + 0x634));
    uVar11 = (ulonglong)(char)uVar10;
  }
  if ((uVar11 & 0xffffffff) == 0) {
LAB_82481838:
    uVar12 = 2;
  }
  else if (((uVar11 & 0xffffffff) == 1) || ((uVar11 & 0xffffffff) < 3)) {
LAB_82481830:
    uVar12 = 0;
  }
  else if ((uVar11 & 0xffffffff) < 6) {
    uVar12 = 1;
  }
  else {
    if ((uVar11 & 0xffffffff) == 6) goto LAB_82481838;
    if ((uVar11 & 0xffffffff) < 8) goto LAB_82481830;
    uVar12 = 3;
  }
  iVar8 = *(int *)((int)param_1 + 0x48);
  if ((uVar11 & 0xffffffff) == 0) {
    if (((*(int *)(iVar8 + 0xc58) == 3) || (*(int *)(iVar8 + 0x1078) == 3)) ||
       (*(int *)(iVar8 + 0x1498) == 3)) {
      pcVar4 = "noLivePlayersAllowedInMiniGames";
    }
    else {
      pcVar4 = (char *)0x0;
    }
LAB_82481890:
    if (pcVar4 != (char *)0x0) {
      *param_3 = 0;
      fn_82481248(param_1,pcVar4,fn_82481488);
      goto LAB_8248201c;
    }
  }
  else if ((uVar11 & 0xffffffff) != 1) {
    pcVar4 = (char *)fn_824866D8(iVar8,uVar11,uVar12);
    goto LAB_82481890;
  }
  fn_82480BF8(param_1);
LAB_8248201c:
  *(undefined4 *)((int)param_1 + 0xf4) = 1;
  return;
}
