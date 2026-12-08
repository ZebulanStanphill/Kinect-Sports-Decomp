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
extern void fn_82264520();
extern void fn_8229ACA0();
extern void fn_8229AD30();
extern int fn_822B67F8();
extern int fn_822B98A8();
extern void fn_82359698();
extern int fn_8254EDB0();
extern unsigned int lbl_83276584;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8240BAF0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  longlong lVar14;
  undefined4 uStack_54;
  undefined4 auStack_50 [6];
  
  fn_82359698(*(void **)(param_1 + 4),4);
  auStack_50[4] = 4;
  piVar13 = (int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  lVar14 = 5;
  auStack_50[0] = 0;
  auStack_50[1] = 0;
  auStack_50[2] = 0;
  auStack_50[3] = 0;
  puVar11 = (undefined4 *)(param_1 + 0x48);
  puVar12 = &uStack_54;
  do {
    puVar12 = puVar12 + 1;
    puVar11 = puVar11 + 1;
    *puVar11 = *puVar12;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  auStack_50[0] = 0;
  auStack_50[1] = 0;
  auStack_50[3] = 0;
  auStack_50[2] = 0;
  auStack_50[4] = 4;
  puVar12 = &uStack_54;
  lVar14 = 5;
  puVar11 = (undefined4 *)(param_1 + 0x60);
  do {
    puVar12 = puVar12 + 1;
    puVar11 = puVar11 + 1;
    *puVar11 = *puVar12;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  pvVar4 = *(void **)(*(int *)(param_1 + 4) + 0xd4);
  (**(code **)(*piVar13 + 4))(piVar13);
  fn_822B67F8();
  uVar7 = fn_822B98A8();
  fn_8229AD30(pvVar4,0,uVar7);
  pvVar4 = *(void **)(*(int *)(param_1 + 4) + 0xd4);
  (**(code **)(*piVar13 + 8))(piVar13);
  fn_822B67F8();
  uVar7 = fn_822B98A8();
  fn_8229AD30(pvVar4,1,uVar7);
  iVar5 = *(int *)(param_1 + 0x2c);
  fn_8254EDB0((double)*(float *)(iVar5 + 0x68),(double)*(float *)(iVar5 + 0x6c),
              *(undefined4 *)(iVar5 + 0x7c),*(undefined4 *)(iVar5 + 0x24));
  iVar8 = *(int *)(iVar5 + 0x7c);
  uVar1 = *(undefined4 *)(iVar5 + 0x6c);
  uVar2 = *(undefined4 *)(iVar5 + 0x5c);
  uVar3 = *(undefined4 *)(iVar5 + 0x58);
  if (*(int *)(iVar8 + 4) != 0) {
    *(undefined4 *)(iVar8 + 0x1cc) = *(undefined4 *)(iVar5 + 0x54);
    *(undefined4 *)(iVar8 + 0x1dc) = uVar1;
    *(undefined4 *)(iVar8 + 0x1d4) = 1;
    *(undefined4 *)(iVar8 + 0x1d0) = uVar3;
    *(undefined4 *)(iVar8 + 0x1d8) = uVar2;
    *(undefined4 *)(iVar8 + 0x1e0) = 0x3f800000;
  }
  iVar8 = fn_8225F160();
  iVar5 = *(int *)(param_1 + 0x108);
  iVar8 = *(int *)(iVar8 + 0x14);
  iVar9 = (**(code **)(*piVar13 + 8))(piVar13);
  iVar10 = (**(code **)(*piVar13 + 4))(piVar13);
  iVar6 = *(int *)(param_1 + 0xec);
  *(undefined4 *)(iVar5 + 0x58) = 1;
  lbl_83276584 = lbl_83276584 + 1;
  fn_82264520(iVar6,iVar8,(uint)(*(int *)(iVar10 + 0x24) != 0),(uint)(*(int *)(iVar9 + 0x24) != 0));
  *(undefined4 *)(iVar5 + 0x5c) = 1;
  fn_8229ACA0(*(int *)(*(int *)(param_1 + 4) + 0xd4),*(int *)(*(int *)(param_1 + 4) + 0xd0));
  return;
}
