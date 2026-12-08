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

extern int fn_82695468();
extern void fn_826954C0();
extern int fn_826957D0();
extern int fn_826959C8();
extern void fn_82696330();
extern int fn_82696958();
extern void fn_82743730();
extern void fn_82743CD8();
extern int fn_827459D8();

void fn_82745C98(void *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar5;
  uint uVar6;
  longlong lVar4;
  int iVar7;
  double *pdVar8;
  undefined1 *puVar9;
  undefined1 uVar11;
  undefined1 *puVar10;
  longlong lVar12;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  char acStack_40 [16];
  char cStack_30;
  undefined1 auStack_20 [8];
  
  if (*(int *)((int)param_1 + 0x1c) < 1) {
    return;
  }
  uVar1 = *(undefined4 *)((int)param_1 + 0x18);
  uVar3 = fn_826957D0(param_1,0);
  iVar5 = fn_82696958(uVar3,uVar1);
  if (iVar5 == 0) {
    return;
  }
  uVar6 = fn_82695468(param_1,0x11);
  if ((uVar6 & 0xff) == 0) {
    fn_826954C0(param_1,"Rectangle");
    return;
  }
  lVar4 = (ulonglong)*(uint *)((int)param_1 + 8) - 0x10;
  if ((ulonglong)*(uint *)((int)param_1 + 8) == 0) {
    lVar4 = 0;
  }
  pdVar8 = &dStack_50;
  dStack_60 = 0.0;
  lVar12 = 2;
  dStack_58 = 0.0;
  dStack_50 = 0.0;
  dStack_48 = 0.0;
  do {
    pdVar8 = pdVar8 + 2;
    *(undefined1 *)pdVar8 = 0;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  fn_827459D8(lVar4,*(undefined4 *)((int)param_1 + 0x18),&dStack_60);
  fn_82743730(*(int *)((int)param_1 + 0x18),iVar5,(int)acStack_40);
  iVar7 = (**(code **)(*(int *)(iVar5 + 0x10) + 8))(iVar5 + 0x10);
  if (iVar7 == 0x10) {
LAB_82745dec:
    fn_82743CD8(iVar5,*(int *)((int)param_1 + 0x18),&dStack_70);
    if (dStack_70 == dStack_50) {
      dStack_70 = dStack_70 + 1.0;
    }
    if (dStack_68 == dStack_48) {
      dStack_68 = dStack_68 + 1.0;
    }
    if ((((dStack_50 < dStack_70) || (dStack_70 < dStack_60)) || (dStack_48 < dStack_68)) ||
       (uVar11 = 1, dStack_68 < dStack_58)) {
      uVar11 = 0;
    }
    puVar9 = *(undefined1 **)((int)param_1 + 4);
    fn_826959C8(puVar9);
    puVar9[4] = uVar11;
    puVar10 = auStack_20;
    *puVar9 = 2;
    lVar4 = 1;
    do {
      puVar10 = puVar10 + -0x10;
      fn_82696330(puVar10);
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  else {
    if ((acStack_40[0] == '\0') || (bVar2 = false, acStack_40[0] == '\n')) {
      bVar2 = true;
    }
    if (!bVar2) {
      if ((cStack_30 == '\0') || (bVar2 = false, cStack_30 == '\n')) {
        bVar2 = true;
      }
      if (!bVar2) goto LAB_82745dec;
    }
    puVar9 = auStack_20;
    lVar4 = 1;
    do {
      puVar9 = puVar9 + -0x10;
      fn_82696330(puVar9);
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  return;
}
