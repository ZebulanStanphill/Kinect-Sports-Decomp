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

extern void fn_822315A0();
extern void fn_82267750();
extern int fn_82268330();
extern int fn_822794D0();
extern void fn_82280798();
extern void fn_82284A40();
extern int fn_82286EA8();
extern int * fn_82286F08();
extern int fn_822886B0();
extern int fn_822888F0();
extern int fn_822889C0();
extern void fn_82288A50();
extern void fn_82288CD8();
extern void fn_82288DD8();
extern int fn_82288FB8();
extern void fn_82289258();
extern int fn_82289580();
extern void fn_82289710();
extern int fn_822897B8();
extern int fn_82289930();
extern int fn_822899F0();
extern int fn_82289A68();
extern int fn_8228A420();
extern void fn_8228A5F0();
extern int fn_8228AE00();
extern int fn_8228AEA0();
extern void fn_8228B6A8();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern void fn_8266F628();
extern unsigned int lbl_82196344;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82287638(void *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar4;
  ulonglong uVar3;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int iStack_250;
  void *pvStack_24c;
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [16];
  undefined2 uStack_230;
  undefined1 auStack_22e [518];
  
  iVar11 = *(int *)((int)param_1 + 0x604);
  iVar1 = *(int *)((int)param_1 + 0x600);
  if (iVar11 == iVar1) {
    return;
  }
  iVar2 = *(int *)((int)param_1 + 0x69c);
  if (*(int *)(iVar2 + 0x44) == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x44) == 2) {
    return;
  }
  if (*(int *)(iVar2 + 0x8c) != 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x6c) != 0) {
    return;
  }
  if (iVar1 < 9) {
    if (iVar1 == 8) {
      iVar11 = *(int *)((int)param_1 + 0x610);
      uVar10 = 0;
      if (0 < *(int *)(iVar11 + 0x478)) {
        do {
          fn_82267750(*(void **)(iVar11 + 0x5c0),uVar10);
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < *(int *)(iVar11 + 0x478));
      }
LAB_82287708:
      fn_82267750(*(void **)(iVar11 + 0x5c0),4);
    }
    else if (iVar1 == 1) {
      if ((iVar11 != 0xf) && (iVar11 != 0xe)) {
        pvVar4 = (void *)fn_822889C0(auStack_248,param_1);
        fn_8228B6A8(pvVar4);
        if ((*(int *)((int)param_1 + 0x604) != 10) && (*(int *)((int)param_1 + 0x604) != 4)) {
          uVar3 = 0x130;
          pvVar4 = *(void **)((int)param_1 + 0x69c);
          pvStack_24c = (void *)0x0;
          fn_8265C9E0(0x130);
          if ((uVar3 & 0xffffffff) == 0) {
            iStack_250 = 0;
          }
          else {
            iStack_250 = fn_822794D0();
          }
          fn_82280798(pvVar4,&iStack_250,(void *)0x0,'\x01');
          fn_822886B0(param_1);
        }
        if (*(int *)((int)param_1 + 0x7c4) == 0) {
LAB_822877ac:
          fn_82284A40(*(int *)((int)param_1 + 0x11f4),(int)param_1 + 0xbd0,0);
        }
      }
    }
    else if (1 < iVar1) {
      if (iVar1 < 4) {
        iVar11 = *(int *)((int)param_1 + 0x60c);
        uVar10 = 0;
        if (0 < *(int *)(iVar11 + 0x478)) {
          do {
            fn_82267750(*(void **)(iVar11 + 0x5c0),uVar10);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < *(int *)(iVar11 + 0x478));
        }
        goto LAB_82287708;
      }
      if (iVar1 == 7) {
        iVar11 = *(int *)((int)param_1 + 0x618);
        uVar10 = 0;
        do {
          fn_82267750(*(void **)(iVar11 + 0x2cc),uVar10);
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < 7);
        goto LAB_822877ac;
      }
    }
  }
  else if (iVar1 == 9) {
    iVar11 = *(int *)((int)param_1 + 0x614);
    if (iVar11 != 0) {
      uVar10 = 0;
      do {
        fn_82267750(*(void **)(iVar11 + 0x5c0),uVar10);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < 3);
    }
  }
  else if (iVar1 == 10) {
    pvVar4 = (void *)fn_822889C0(auStack_240,param_1);
    fn_8228B6A8(pvVar4);
    if (*(int *)((int)param_1 + 0x604) != 1) {
      uVar3 = 0x130;
      pvVar4 = *(void **)((int)param_1 + 0x69c);
      pvStack_24c = (void *)0x0;
      fn_8265C9E0(0x130);
      if ((uVar3 & 0xffffffff) == 0) {
        iStack_250 = 0;
      }
      else {
        iStack_250 = fn_822794D0();
      }
      fn_82280798(pvVar4,&iStack_250,(void *)0x0,'\x01');
      fn_822886B0(param_1);
    }
  }
  else if (iVar1 == 0xe) {
    fn_8228A420(param_1);
  }
  switch(*(undefined4 *)((int)param_1 + 0x604)) {
  case 1:
    if (*(int *)((int)param_1 + 0x60c) != 0) {
      fn_82286EA8();
      *(undefined4 *)((int)param_1 + 0x60c) = 0;
    }
    if (*(int *)((int)param_1 + 0x610) != 0) {
      fn_82286EA8();
      *(undefined4 *)((int)param_1 + 0x610) = 0;
    }
    iVar11 = *(int *)((int)param_1 + 0x614);
    if (iVar11 != 0) {
      fn_82268330(iVar11);
      fn_8265CA20(iVar11);
      *(undefined4 *)((int)param_1 + 0x614) = 0;
    }
    if (*(void **)((int)param_1 + 0x618) != (void *)0x0) {
      fn_82286F08(*(void **)((int)param_1 + 0x618));
      *(undefined4 *)((int)param_1 + 0x618) = 0;
    }
    fn_8228A5F0(param_1);
    fn_82288A50(param_1);
    if (*(int *)((int)param_1 + 0x7c4) == 0) {
      uStack_230 = 0;
      memset(auStack_22e,0,0x1fe);
      fn_82528BF8(*(void **)((int)param_1 + 0x698),"back",&uStack_230,0x100,0,1);
      fn_82284A40(*(int *)((int)param_1 + 0x11f4),(uint)&uStack_230,0);
    }
    break;
  case 2:
    fn_82288CD8(param_1);
    break;
  case 3:
    fn_82288DD8(param_1);
    break;
  case 4:
    fn_822888F0(&iStack_250,param_1);
    fn_8266F628(iStack_250,1);
    *(undefined4 *)((int)param_1 + 0x7c8) = 0;
    if (pvStack_24c != (void *)0x0) {
      fn_822315A0(pvStack_24c);
    }
    break;
  case 5:
    pcVar6 = "gameRemoveTeammate";
    pcVar9 = fn_8228AE00;
    goto LAB_82287a0c;
  case 6:
    pcVar6 = "gameRemoveOpponent";
    pcVar9 = fn_8228AEA0;
LAB_82287a0c:
    pcVar5 = "onlyTwoPlayers";
    goto LAB_82287a14;
  case 7:
    fn_82288FB8(param_1);
    break;
  case 8:
    fn_82289580(param_1);
    break;
  case 9:
    fn_82289710(param_1);
    break;
  case 10:
    fn_822897B8(param_1);
    break;
  case 0xb:
    pcVar6 = "noLiveCoopFootballRemoveOpponent";
    pcVar5 = "cantPlayLiveCoopFootballTitle";
    pcVar9 = fn_82289930;
    goto LAB_82287a14;
  case 0xc:
    pcVar6 = "noLiveCoopFootballRemoveTeamMate";
    pcVar5 = "cantPlayLiveCoopFootballTitle";
    pcVar9 = fn_822899F0;
LAB_82287a14:
    pcVar8 = "no";
    pbVar7 = (byte *)"yes";
LAB_82287a24:
    fn_82289258(param_1,pcVar5,pcVar6,pbVar7,pcVar8,pcVar9,(void *)0x0);
    break;
  case 0xd:
    pcVar5 = "cantPlayLiveCoopFootballTitle";
    pbVar7 = &lbl_82196344;
    pcVar6 = "cantPlayXboxLive\t";
    pcVar9 = fn_82289A68;
    pcVar8 = (char *)0x0;
    goto LAB_82287a24;
  case 0xe:
    fn_8228A420(param_1);
  }
  *(undefined4 *)((int)param_1 + 0x600) = *(undefined4 *)((int)param_1 + 0x604);
  return;
}
