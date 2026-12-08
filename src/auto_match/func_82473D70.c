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

extern unsigned int DAT_831c1108;
extern unsigned int DAT_831c110c;
extern unsigned int DAT_831d44f8;
extern unsigned int DAT_831d4508;
extern unsigned int DAT_831d450c;
extern unsigned int DAT_8327672c;
extern unsigned int DAT_83276730;
extern int fn_82275128();
extern void fn_82292BC0();
extern void fn_82292C30();
extern void fn_82292D50();
extern int fn_8229DCA8();
extern void fn_8229E410();
extern void fn_82473408();
extern void fn_824744D8();
extern int fn_8249ABC0();
extern void fn_824BF8A8();
extern unsigned int fn_82512B08();
extern int fn_82528BF8();
extern void fn_8254B4E8();
extern int fn_825521F0();
extern int fn_8255B1E0();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8C90;
extern unsigned int lbl_831C1104;
extern unsigned int lbl_832766F2;
extern unsigned int lbl_832766F4;
extern unsigned int lbl_832967B8;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

uint fn_82473D70(longlong param_1)

{
  void *pvVar1;
  int iVar3;
  longlong lVar2;
  void *pvVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  undefined4 uStack_480;
  int iStack_47c;
  undefined4 uStack_460;
  undefined2 uStack_450;
  undefined1 auStack_44e [510];
  undefined2 uStack_250;
  undefined1 auStack_24e [534];
  
  uStack_450 = 0;
  memset(auStack_44e,0,0x1fe);
  uStack_250 = 0;
  memset(auStack_24e,0,0x1fe);
  pvVar1 = (void *)param_1;
  fn_82473408((void *)((int)pvVar1 + 0x10));
  fn_82292C30(3);
  fn_82292D50(1);
  fn_82292BC0(1,0,0);
  *(undefined4 *)((int)pvVar1 + 0x98) = 0;
  *(undefined4 *)((int)pvVar1 + 0x88) = 0;
  dVar6 = 0.0;
  *(undefined4 *)((int)pvVar1 + 0x8c) = 0;
  *(undefined4 *)((int)pvVar1 + 0x4c) = 0;
  fn_8254B4E8(*(void **)(*(int *)((int)pvVar1 + 0x7c) + 0x8c8));
  if ((*(int *)((int)pvVar1 + 8) == 2) && (*(int *)((int)pvVar1 + 0x70) != 0)) {
    iVar3 = *(int *)(*(int *)((int)pvVar1 + 0x7c) + 0x844);
    if (iVar3 != 0) {
      fn_8255B1E0(0x3fb99999a0000000,iVar3,param_1 + 0x70,1,0,0,0,1);
      dVar7 = (double)*(float *)(*(int *)(iVar3 + 0x358) + 0x94);
      iVar3 = fn_82275128();
      if ((double)*(float *)(iVar3 + 0xc) < dVar7) {
        *(float *)(iVar3 + 0xc) = (float)dVar7;
      }
    }
  }
  iVar3 = fn_8249ABC0();
  pvVar4 = *(void **)(iVar3 + 0x110);
  uStack_480 = 0;
  iVar3 = *(int *)((int)pvVar4 + 0x20);
  *(int *)((int)pvVar4 + 0x20) = iVar3 + 1;
  iStack_47c = iVar3;
  fn_824BF8A8(pvVar4,&uStack_480);
  *(int *)((int)pvVar1 + 0x80) = iVar3;
  uStack_480 = 0;
  iVar3 = *(int *)((int)pvVar4 + 0x20);
  *(int *)((int)pvVar4 + 0x20) = iVar3 + 1;
  iStack_47c = iVar3;
  fn_824BF8A8((void *)((int)pvVar4 + 0x10),&uStack_480);
  *(int *)((int)pvVar1 + 0x84) = iVar3;
  *(undefined4 *)((int)pvVar1 + 0x94) = 0;
  if (lbl_832766F2 == '\0') {
    if (lbl_832766F4 != '\0') {
      fn_82528BF8(DAT_83276730,"liveSessionJoinError",&uStack_450,0x100,0,1);
      fn_82528BF8(DAT_8327672c,"common_ok",&uStack_250,0x100,0,1);
      lVar2 = 0x434;
      fn_8265C9E0(0x434);
      if (lVar2 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)lVar2;
        *(undefined ***)((int)pvVar4 + 0x41c) = &lbl_821A8C90;
        fn_8229DCA8(lVar2,&uStack_450,&uStack_450,&uStack_250,0xffffffff820e975c,0xffffffff824743f8,
                    param_1,1);
      }
      *(void **)((int)pvVar1 + 0x9c) = pvVar4;
      fn_8229E410(pvVar4);
      lbl_832766F4 = '\0';
    }
  }
  else {
    fn_82528BF8(DAT_83276730,"signOutProfile",&uStack_450,0x100,0,1);
    fn_82528BF8(DAT_8327672c,"common_ok",&uStack_250,0x100,0,1);
    lVar2 = 0x434;
    fn_8265C9E0(0x434);
    if (lVar2 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)lVar2;
      *(undefined ***)((int)pvVar4 + 0x41c) = &lbl_821A8C90;
      fn_8229DCA8(lVar2,&uStack_450,&uStack_450,&uStack_250,0xffffffff820e975c,0xffffffff824743f8,
                  param_1,1);
    }
    *(void **)((int)pvVar1 + 0x9c) = pvVar4;
    fn_8229E410(pvVar4);
    lbl_832766F2 = '\0';
    lbl_832766F4 = '\0';
  }
  uVar5 = fn_82512B08(1,1);
  *(uint *)((int)pvVar1 + 0xa0) = uVar5;
  if (*(int *)((int)pvVar1 + 8) == 0) {
    fn_824744D8(pvVar1);
    uStack_460 = 0;
    lbl_831C1104 = 0x3f800000;
    DAT_831c1108 = 0x3f800000;
    DAT_831c110c = 0x3f800000;
    DAT_831d44f8 = 0x3f800000;
    DAT_831d450c = 0xffffffff;
    DAT_831d4508 = 0;
    uVar5 = fn_825521F0((float)dVar6,1.5,(void *)param_1);
    lbl_832967B8 = 0;
  }
  *(undefined4 *)((int)pvVar1 + 0xa4) = 0;
  return uVar5;
}
