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
extern unsigned char fn_8223AAC0();
extern int fn_82281868();
extern int fn_822819E0();
extern int fn_822847A8();
extern unsigned int fn_823AB478();
extern void fn_8247DD58();
extern int fn_82484618();
extern int fn_824C04E0();
extern int fn_824C1C58();
extern int fn_824C1DE0();
extern void fn_824C2278();
extern int fn_82511928();
extern int fn_825138E0();
extern int fn_82522588();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_828AD740();
extern unsigned int lbl_821BDA14;
extern unsigned int lbl_821BDA2C;
extern unsigned int lbl_83265988;
extern unsigned int lbl_83297810;
extern int memset();
extern int strstr();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_8247F570(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  char cVar10;
  undefined8 uVar4;
  undefined4 *puVar9;
  uchar uVar11;
  uint *puVar12;
  ulonglong uVar13;
  char *pcVar14;
  int *piVar15;
  void *pvVar16;
  undefined4 uStack_5a0;
  void *pvStack_59c;
  int iStack_598;
  void *pvStack_594;
  undefined *puStack_590;
  int iStack_58c;
  undefined **ppuStack_580;
  undefined *puStack_570;
  int iStack_56c;
  undefined **ppuStack_560;
  undefined1 auStack_550 [32];
  undefined1 auStack_530 [32];
  undefined1 auStack_510 [32];
  undefined1 auStack_4f0 [32];
  undefined2 uStack_4d0;
  undefined1 auStack_4ce [62];
  undefined1 auStack_490 [1036];
  undefined4 uStack_84;
  
  iVar6 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (*(int *)(iVar6 + 0x18b8) == 0) {
LAB_8247f5b8:
    uVar5 = *(undefined4 *)(param_1 + 0x30);
  }
  else if (*(int *)(iVar6 + 0x18b8) == 1) {
    if (*(int *)(iVar6 + 0xc58) == 4) goto LAB_8247f5b8;
    uVar5 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x38);
  }
  *(undefined4 *)(iVar6 + 0x18) = uVar5;
  puVar12 = (uint *)(*(int *)(param_1 + 0x48) + 4);
  if ((puVar12 == (uint *)0x0) ||
     (uVar13 = (ulonglong)*puVar12, uVar13 == (uVar13 - 1) + (ulonglong)(uVar13 == 0))) {
    *puVar12 = *(uint *)(param_1 + 0x18);
    iVar6 = *(int *)(param_1 + 0x14);
    puVar12 = (uint *)(param_1 + 0x18);
    if (*(int *)(iVar6 + 0x10) != 0) goto LAB_8247f624;
    iVar3 = *(int *)(iVar6 + 8);
joined_r0x8247f638:
    if (iVar3 != 0) {
      fn_822819E0(iVar6,puVar12);
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar6 + 0x10) == 0) {
      iVar3 = *(int *)(iVar6 + 8);
      goto joined_r0x8247f638;
    }
LAB_8247f624:
    fn_82281868(iVar6,puVar12,0);
  }
  *(undefined4 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0xf4) = 1;
  uStack_4d0 = 0;
  memset(auStack_4ce,0,0x3e);
  fn_82528BF8(*(void **)(param_1 + 0xa0),"settings",&uStack_4d0,0x20,0,1);
  if (*(int *)(param_1 + 0x78) == 0) {
    puStack_590 = &lbl_821BDA2C;
    ppuStack_580 = &puStack_590;
    ppuStack_560 = &puStack_570;
    puStack_570 = &lbl_821BDA14;
    iStack_58c = param_1;
    iStack_56c = param_1;
    uVar5 = fn_822847A8(0,&puStack_570,&uStack_4d0,&puStack_590,2,1);
    *(undefined4 *)(param_1 + 0x78) = uVar5;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  iVar6 = strstr((ulonglong)*(uint *)(param_1 + 0x48) + 0x334,0xffffffff821a894c);
  if (iVar6 == 0) goto LAB_8247f9e4;
  pcVar14 = (char *)(*(int *)(param_1 + 0x48) + 0x334);
  if (*pcVar14 == 'l') {
    iVar6 = (int)"live_2p" - (int)pcVar14;
    cVar10 = 'l';
    do {
      pcVar14 = pcVar14 + 1;
      if (cVar10 == '\0') break;
      cVar10 = *pcVar14;
    } while (cVar10 == pcVar14[iVar6]);
  }
  uVar13 = 0x90;
  fn_8265C9E0(0x90);
  if ((uVar13 & 0xffffffff) == 0) {
    pvVar7 = (void *)0x0;
  }
  else {
    pvVar7 = (void *)fn_824C1DE0();
  }
  piVar15 = (int *)(param_1 + 0xa4);
  pvVar16 = pvVar7;
  if (piVar15 == &iStack_598) {
LAB_8247f7cc:
    if (pvVar16 != (void *)0x0) {
      fn_8247DD58(pvVar16);
      fn_8265CA20((int)pvVar16);
    }
  }
  else {
    pvVar1 = (void *)*piVar15;
    pvVar16 = (void *)0x0;
    if (pvVar7 != pvVar1) {
      if (pvVar1 != (void *)0x0) {
        fn_8247DD58(pvVar1);
        fn_8265CA20((int)pvVar1);
      }
      *piVar15 = (int)pvVar7;
      goto LAB_8247f7cc;
    }
  }
  uVar8 = lbl_83297810;
  if (lbl_83297810 == 0) {
    uVar8 = fn_82511928();
  }
  fn_825138E0(&iStack_598,uVar8);
  iVar6 = lbl_83265988;
  if (iStack_598 != 0) {
    cVar10 = fn_828AD740(*(undefined4 *)(iStack_598 + 8));
    if (cVar10 == '\0') {
      fn_82522588(&uStack_5a0,&iStack_598);
      iVar3 = *piVar15;
      uVar8 = fn_823AB478(iVar6);
      *(uint *)(iVar3 + 0x54) = uVar8;
      pvVar7 = (void *)0x0;
      uVar5 = 0;
      if ((pvStack_59c != (void *)0x0) && (uVar11 = fn_8223AAC0(pvStack_59c), uVar11 != '\0')) {
        pvVar7 = pvStack_59c;
        uVar5 = uStack_5a0;
      }
      pvVar16 = *(void **)(iVar3 + 0x4c);
      *(void **)(iVar3 + 0x4c) = pvVar7;
      *(undefined4 *)(iVar3 + 0x48) = uVar5;
      if (pvVar16 != (void *)0x0) {
        fn_822315A0(pvVar16);
      }
      fn_824C04E0(iVar3,6);
    }
    else {
      fn_82230110(auStack_530,(ulonglong)*(uint *)(param_1 + 0x48) + 0x334);
      fn_82230110(auStack_4f0,(ulonglong)*(uint *)(param_1 + 0x48) + 0x134);
      fn_82230110(auStack_510,(ulonglong)*(uint *)(param_1 + 0x48) + 0x34);
      fn_82230110(auStack_550,(ulonglong)*(uint *)(param_1 + 0x48) + 0x234);
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x18c0);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x18b8);
      uVar4 = fn_82484618();
      fn_824C1C58(auStack_490,auStack_550,auStack_510,auStack_4f0,auStack_530,uVar4,uVar2,uVar5);
      fn_82230300(auStack_550,1,0);
      fn_82230300(auStack_510,1,0);
      fn_82230300(auStack_4f0,1,0);
      fn_82230300(auStack_530,1,0);
      puVar9 = (undefined4 *)fn_82484618(*(undefined4 *)(param_1 + 0x48));
      uStack_84 = *puVar9;
      fn_82522588(&uStack_5a0,&iStack_598);
      pvVar7 = (void *)*piVar15;
      uVar8 = fn_823AB478(iVar6);
      fn_824C2278(pvVar7,uVar8,&uStack_5a0,auStack_490);
    }
    if (pvStack_59c != (void *)0x0) {
      fn_822315A0(pvStack_59c);
    }
  }
  if (pvStack_594 != (void *)0x0) {
    fn_822315A0(pvStack_594);
  }
LAB_8247f9e4:
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  return;
}
