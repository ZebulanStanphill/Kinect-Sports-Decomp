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

extern int fn_8225F160();
extern int fn_8245A5C8();
extern int fn_8245A6C0();
extern void fn_8245D538();
extern int fn_8245D620();
extern int fn_8245DD40();
extern unsigned __int64 fn_8245E230();
extern int fn_824BED88();
extern void fn_82522D98();
extern int fn_82522ED8();
extern int fn_82A1DDC0();
extern unsigned int lbl_83276594;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Removing unreachable block (ram,0x824bec2c) */

void * fn_824BEAC0(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar6;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  char in_RESERVE;
  byte bVar14;
  undefined1 auStack_90 [4];
  int iStack_8c;
  undefined4 auStack_88 [4];
  
  if (lbl_83276594 == (void *)0x0) {
    fn_8245D538();
  }
  fn_8245E230((int)lbl_83276594);
  iVar5 = (int)param_1;
  *(undefined4 *)(iVar5 + 0xd8) = 0;
  auStack_90[0] = (undefined1)*(undefined4 *)(iVar5 + 0xc0);
  if (lbl_83276594 == (void *)0x0) {
    fn_8245D538();
  }
  pvVar10 = lbl_83276594;
  pvVar13 = lbl_83276594;
  if (*(int *)((int)lbl_83276594 + 0x58) == 0) {
    puVar12 = (undefined4 *)((int)lbl_83276594 + 0x1c);
    if ((*(int *)((int)lbl_83276594 + 0x1c) != 1) && (*(int *)((int)lbl_83276594 + 0xc) != 0)) {
      fn_82522ED8();
      *(undefined4 *)((int)pvVar10 + 0xc) = 0;
      *puVar12 = 0;
    }
    pvVar13 = lbl_83276594;
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      uVar7 = 1;
      fn_82522D98(1);
      pvVar13 = lbl_83276594;
      *(undefined4 *)((int)pvVar10 + 0xc) = uVar7;
    }
    if (*(int *)((int)pvVar10 + 0xc) != 0) {
      fn_82A1DDC0(*(int *)((int)pvVar10 + 0xc),auStack_90,1);
      *puVar12 = 1;
      pvVar13 = lbl_83276594;
    }
  }
  if (pvVar13 == (void *)0x0) {
    fn_8245D538();
    pvVar13 = lbl_83276594;
  }
  iVar8 = fn_8245D620(pvVar13,auStack_88,&iStack_8c);
  bVar14 = (iVar8 == 0) << 1;
  if ((iVar8 != 0) || (iStack_8c == 0)) {
    if (lbl_83276594 == (void *)0x0) {
      fn_8245D538();
    }
    pvVar10 = lbl_83276594;
    *(undefined4 *)((int)lbl_83276594 + 0x58) = 0;
    if ((*(int *)((int)pvVar10 + 0x54) != 0) && (*(int *)((int)pvVar10 + 0x50) == 0)) {
      pvVar10 = (void *)fn_8245DD40(pvVar10);
    }
    *(undefined4 *)(iVar5 + 0xe4) = 0x11;
    do {
      if (in_RESERVE != '\0') {
        uVar7 = storeWordConditionalIndexed(1,0,param_1 + 0xe0);
        *(undefined4 *)(param_1 + 0xe0) = uVar7;
        bVar14 = 2;
      }
    } while (!(bool)(bVar14 >> 1 & 1));
    return pvVar10;
  }
  uVar6 = 8;
  fn_82522D98(8);
  puVar11 = (undefined4 *)(param_1 + 0xe0);
  puVar12 = (undefined4 *)uVar6;
  *puVar12 = puVar11;
  puVar12[1] = (int *)(iVar5 + 0xe4);
  fn_8225F160();
  iVar8 = fn_8225F160();
  uVar1 = *(uint *)(iVar8 + 0x20);
  iVar8 = fn_8225F160();
  uVar7 = *(undefined4 *)(iVar8 + 0x28);
  iVar8 = fn_8225F160();
  uVar2 = *(undefined4 *)(iVar8 + 0x1c);
  puVar9 = (undefined4 *)fn_8225F160();
  uVar3 = *puVar9;
  iVar8 = fn_8225F160();
  uVar4 = *(undefined4 *)(iVar8 + 0x18);
  pvVar10 = (void *)fn_8245A5C8();
  if (*(int *)((int)pvVar10 + 8) == 0) {
    pvVar13 = (void *)0x9;
  }
  else {
    if (*(int *)((int)pvVar10 + 0x80068) != 0) {
      pvVar13 = (void *)0xa;
      goto LAB_824beca8;
    }
    *(undefined4 **)((int)pvVar10 + 0x80084) = puVar12;
    *(code **)((int)pvVar10 + 0x80080) = fn_824BED88;
    pvVar10 = (void *)fn_8245A6C0(pvVar10,auStack_88[0],iStack_8c,uVar4,uVar3,uVar2,uVar7,
                                  uVar1 & 0xffff);
    pvVar13 = pvVar10;
  }
  if (pvVar13 == (void *)0xb) {
    *(undefined4 *)(iVar5 + 0x54c) = 1;
    return pvVar10;
  }
LAB_824beca8:
  if (lbl_83276594 == (void *)0x0) {
    fn_8245D538();
  }
  pvVar10 = lbl_83276594;
  *(undefined4 *)((int)lbl_83276594 + 0x58) = 0;
  if ((*(int *)((int)pvVar10 + 0x54) != 0) && (*(int *)((int)pvVar10 + 0x50) == 0)) {
    fn_8245DD40(pvVar10);
  }
  *(int *)(iVar5 + 0xe4) = (int)pvVar13;
  do {
    if (in_RESERVE != '\0') {
      uVar7 = storeWordConditionalIndexed(1,0,param_1 + 0xe0);
      *puVar11 = uVar7;
      bVar14 = 2;
    }
  } while (!(bool)(bVar14 >> 1 & 1));
  pvVar10 = (void *)fn_82522ED8(uVar6);
  return pvVar10;
}
