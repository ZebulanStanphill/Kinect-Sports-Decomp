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
extern unsigned char fn_8223AAC0();
extern int fn_82361390();
extern int fn_823BC360();
extern int fn_823BCBF8();
extern int fn_823BCD98();
extern int fn_823BD380();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821AD588;
extern unsigned int lbl_821B2964;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8235A858(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  int in_r0;
  ulonglong uVar7;
  undefined4 *puVar11;
  ulonglong uVar8;
  longlong lVar9;
  uchar uVar12;
  ulonglong uVar10;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  int iStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [4];
  void *pvStack_6c;
  undefined1 auStack_68 [4];
  void *pvStack_64;
  
  uVar7 = 0x40;
  puVar11 = (undefined4 *)((int)&iStack_80 + in_r0 & 0xfffffff0);
  *puVar11 = in_register_000104d0;
  puVar11[1] = in_register_000104d4;
  puVar11[2] = in_register_000104d8;
  puVar11[3] = in_vr77;
  uStack_78 = 0xc1980000;
  fn_8265C9E0(0x40);
  if (uVar7 == 0) {
    uVar7 = 0;
  }
  else {
    puVar11 = (undefined4 *)uVar7;
    *puVar11 = &lbl_821A8D8C;
    puVar11[1] = 1;
    puVar11[2] = 1;
    if (uVar7 + 0x10 != 0) {
      fn_823BCBF8(uVar7 + 0x10,3,9);
    }
  }
  pvVar5 = (void *)uVar7;
  iStack_80 = (int)pvVar5 + 0x10;
  pvStack_7c = pvVar5;
  puVar11 = (undefined4 *)fn_82361390(auStack_70,&iStack_80);
  uVar1 = puVar11[1];
  uVar2 = *puVar11;
  *puVar11 = 0;
  puVar11[1] = 0;
  pvVar3 = *(void **)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  if (pvVar3 != (void *)0x0) {
    fn_822315A0(pvVar3);
  }
  if (pvStack_6c != (void *)0x0) {
    fn_822315A0(pvStack_6c);
  }
  uVar8 = 0x20;
  fn_8265C9E0(0x20);
  if (uVar8 == 0) {
    uVar8 = 0;
  }
  else {
    puVar11 = (undefined4 *)uVar8;
    puVar11[1] = 1;
    puVar11[2] = 1;
    *puVar11 = &lbl_821AD588;
    if (uVar8 + 0xc != 0) {
      fn_823BD380(uVar8 + 0xc,3,5,2,7,0,0,5);
    }
  }
  lVar9 = 0x1c;
  pvVar3 = (void *)uVar8;
  fn_8265C9E0(0x1c);
  if (lVar9 == 0) {
    lVar9 = 0;
  }
  else {
    puVar11 = (undefined4 *)lVar9;
    puVar11[1] = 1;
    puVar11[2] = 1;
    *puVar11 = &lbl_821AD588;
    if (lVar9 + 0xc != 0) {
      puVar11[4] = 0;
      *(undefined4 *)(lVar9 + 0xc) = &lbl_821B2964;
      puVar11[5] = 0;
      puVar11[6] = 0;
      if (((uVar8 & 0xffffffff) != 0) && (uVar12 = fn_8223AAC0(pvVar3), uVar12 != '\0')) {
        if ((void *)puVar11[6] != (void *)0x0) {
          fn_822315A0((void *)puVar11[6]);
        }
        puVar11[6] = pvVar3;
        puVar11[5] = (int)pvVar3 + 0xc;
      }
    }
  }
  pvVar4 = *(void **)(param_1 + 0x3c);
  *(int *)(param_1 + 0x3c) = (int)lVar9;
  *(int *)(param_1 + 0x38) = (int)lVar9 + 0xc;
  if (pvVar4 != (void *)0x0) {
    fn_822315A0(pvVar4);
  }
  uVar10 = 0x40;
  fn_8265C9E0(0x40);
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else {
    puVar11 = (undefined4 *)uVar10;
    *puVar11 = &lbl_821A8D8C;
    puVar11[1] = 1;
    puVar11[2] = 1;
    if (uVar10 + 0x10 != 0) {
      fn_823BCD98(uVar10 + 0x10,3,9,3,9,5,9);
    }
  }
  pvVar6 = (void *)uVar10;
  iStack_80 = (int)pvVar6 + 0x10;
  pvStack_7c = pvVar6;
  puVar11 = (undefined4 *)fn_82361390(auStack_68,&iStack_80);
  uVar1 = puVar11[1];
  uVar2 = *puVar11;
  *puVar11 = 0;
  puVar11[1] = 0;
  pvVar4 = *(void **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  if (pvVar4 != (void *)0x0) {
    fn_822315A0(pvVar4);
  }
  if (pvStack_64 != (void *)0x0) {
    fn_822315A0(pvStack_64);
  }
  fn_823BC360(param_1,param_1 + 0x30);
  fn_823BC360(param_1,param_1 + 0x38);
  fn_823BC360(param_1,param_1 + 0x40);
  if ((uVar10 & 0xffffffff) != 0) {
    fn_822315A0(pvVar6);
  }
  if ((uVar8 & 0xffffffff) != 0) {
    fn_822315A0(pvVar3);
  }
  if ((uVar7 & 0xffffffff) != 0) {
    fn_822315A0(pvVar5);
  }
  return;
}
