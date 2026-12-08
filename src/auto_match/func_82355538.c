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

extern int fn_8225C590();
extern int fn_8225F160();
extern int fn_822AB000();
extern void fn_822AE9D8();
extern void fn_82351510();
extern void fn_823546D0();
extern void fn_82356E38();
extern void fn_823577F0();
extern int fn_824601C0();
extern void fn_82490FC8();
extern int fn_8249ABC0();
extern void fn_8252DC18();
extern unsigned char fn_82534820();
extern int fn_82535298();
extern void fn_82536288();
extern int fn_82547C80();
extern int fn_82555A88();
extern void fn_825604A0();
extern int fn_82566E58();
extern void fn_8256A938();
extern int fn_8256BF18();
extern void fn_8256CF38();
extern int fn_8266C6D8();
extern int fn_8266C708();
extern int fn_8266EC60();
extern unsigned int lbl_832765BC;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82355538(void *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  uchar uVar11;
  undefined8 uVar5;
  char *pcVar13;
  ulonglong uVar12;
  undefined4 uVar14;
  int *piVar15;
  uint auStack_40 [2];
  
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  fn_8252DC18(1);
  fn_8256A938();
  pvVar6 = (void *)fn_8256BF18();
  fn_8256CF38(pvVar6,(void *)((int)param_1 + 0x310));
  fn_8256CF38(pvVar6,(void *)((int)param_1 + 0x30c));
  iVar7 = fn_8225F160();
  if (*(int *)(iVar7 + 8) == 2) {
    fn_822AB000(*(undefined4 *)**(undefined4 **)((int)param_1 + 0x1c),
                *(undefined4 *)((int)param_1 + 0x34c));
  }
  fn_82356E38(param_1);
  *(undefined4 *)((int)param_1 + 0x370) = 0;
  fn_823577F0((void *)((int)param_1 + 0x3cc),(void *)((int)param_1 + 0x3d4));
  fn_823577F0((void *)((int)param_1 + 0x27c),(void *)((int)param_1 + 0x284));
  fn_823577F0((void *)((int)param_1 + 0x288),(void *)((int)param_1 + 0x290));
  fn_82351510(param_1,0);
  pcVar13 = (char *)((int)param_1 + 0x2cc);
  do {
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  if ((((int)pcVar13 - ((int)param_1 + 0x2cc) != 1) &&
      (iVar7 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x3e4), iVar7 != 0)) &&
     (uVar12 = (ulonglong)*(uint *)(iVar7 + 0x8c0), uVar12 != 0)) {
    puVar8 = (uint *)fn_82555A88(uVar12 + 0x98);
    if (puVar8 != (uint *)0x0) {
      fn_82547C80((ulonglong)*puVar8 + 0xd0,0,0);
    }
  }
  if (*(int *)((int)param_1 + 0x294) != 0) {
    fn_82566E58(*(int *)((int)param_1 + 0x294),
                *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x844));
    *(undefined4 *)((int)param_1 + 0x294) = 0;
  }
  if (*(int *)((int)param_1 + 0xa0) != 0) {
    fn_825604A0((void *)((int)param_1 + 0xb0));
    *(undefined4 *)((int)param_1 + 0xa0) = 0;
  }
  if (*(undefined4 **)((int)param_1 + 0x3ac) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0x3ac))();
    fn_82536288((undefined4 *)((int)param_1 + 0x3ac));
    *(undefined4 *)((int)param_1 + 0x3ac) = 0;
  }
  if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
    fn_822AE9D8(*(void **)((int)param_1 + 0x1c));
  }
  if (*(int *)((int)param_1 + 0x18) != 0) {
    iVar7 = fn_8225F160();
    if (*(int *)(iVar7 + 8) == 2) {
      iVar7 = *(int *)((int)param_1 + 0x18);
      uVar2 = *(uint *)((int)param_1 + 0x34c);
      puVar3 = (undefined4 *)**(undefined4 **)(iVar7 + 0x20);
      for (piVar15 = (int *)*puVar3; piVar15 != (int *)puVar3[1]; piVar15 = piVar15 + 1) {
        iVar10 = fn_8225C590();
        if (uVar2 < (uint)(*(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x10) >> 2)) {
          uVar14 = *(undefined4 *)(uVar2 * 4 + *(int *)(iVar10 + 0x10));
        }
        else {
          uVar14 = 0;
        }
        *(undefined4 *)(*piVar15 + 0x34) = uVar14;
        puVar3 = (undefined4 *)**(undefined4 **)(iVar7 + 0x20);
      }
    }
    piVar15 = *(int **)((int)param_1 + 0x18);
    iVar7 = *(int *)((int)param_1 + 0x34c);
    uVar14 = *(undefined4 *)((int)param_1 + 0x344);
    (**(code **)(*piVar15 + 0xc))(piVar15,uVar14,iVar7);
    uVar9 = (**(code **)(*piVar15 + 200))(piVar15);
    iVar10 = fn_8225F160();
    *(undefined4 *)(iVar10 + 0x40) = uVar9;
    iVar10 = fn_8249ABC0();
    iVar10 = *(int *)(iVar10 + 0x1c);
    uVar9 = *(undefined4 *)(iVar10 + 0xd4);
    uVar4 = *(undefined4 *)(iVar10 + 0xd8);
    *(undefined4 *)(iVar10 + 0x20) = 1;
    *(undefined4 *)(iVar10 + 0xd4) = uVar14;
    *(int *)(iVar10 + 0xd8) = iVar7;
    *(undefined4 *)(iVar10 + 0xdc) = uVar9;
    *(undefined4 *)(iVar10 + 0xe0) = uVar4;
    *(undefined4 *)(iVar10 + 0xd0) = 0xffffffff;
    if (iVar7 != piVar15[0x45]) {
      piVar15[0x3a] = 0;
      piVar15[0x3b] = 0;
    }
    piVar15[0x45] = iVar7;
  }
  if (*(int *)((int)param_1 + 0x28) != 0) {
    fn_82490FC8(*(int *)((int)param_1 + 0x28));
  }
  fn_823546D0((int)param_1);
  fn_82356E38(param_1);
  if (lbl_832765BC != 0) {
    auStack_40[0] = 0;
    fn_824601C0(lbl_832765BC,auStack_40);
    uVar2 = auStack_40[0];
    uVar11 = fn_82534820(auStack_40[0]);
    if (uVar11 != '\0') {
      auStack_40[0] = uVar2;
      auStack_40[0] =
           fn_82535298(auStack_40,*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x84c),
                       0xffffffff83296bc0,0xffffffff83296bd0);
      fn_82536288(auStack_40);
    }
  }
  *(undefined4 *)((int)param_1 + 0x37c) = 0;
  uVar5 = fn_8266EC60();
  fn_8266C6D8(uVar5,0x40,1);
  uVar5 = fn_8266EC60();
  fn_8266C708(uVar5,0x40,1);
  return;
}
