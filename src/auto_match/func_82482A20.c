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
extern int fn_822489C8();
extern int fn_8226FEA8();
extern void fn_82278EE8();
extern int fn_82279C58();
extern void fn_82279D28();
extern int fn_822817E0();
extern void fn_82483740();
extern int fn_82511928();
extern int fn_825138E0();
extern int fn_82522588();
extern int fn_82528BF8();
extern int fn_82536590();
extern int fn_82672C20();
extern void fn_828AAF70();
extern int fn_828AD740();
extern unsigned int lbl_83297810;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82482A20(void *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  char cVar8;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar9;
  void *pvVar10;
  int iStack_870;
  void *pvStack_86c;
  void *pvStack_868;
  void *pvStack_864;
  undefined1 auStack_860 [4];
  void *pvStack_85c;
  undefined1 auStack_858 [4];
  void *pvStack_854;
  undefined1 auStack_850 [4];
  void *pvStack_84c;
  undefined1 auStack_848 [4];
  void *pvStack_844;
  undefined2 uStack_840;
  undefined1 auStack_83e [2054];
  
  bVar3 = false;
  piVar4 = (int *)fn_822817E0(auStack_860,*(undefined4 *)((int)param_1 + 0x14));
  if (*piVar4 == 0) {
LAB_82482aa0:
    bVar2 = true;
  }
  else {
    bVar3 = true;
    piVar4 = (int *)fn_822817E0(auStack_848,*(undefined4 *)((int)param_1 + 0x14));
    for (puVar7 = (undefined4 *)**(undefined4 **)(*piVar4 + 0x10);
        puVar7 != *(undefined4 **)(*piVar4 + 0x10); puVar7 = (undefined4 *)*puVar7) {
      iVar6 = puVar7[2];
      if (*(int *)(iVar6 + 0x10) == 0x31) goto LAB_82482a94;
    }
    iVar6 = 0;
LAB_82482a94:
    bVar2 = false;
    if (iVar6 == 0) goto LAB_82482aa0;
  }
  if ((bVar3) && (pvStack_844 != (void *)0x0)) {
    fn_822315A0(pvStack_844);
  }
  if (pvStack_85c != (void *)0x0) {
    fn_822315A0(pvStack_85c);
  }
  if (bVar2) {
    return;
  }
  iVar6 = *(int *)((int)param_1 + 0xa4);
  uVar5 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x14);
    if (iVar1 == 1) {
      if (*(longlong *)(*(int *)((int)param_1 + 0x48) + 0x18d0) == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
    }
    else if (iVar1 == 6) {
      uVar5 = lbl_83297810;
      if (lbl_83297810 == 0) {
        uVar5 = fn_82511928();
      }
      fn_825138E0(&pvStack_868,uVar5);
      pvVar10 = pvStack_868;
      uVar5 = 0;
      if (pvStack_868 != (void *)0x0) {
        if (*(int *)(*(int *)((int)param_1 + 0xa4) + 0x48) == 0) {
          cVar8 = '\x01';
        }
        else {
          cVar8 = fn_822489C8();
        }
        if (cVar8 == '\0') {
          cVar8 = fn_828AD740(*(undefined4 *)((int)pvVar10 + 8));
          if (cVar8 == '\0') {
            uVar5 = 3;
          }
          else {
            uVar5 = *(uint *)((int)param_1 + 0xa8);
          }
        }
        else {
          cVar8 = fn_828AD740(*(undefined4 *)((int)pvVar10 + 8));
          uVar5 = -(uint)(cVar8 == '\0') & 3;
        }
        fn_82522588(&iStack_870,&pvStack_868);
        if (*(int **)(iStack_870 + 0x38) != (int *)0x0) {
          iVar6 = (**(code **)(**(int **)(iStack_870 + 0x38) + 8))();
          fn_828AAF70((void *)(iVar6 + 0x1ec),'\x01');
        }
        if (pvStack_86c != (void *)0x0) {
          fn_822315A0(pvStack_86c);
        }
      }
      if (pvStack_864 != (void *)0x0) {
        fn_822315A0(pvStack_864);
      }
    }
    else if (iVar1 == 5) {
      uVar5 = 4;
    }
    else if ((*(int *)(iVar6 + 0x14) == 2) || (*(int *)(iVar6 + 0x14) == 3)) {
      uVar5 = 5;
    }
  }
  if (uVar5 == *(uint *)((int)param_1 + 0xa8)) {
    return;
  }
  if (uVar5 == 2) {
    if (*(uint *)((int)param_1 + 0xa8) == 3) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x48) + 0x30) = 0;
      *(undefined4 *)((int)param_1 + 0x74) = 1;
      *(undefined4 *)((int)param_1 + 0x4c) = 1;
    }
    fn_82483740(param_1);
  }
  fn_822817E0(&pvStack_868,*(undefined4 *)((int)param_1 + 0x14));
  if (pvStack_868 == (void *)0x0) goto LAB_82482fd0;
  for (puVar7 = (undefined4 *)**(undefined4 **)((int)pvStack_868 + 0x10);
      puVar7 != *(undefined4 **)((int)pvStack_868 + 0x10); puVar7 = (undefined4 *)*puVar7) {
    pvVar10 = (void *)puVar7[2];
    if (*(int *)((int)pvVar10 + 0x10) == 0x31) goto LAB_82482cb4;
  }
  pvVar10 = (void *)0x0;
LAB_82482cb4:
  if (pvVar10 != (void *)0x0) {
    if ((*(int *)((int)param_1 + 0xa8) == 5) && (uVar5 == 0)) {
      fn_82536590((int)param_1 + 0x110,0);
    }
    *(uint *)((int)param_1 + 0xa8) = uVar5;
    if (uVar5 == 0) {
      pcVar9 = "startgame";
    }
    else if (uVar5 == 1) {
      pcVar9 = "invite";
    }
    else if (uVar5 < 3) {
      pcVar9 = "findopponent";
    }
    else if (uVar5 == 3) {
LAB_82482d20:
      pcVar9 = "waitingforotherplayer";
    }
    else if (uVar5 < 5) {
      pcVar9 = "findingopponent";
    }
    else {
      if (uVar5 == 5) goto LAB_82482d20;
      pcVar9 = (char *)0x0;
    }
    fn_82278EE8(pvVar10,0,pcVar9);
    if ((uVar5 == 4) || (uVar5 == 5)) {
      if (*(int *)((int)param_1 + 0xcc) != 1) {
        puVar7 = (undefined4 *)fn_822817E0(auStack_850,*(undefined4 *)((int)param_1 + 0x14));
        fn_82279C58(&iStack_870,*puVar7);
        if (pvStack_84c != (void *)0x0) {
          fn_822315A0(pvStack_84c);
        }
        fn_82672C20(iStack_870,0xffffffff821bd9cc,0,0);
        *(undefined4 *)((int)param_1 + 0xcc) = 1;
        goto LAB_82482e14;
      }
    }
    else if (*(int *)((int)param_1 + 0xcc) != 0) {
      puVar7 = (undefined4 *)fn_822817E0(auStack_858,*(undefined4 *)((int)param_1 + 0x14));
      fn_82279C58(&iStack_870,*puVar7);
      if (pvStack_854 != (void *)0x0) {
        fn_822315A0(pvStack_854);
      }
      fn_82672C20(iStack_870,0xffffffff821bd9dc,0,0);
      *(undefined4 *)((int)param_1 + 0xcc) = 0;
LAB_82482e14:
      if (pvStack_86c != (void *)0x0) {
        fn_822315A0(pvStack_86c);
      }
    }
    if (uVar5 == 0) {
      if ((*(int *)((int)param_1 + 0xa4) != 0) &&
         (*(int *)(*(int *)((int)param_1 + 0xa4) + 0x14) == 6)) {
        uStack_840 = 0;
        memset(auStack_83e,0,0x7fe);
        pcVar9 = "bottomticker_liveHostLobby";
        goto LAB_82482f68;
      }
    }
    else {
      uStack_840 = 0;
      if (uVar5 == 3) {
        memset(auStack_83e,0,0x7fe);
        pcVar9 = "bottomticker_liveClientLobby";
LAB_82482f68:
        fn_82528BF8(*(void **)((int)param_1 + 0xa0),pcVar9,&uStack_840,0x400,0,1);
        fn_8226FEA8(0,&uStack_840,0);
        pcVar9 = "ticker_liveGame";
      }
      else if (uVar5 == 4) {
        memset(auStack_83e,0,0x7fe);
        fn_82528BF8(*(void **)((int)param_1 + 0xa0),"bottomticker_matchmaking",&uStack_840,0x400,0,1
                   );
        fn_8226FEA8(0,&uStack_840,0);
        pcVar9 = "ticker_matchmaking";
      }
      else if (uVar5 == 5) {
        memset(auStack_83e,0,0x7fe);
        fn_82528BF8(*(void **)((int)param_1 + 0xa0),"bottomticker_invite",&uStack_840,0x400,0,1);
        fn_8226FEA8(0,&uStack_840,0);
        pcVar9 = "ticker_inviteSent";
      }
      else {
        memset(auStack_83e,0,0x7fe);
        fn_82528BF8(*(void **)((int)param_1 + 0xa0),"bottomticker_review",&uStack_840,0x400,0,1);
        fn_8226FEA8(0,&uStack_840,0);
        pcVar9 = "ticker_review";
      }
      fn_82528BF8(*(void **)((int)param_1 + 0xa0),pcVar9,&uStack_840,0x400,0,1);
      fn_8226FEA8(0,&uStack_840,1);
    }
  }
  fn_82279D28(pvStack_868,0x2e,1);
LAB_82482fd0:
  if (pvStack_864 != (void *)0x0) {
    fn_822315A0(pvStack_864);
  }
  return;
}
