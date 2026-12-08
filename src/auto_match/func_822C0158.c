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
extern void fn_822315A0();
extern int fn_822B6A58();
extern void fn_822B7068();
extern int fn_822B91F8();
extern int fn_822B9390();
extern int fn_82320900();
extern void fn_82326128();
extern unsigned char fn_824CCD80();
extern int fn_825275B0();
extern void fn_8265C9E0();
extern void fn_827F57E8();
extern unsigned char fn_8288B760();
extern unsigned int lbl_821ACD84;
extern int loadVectorLeftIndexed128();
extern int loadVectorRightIndexed128();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_822C0158(longlong param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 in_r0;
  byte bVar7;
  uchar uVar8;
  longlong lVar6;
  uint uVar9;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [48];
  
  iVar4 = (int)param_1;
  iVar1 = *(int *)(iVar4 + 0x118);
  pvVar2 = *(void **)(iVar4 + 0x114);
  if (param_2 == 0) {
    fn_827F57E8(*(void **)(iVar1 + 0x10),0.0,4.0);
    *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x108) =
         *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x10c);
    fn_82230110(auStack_60,0xffffffff821accc4);
    fn_82326128(pvVar2,auStack_60);
    fn_82230300(auStack_60,1,0);
    piVar3 = *(int **)(iVar4 + 0x7dc);
    if (piVar3[9] != 0) {
      fn_822B7068((void *)*piVar3,(void *)piVar3[1]);
      fn_822B9390(*(undefined4 *)(*piVar3 + 0x11c),piVar3[1],*(undefined2 *)(piVar3 + 4));
      piVar3[9] = 0;
    }
    piVar3 = *(int **)(iVar4 + 0x7e4);
    if (piVar3[9] != 0) {
      fn_822B7068((void *)*piVar3,(void *)piVar3[1]);
      fn_822B9390(*(undefined4 *)(*piVar3 + 0x11c),piVar3[1],*(undefined2 *)(piVar3 + 4));
      piVar3[9] = 0;
    }
  }
  else {
    fn_827F57E8(*(void **)(iVar1 + 0x10),1.0,4.0);
    *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x108) =
         *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x10c);
    fn_82230110(auStack_80,0xffffffff821accb4);
    fn_82326128(pvVar2,auStack_80);
    fn_82230300(auStack_80,1,0);
    piVar3 = *(int **)(iVar4 + 0x7dc);
    if (piVar3[9] != 1) {
      fn_825275B0(piVar3[1]);
      fn_822B91F8(*(undefined4 *)(*piVar3 + 0x11c),*(undefined4 *)(*piVar3 + 0x14),piVar3[1],
                  *(undefined2 *)(piVar3 + 4));
      piVar3[9] = 1;
    }
    piVar3 = *(int **)(iVar4 + 0x7e4);
    if (piVar3[9] != 1) {
      fn_825275B0(piVar3[1]);
      fn_822B91F8(*(undefined4 *)(*piVar3 + 0x11c),*(undefined4 *)(*piVar3 + 0x14),piVar3[1],
                  *(undefined2 *)(piVar3 + 4));
      piVar3[9] = 1;
    }
  }
  if (*(int *)(iVar4 + 0x24) != 0) {
    if (*(int *)(iVar4 + 0x168) == 0) {
      uVar9 = *(uint *)(iVar4 + 0x16c);
    }
    else {
      bVar7 = fn_8288B760(*(int *)(iVar4 + 0x168));
      uVar9 = (uint)bVar7;
    }
    if (uVar9 != 0) {
      uVar8 = fn_824CCD80(*(int *)(iVar4 + 0x24));
      goto LAB_822c0340;
    }
  }
  uVar8 = '\x02';
LAB_822c0340:
  loadVectorLeftIndexed128(in_r0,param_1 + 0x21c);
  loadVectorRightIndexed128(0xc,param_1 + 0x21c);
  fn_822B6A58(auStack_90,param_1,3);
  lVar6 = 0x50;
  fn_8265C9E0(0x50);
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    puVar5 = (undefined4 *)lVar6;
    puVar5[1] = 1;
    puVar5[2] = 1;
    *puVar5 = &lbl_821ACD84;
    if (lVar6 + 0x10 != 0) {
      fn_82320900(lVar6 + 0x10,param_1 + 0x218,param_1 + 0x228,*(undefined4 *)(iVar4 + 0x7ec),uVar8)
      ;
    }
  }
  pvVar2 = *(void **)(iVar4 + 0x7d8);
  *(int *)(iVar4 + 0x7d8) = (int)lVar6;
  *(int *)(iVar4 + 0x7d4) = (int)lVar6 + 0x10;
  if (pvVar2 != (void *)0x0) {
    fn_822315A0(pvVar2);
  }
  return;
}
