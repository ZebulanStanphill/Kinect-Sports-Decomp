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

extern unsigned int DAT_832659cd;
extern unsigned int DAT_8326b904;
extern unsigned int DAT_83270094[];
extern unsigned int DAT_83274690;
extern int (*DAT_8327f660)();
extern unsigned int DAT_8327f674;
extern unsigned int DAT_832960cc;
extern void fn_8251E0B8();
extern void fn_8251E400();
extern int fn_8251FA58();
extern void fn_82520E68();
extern int fn_82522ED8();
extern void fn_82523048();
extern int fn_825269D0();
extern void fn_825272C0();
extern void fn_825298E8();
extern void fn_8253D108();
extern int fn_82547650();
extern void fn_82552670();
extern int fn_82558B08();
extern int fn_8255B0D8();
extern int fn_82566E58();
extern void fn_8257C8F0();
extern void fn_8257CB40();
extern void fn_8257CC40();
extern void fn_8257E0B8();
extern void fn_82593F40();
extern void fn_82599A38();
extern void fn_825BA1E8();
extern int fn_825E8220();
extern void fn_825F8118();
extern void fn_82623728();
extern int fn_8263CBB0();
extern int fn_82A1EFC0();
extern unsigned int lbl_8320A898;
extern unsigned int lbl_8326C2AC;
extern unsigned int lbl_8326C2C0;

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Removing unreachable block (ram,0x82597464) */
/* WARNING: Removing unreachable block (ram,0x82597474) */
/* WARNING: Removing unreachable block (ram,0x82597480) */

void fn_82597398(int param_1,void *param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  short *psVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  code *pcStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  
  *(undefined4 *)(param_1 + 4) = 1;
  piVar11 = *(int **)(*(int *)((int)param_2 + 0x8ac) + 0xbab8);
  fn_825E8220(auStack_80,piVar11 + 6);
  do {
  } while (*piVar11 != 0);
  (*pcStack_78)(auStack_80);
  fn_82547650();
  if (*(int *)((int)param_2 + 0x234) != 0) {
    fn_8253D108((void *)((int)param_2 + 0x1f0),(int)param_2);
  }
  iVar4 = fn_825269D0(8,(int)param_2);
  fn_82558B08(iVar4);
  piVar11 = *(int **)((int)param_2 + 0x848);
  iVar4 = piVar11[3];
  for (iVar5 = piVar11[2]; iVar5 != iVar4; iVar5 = iVar5 + 0x30) {
    fn_82566E58(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(*piVar11 + 0x844));
  }
  iVar4 = piVar11[2];
  if (iVar4 != piVar11[3]) {
    for (iVar5 = iVar4; iVar5 != piVar11[3]; iVar5 = iVar5 + 0x30) {
    }
    piVar11[3] = iVar4;
  }
  fn_8255B0D8(*(undefined4 *)((int)param_2 + 0x844));
  fn_82558B08();
  if (((*(uint *)((int)param_2 + 0x1a0) & 2) != 0) && (DAT_832659cd != '\0')) {
    fn_82523048((void *)((int)param_2 + 0xd40));
  }
  uStack_88 = 0x4b;
  uStack_84 = 8;
  fn_8257CB40((void *)((int)param_2 + 0x78),(int)&uStack_88,'\0');
  puVar6 = *(undefined4 **)((int)param_2 + 0xa0);
  for (puVar1 = (undefined4 *)*puVar6; puVar1 != puVar6; puVar1 = (undefined4 *)*puVar1) {
    fn_82520E68((void *)puVar1[2]);
  }
  fn_82558B08();
  uStack_90 = 0x4b;
  uStack_8c = 8;
  piVar12 = *(int **)((int)param_2 + 0x314);
  for (piVar11 = *(int **)((int)param_2 + 0x310); piVar11 < piVar12; piVar11 = piVar11 + 2) {
    piVar9 = (int *)*piVar11;
    if (*(char *)((int)piVar9 + 0xb25) == '\x03') {
      (**(code **)(*piVar9 + 0xc))(piVar9,&uStack_90);
    }
  }
  fn_8257E0B8(*(void **)((int)param_2 + 0xb8),(int)&uStack_90);
  fn_82558B08();
  fn_8257CC40((void *)((int)param_2 + 0x78),param_2);
  fn_82558B08();
  fn_82A1EFC0(auStack_68,0,8);
  uStack_70 = 0x4e;
  uStack_6c = 0x10;
  fn_8257C8F0(param_2,(int)&uStack_70);
  fn_8257E0B8(*(void **)((int)param_2 + 0xb8),(int)&uStack_70);
  fn_82599A38((void *)((int)param_2 + 0x7fc),0);
  fn_8251E0B8((void *)((int)param_2 + 0x30c),0);
  fn_82558B08();
  while (*(int *)((int)param_2 + 0x3ec) != 0) {
    fn_825298E8((void *)(*(int *)((int)param_2 + 0x3ec) + -0x30));
  }
  fn_82558B08();
  iVar4 = 0;
  piVar11 = *(int **)((int)param_2 + 0x6d0);
  piVar12 = piVar11 + 0x68;
  do {
    piVar9 = piVar12 + -99;
    lVar8 = 0x20;
    *(undefined1 *)(*piVar11 + iVar4 + 0x754) = 1;
    piVar12[-3] = piVar12[-4];
    *(undefined2 *)piVar12 = 0;
    do {
      piVar9[-1] = 0;
      if (*piVar9 != 0) {
        fn_82522ED8();
        *piVar9 = 0;
      }
      lVar8 = lVar8 + -1;
      piVar9 = piVar9 + 3;
    } while (lVar8 != 0);
    piVar12 = piVar12 + 0x69;
    iVar5 = *piVar11 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar5 + 0x754) = 0;
  } while (iVar4 < 0x20);
  fn_82558B08();
  iVar4 = fn_825269D0(9,(int)param_2);
  fn_82558B08(iVar4);
  if (*(int *)((int)param_2 + 0x70c) != 0) {
    fn_82522ED8();
    *(undefined4 *)((int)param_2 + 0x70c) = 0;
  }
  fn_82623728((void *)((int)param_2 + 0x720));
  fn_82558B08();
  DAT_83274690 = 0;
  fn_82558B08();
  fn_825F8118(*(void **)((int)param_2 + 0x858));
  if ((void *)((int)param_2 + 0x84c) != (void *)0x0) {
    fn_82552670((void *)((int)param_2 + 0x84c));
  }
  fn_82558B08();
  psVar2 = *(short **)((int)param_2 + 0x77c);
  for (psVar10 = *(short **)((int)param_2 + 0x778); psVar10 < psVar2; psVar10 = psVar10 + 0x28) {
    if (*psVar10 == 2) {
      fn_8251E400(psVar10 + 0x18);
    }
  }
  *(undefined2 *)((int)param_2 + 0x788) = 0;
  *(undefined4 *)((int)param_2 + 0x77c) = *(undefined4 *)((int)param_2 + 0x778);
  psVar2 = *(short **)((int)param_2 + 0x790);
  for (psVar10 = *(short **)((int)param_2 + 0x78c); psVar10 < psVar2; psVar10 = psVar10 + 0x28) {
    if (*psVar10 == 2) {
      fn_8251E400(psVar10 + 0x18);
    }
  }
  *(undefined2 *)((int)param_2 + 0x79c) = 0;
  *(undefined4 *)((int)param_2 + 0x790) = *(undefined4 *)((int)param_2 + 0x78c);
  *(undefined4 *)((int)param_2 + 0x7a0) = 0;
  fn_82558B08();
  fn_82558B08();
  fn_82558B08();
  fn_82558B08();
  lVar8 = 4;
  piVar11 = (int *)(*(int *)((int)param_2 + 0x7e4) + 4);
  do {
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 8))();
      puVar6 = (undefined4 *)*piVar11;
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)*puVar6)(puVar6,1);
      }
      *piVar11 = 0;
    }
    lVar8 = lVar8 + -1;
    piVar11 = piVar11 + 0xc;
  } while (lVar8 != 0);
  iVar4 = fn_825269D0(10,(int)param_2);
  fn_82558B08(iVar4);
  if (DAT_8327f660 != (code *)0x0) {
    (*DAT_8327f660)(DAT_8327f674);
  }
  fn_82558B08();
  fn_82558B08();
  DAT_8326b904 = 0;
  if (param_2 == DAT_832960cc) {
    if (lbl_8326C2C0 != 0) {
      uVar3 = *(uint *)(lbl_8326C2C0 + 8);
      for (uVar13 = *(uint *)(lbl_8326C2C0 + 4); uVar13 < uVar3; uVar13 = uVar13 + 0x50) {
        if (*(int *)(uVar13 + 0x28) != 0) {
          fn_8251FA58(*(int *)(uVar13 + 0x28));
          *(undefined4 *)(uVar13 + 0x28) = 0;
        }
      }
      fn_82522ED8(lbl_8326C2C0);
      lbl_8326C2C0 = 0;
    }
    puVar6 = (undefined4 *)0x8326c2c4;
    lVar8 = 4;
    do {
      puVar6[0xb] = 0;
      puVar6[7] = 0;
      puVar6 = puVar6 + 0xc;
      *puVar6 = 0;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  fn_82558B08();
  fn_82558B08();
  puVar6 = *(undefined4 **)((int)param_2 + 0x2fc);
  if ((void *)*puVar6 != (void *)0x0) {
    fn_825BA1E8((void *)*puVar6);
    *puVar6 = 0;
  }
  if ((void *)puVar6[1] != (void *)0x0) {
    fn_825BA1E8((void *)puVar6[1]);
    puVar6[1] = 0;
  }
  fn_82558B08();
  fn_825272C0(param_2);
  fn_82558B08();
  if ((lbl_8326C2AC == 2) || (lbl_8326C2AC == 4)) {
    fn_82593F40(1);
  }
  fn_82558B08();
  fn_82558B08();
  while (piVar11 = DAT_83270094, DAT_83270094 != (int *)0x0) {
    if (*DAT_83270094 != 0) {
      *(int *)(*DAT_83270094 + 4) = DAT_83270094[1];
    }
    if ((int *)piVar11[1] != (int *)0x0) {
      *(int *)piVar11[1] = *piVar11;
    }
    *piVar11 = 0;
    piVar11[1] = 0;
    fn_82522ED8();
  }
  iVar5 = fn_82558B08();
  iVar7 = 0;
  lVar8 = 0x50;
  iVar4 = *(int *)((int)param_2 + 0x1a8);
  piVar11 = (int *)(iVar4 + 0x451c);
  puVar6 = (undefined4 *)(iVar4 + 0x410);
  *(undefined4 *)(iVar4 + 0x4660) = 0;
  do {
    puVar6 = puVar6 + 0x34;
    *puVar6 = 1;
    piVar11 = piVar11 + 1;
    *piVar11 = iVar7;
    iVar7 = iVar7 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if (*(int *)(iVar4 + 0x4664) != 0) {
    fn_8263CBB0(lbl_8320A898,0xf,0,0x10000);
    iVar5 = fn_8251FA58(*(int *)(iVar4 + 0x4664));
    *(undefined4 *)(iVar4 + 0x4664) = 0;
  }
  fn_82558B08(iVar5);
  fn_82558B08();
  fn_82558B08();
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
