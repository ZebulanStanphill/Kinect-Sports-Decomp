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
extern void fn_822315A0();
extern int fn_82250A18();
extern void fn_82279D28();
extern void fn_8228D868();
extern int fn_8229DCA8();
extern void fn_8229E410();
extern int fn_82511928();
extern int fn_825138E0();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern unsigned char fn_828ACCE8();
extern unsigned int lbl_821A8C90;
extern unsigned int lbl_832975B0;
extern unsigned int lbl_83297810;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8228D478(void *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar4;
  uchar uVar7;
  int iVar5;
  longlong lVar3;
  void *pvVar6;
  int iStack_1850;
  void *pvStack_184c;
  int iStack_1848;
  void *pvStack_1844;
  undefined2 uStack_1840;
  undefined1 auStack_183e [510];
  undefined2 uStack_1640;
  undefined1 auStack_163e [510];
  undefined2 uStack_1440;
  undefined1 auStack_143e [510];
  undefined2 uStack_1240;
  undefined1 auStack_123e [510];
  undefined2 uStack_1040;
  undefined1 auStack_103e [2046];
  undefined2 uStack_840;
  undefined1 auStack_83e [2054];
  
  bVar1 = false;
  uVar4 = lbl_83297810;
  if (lbl_83297810 == 0) {
    uVar4 = fn_82511928();
  }
  fn_825138E0(&iStack_1848,uVar4);
  if ((iStack_1848 != 0) && (uVar7 = fn_828ACCE8(*(int *)(iStack_1848 + 8)), uVar7 != '\0')) {
    bVar1 = true;
  }
  if (param_2 == 0) {
    iVar5 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar5 = fn_82250A18();
    }
    uVar4 = lbl_83297810;
    if ((*(char *)(iVar5 + 4) == '\0') || (!bVar1)) {
      puVar2 = *(undefined4 **)((int)param_1 + 0x174);
LAB_8228d848:
      *puVar2 = 1;
      goto LAB_8228d84c;
    }
    if (*(int *)((int)param_1 + 0x16c) == 0) {
      bVar1 = lbl_83297810 == 0;
      **(undefined4 **)((int)param_1 + 0x174) = 1;
      if (bVar1) {
        uVar4 = fn_82511928();
      }
      fn_825138E0(&iStack_1850,uVar4);
      if (iStack_1850 != 0) {
        uStack_1640 = 0;
        memset(auStack_163e,0,0x1fe);
        uStack_840 = 0;
        memset(auStack_83e,0,0x7fe);
        uStack_1240 = 0;
        memset(auStack_123e,0,0x1fe);
        fn_82528BF8(DAT_83276730,"liveConnectError",&uStack_1640,0x100,0,1);
        fn_82528BF8(DAT_83276730,"livewaitingforreturntomenuconfirm",&uStack_840,0x400,0,1);
        fn_82528BF8(DAT_83276730,"liveQuit",&uStack_1240,0x100,0,1);
        if (*(int *)((int)param_1 + 0x17c) == 0) {
          lVar3 = 0x434;
          fn_8265C9E0(0x434);
          if (lVar3 == 0) {
            pvVar6 = (void *)0x0;
          }
          else {
            pvVar6 = (void *)lVar3;
            *(undefined ***)((int)pvVar6 + 0x41c) = &lbl_821A8C90;
            fn_8229DCA8(lVar3,&uStack_1640,&uStack_840,&uStack_1240,0xffffffff820e975c,
                        0xffffffff8228e300,param_1,1);
          }
          *(void **)((int)param_1 + 0x17c) = pvVar6;
          fn_8229E410(pvVar6);
        }
      }
LAB_8228d830:
      if (pvStack_184c != (void *)0x0) {
        fn_822315A0(pvStack_184c);
      }
      goto LAB_8228d84c;
    }
  }
  else {
    if (param_2 != 1) goto LAB_8228d84c;
    iVar5 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar5 = fn_82250A18();
    }
    if ((*(char *)(iVar5 + 4) == '\0') || (!bVar1)) {
      puVar2 = *(undefined4 **)((int)param_1 + 0x170);
      goto LAB_8228d848;
    }
    if (*(int *)((int)param_1 + 0x16c) == 0) {
      if (*(int *)((int)param_1 + 0x18c) == 0) {
        fn_82279D28(param_1,1,1);
        *(undefined4 *)((int)param_1 + 0x18c) = 1;
      }
      uVar4 = lbl_83297810;
      if (lbl_83297810 == 0) {
        uVar4 = fn_82511928();
      }
      fn_825138E0(&iStack_1850,uVar4);
      if (iStack_1850 != 0) {
        uStack_1840 = 0;
        memset(auStack_183e,0,0x1fe);
        uStack_1040 = 0;
        memset(auStack_103e,0,0x7fe);
        uStack_1440 = 0;
        memset(auStack_143e,0,0x1fe);
        fn_82528BF8(DAT_83276730,"liveConnectError",&uStack_1840,0x100,0,1);
        fn_82528BF8(DAT_83276730,"livewaitingforplayagainconfirm",&uStack_1040,0x400,0,1);
        fn_82528BF8(DAT_83276730,"liveQuit",&uStack_1440,0x100,0,1);
        if (*(int *)((int)param_1 + 0x17c) == 0) {
          lVar3 = 0x434;
          fn_8265C9E0(0x434);
          if (lVar3 == 0) {
            pvVar6 = (void *)0x0;
          }
          else {
            pvVar6 = (void *)lVar3;
            *(undefined ***)((int)pvVar6 + 0x41c) = &lbl_821A8C90;
            fn_8229DCA8(lVar3,&uStack_1840,&uStack_1040,&uStack_1440,0xffffffff820e975c,
                        0xffffffff8228e300,param_1,1);
          }
          *(void **)((int)param_1 + 0x17c) = pvVar6;
          fn_8229E410(pvVar6);
        }
      }
      **(undefined4 **)((int)param_1 + 0x170) = 1;
      goto LAB_8228d830;
    }
  }
  fn_8228D868(param_1);
LAB_8228d84c:
  if (pvStack_1844 != (void *)0x0) {
    fn_822315A0(pvStack_1844);
  }
  return;
}
