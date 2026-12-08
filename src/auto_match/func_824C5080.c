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

extern int ABS();
extern unsigned int DAT_832960a4;
extern int fn_82230110();
extern void fn_822310D0();
extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_8225C590();
extern int fn_8225D760();
extern unsigned __int64 fn_82297428();
extern void fn_82297DB0();
extern unsigned __int64 fn_822A32C0();
extern int fn_8249ABC0();
extern int fn_8249B5F0();
extern int fn_824C04E0();
extern int fn_824C4278();
extern int fn_824C4370();
extern int fn_824C4EC8();
extern void fn_82517978();
extern void fn_825541F8();
extern void fn_82A1BFA0();
extern unsigned int lbl_821C098C;
extern unsigned int lbl_832766F7;
extern unsigned int lbl_832975B0;
extern int loadVectorLeftIndexed128();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_824C5080(int param_1)

{
  unsigned int stack0x00000000 = 0;

  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined8 in_r0;
  ulonglong uVar6;
  undefined8 uVar7;
  int iVar12;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  void *pvVar13;
  undefined8 uVar14;
  int iStack_710;
  void *pvStack_70c;
  float fStack_708;
  undefined1 auStack_700 [32];
  undefined1 auStack_6e0 [32];
  undefined *apuStack_6c0 [4];
  undefined **ppuStack_6b0;
  undefined1 auStack_340 [256];
  undefined1 auStack_240 [536];
  
  uVar6 = ZEXT48(&stack0x00000000);
  if (DAT_832960a4 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return;
  }
  iStack_710 = 0;
  pvStack_70c = (void *)0x0;
  fn_82517978(&iStack_710,*(void **)(*(int *)(param_1 + 4) + 0x44),
              *(void **)(*(int *)(param_1 + 4) + 0x48),'\0');
  iVar12 = iStack_710;
  if (iStack_710 == 0) goto LAB_824c548c;
  iVar2 = *(int *)(iStack_710 + 0x70);
  iVar3 = *(int *)(iVar2 + 0x7c);
  if (((iVar3 < 1) || (iVar3 < 4)) || (iVar3 != 4)) {
    bVar5 = false;
  }
  else {
    bVar5 = *(int *)(iVar2 + 0x80) == 1;
  }
  if ((!bVar5) || (*(char *)(iVar2 + 0x58) == '\0')) {
    pvVar13 = lbl_832975B0;
    if (lbl_832975B0 == (void *)0x0) {
      pvVar13 = (void *)fn_82250A18();
    }
    fn_822310D0(pvVar13);
    fn_824C04E0(*(int *)(param_1 + 4),1);
    goto LAB_824c548c;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iStack_710 + 0x78);
  uVar7 = fn_8225C590();
  ppuStack_6b0 = apuStack_6c0;
  apuStack_6c0[0] = &lbl_821C098C;
  *(uint *)(param_1 + 0x14) = (uint)*(byte *)(*(int *)(iVar12 + 0x70) + 0x5a);
  fn_8225D760(uVar7,uVar6 - 0x6c0);
  iVar12 = fn_824C4278(*(int *)(param_1 + 0x14),*(uint *)(param_1 + 0x10),(void *)uVar7);
  *(int *)(param_1 + 0x1c) = iVar12;
  fn_82A1BFA0();
  fn_825541F8(auStack_240,auStack_340,0x100);
  fn_82297428(uVar6 - 0x700,uVar6 - 0x240);
  fn_82297428(uVar6 - 0x6e0,uVar6 - 0x240);
  uVar4 = *(uint *)(param_1 + 0x1c);
  if (uVar4 == 0) {
    if (lbl_832766F7 == '\0') {
      uVar8 = fn_822A32C0(uVar6 - 0x460,uVar6 - 0x6e0);
      uVar9 = fn_822A32C0(uVar6 - 0x420,uVar6 - 0x700);
      uVar7 = fn_82230110(uVar6 - 0x3e0,0xffffffff821c0874);
      lVar11 = uVar6 - 0x3a0;
      goto LAB_824c53bc;
    }
    fn_824C4370(param_1);
  }
  else {
    if (uVar4 == 1) {
      uVar8 = fn_822A32C0(uVar6 - 0x560,uVar6 - 0x6e0);
      uVar9 = fn_822A32C0(uVar6 - 0x520,uVar6 - 0x700);
      uVar7 = fn_82230110(uVar6 - 0x4e0,0xffffffff821c0888);
      lVar11 = uVar6 - 0x4a0;
LAB_824c53bc:
      uVar10 = fn_82230110(lVar11,0xffffffff82196330);
      uVar14 = 1;
    }
    else {
      if (uVar4 < 3) {
        uVar8 = fn_822A32C0(uVar6 - 0x660,uVar6 - 0x6e0);
        uVar9 = fn_822A32C0(uVar6 - 0x620,uVar6 - 0x700);
        uVar7 = fn_82230110(uVar6 - 0x5e0,0xffffffff821c08b0);
        lVar11 = uVar6 - 0x5a0;
        goto LAB_824c53bc;
      }
      if (uVar4 == 3) {
        uVar8 = fn_822A32C0(uVar6 - 0x6a0,uVar6 - 0x6e0);
        uVar9 = fn_822A32C0(uVar6 - 0x500,uVar6 - 0x700);
        uVar7 = fn_82230110(uVar6 - 0x400,0xffffffff821c08dc);
        lVar11 = uVar6 - 0x680;
        goto LAB_824c53bc;
      }
      if (uVar4 < 5) {
        uVar8 = fn_822A32C0(uVar6 - 0x3c0,uVar6 - 0x6e0);
        uVar9 = fn_822A32C0(uVar6 - 0x580,uVar6 - 0x700);
        uVar7 = fn_82230110(uVar6 - 0x440,0xffffffff821c0908);
        lVar11 = uVar6 - 0x540;
        goto LAB_824c53bc;
      }
      if (uVar4 == 5) {
        uVar8 = fn_822A32C0(uVar6 - 0x380,uVar6 - 0x6e0);
        uVar9 = fn_822A32C0(uVar6 - 0x600,uVar6 - 0x700);
        uVar7 = fn_82230110(uVar6 - 0x480,0xffffffff821c0930);
        lVar11 = uVar6 - 0x5c0;
        goto LAB_824c53bc;
      }
      if (6 < uVar4) goto LAB_824c53e4;
      uVar8 = fn_822A32C0(uVar6 - 0x6c0,uVar6 - 0x6e0);
      uVar9 = fn_822A32C0(uVar6 - 0x360,uVar6 - 0x700);
      uVar7 = fn_82230110(uVar6 - 0x4c0,0xffffffff821c0958);
      uVar10 = fn_82230110(uVar6 - 0x640,0xffffffff82196330);
      uVar14 = 0;
    }
    fn_824C4EC8(param_1,uVar10,uVar7,uVar14,uVar9,uVar8);
  }
LAB_824c53e4:
  iVar12 = fn_8249ABC0();
  if (*(int *)(iVar12 + 0x88) == 0) {
    iVar12 = fn_8249ABC0();
    fVar1 = *(float *)(*(int *)(iVar12 + 0xec) + 0xc);
    fStack_708 = ABS((*(float *)(*(int *)(iVar12 + 0xec) + 4) - fVar1) * 0.5 + fVar1);
    uVar7 = fn_8249ABC0();
    loadVectorLeftIndexed128(in_r0,uVar6 - 0x708);
    fn_8249B5F0(uVar7,1,0,0);
  }
  fn_82297DB0(auStack_6e0,'\x01',0);
  fn_82297DB0(auStack_700,'\x01',0);
LAB_824c548c:
  if (pvStack_70c != (void *)0x0) {
    fn_822315A0(pvStack_70c);
  }
  return;
}
