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

extern void fn_82293FE8();
extern void fn_82294070();
extern void fn_82294138();
extern void fn_82294200();
extern void fn_82299AC8();
extern void fn_8229A000();
extern void fn_8229F5A8();
extern void fn_8229F618();
extern void fn_8229F758();
extern void fn_8229FB68();
extern void fn_8229FC30();
extern void fn_8229FCE8();
extern int fn_82528EE0();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82409400(int param_1)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar5;
  bool bVar6;
  int iVar8;
  int iVar9;
  undefined8 uVar7;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  double dVar13;
  undefined1 auStack_60 [48];
  
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 4))(piVar2);
  dVar13 = (double)(*(float *)(iVar8 + 0x4e8) / *(float *)(iVar8 + 0x4e0));
  iVar9 = (**(code **)(*piVar2 + 4))(piVar2);
  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
  iVar10 = *(int *)(iVar9 + 0x2c) * 0x1c + iVar8;
  if ((double)*(float *)(iVar10 + 0x2c) != dVar13) {
    fn_8229FB68(*(void **)(iVar8 + 0xc),*(int *)(iVar9 + 0x2c),dVar13);
    *(float *)(iVar10 + 0x2c) = (float)dVar13;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 4))(piVar2);
  uVar3 = *(uint *)(iVar8 + 0x5c0);
  iVar9 = (**(code **)(*piVar2 + 4))(piVar2);
  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
  iVar10 = *(int *)(iVar9 + 0x2c) * 0x1c + iVar8;
  if (*(uint *)(iVar10 + 0x34) != uVar3) {
    fn_8229FC30(*(void **)(iVar8 + 0xc),*(int *)(iVar9 + 0x2c),uVar3);
    *(uint *)(iVar10 + 0x34) = uVar3;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 4))(piVar2);
  iVar8 = *(int *)(iVar8 + 0x7a0);
  iVar9 = (**(code **)(*piVar2 + 4))(piVar2);
  fn_82294070(*(void **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar9 + 0x2c),iVar8
             );
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 4))(piVar2);
  iVar8 = *(int *)(iVar8 + 0x7a4);
  iVar9 = (**(code **)(*piVar2 + 4))(piVar2);
  fn_82294200(*(void **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar9 + 0x2c),iVar8
             );
  iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  if (*(int *)(iVar8 + 0x5c0) == 0) {
    iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    fn_82293FE8(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar8 + 0x2c));
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  if (0.75 < *(float *)(iVar8 + 0x4ec) / *(float *)(*(int *)(iVar8 + 0x504) + 0x10)) {
LAB_8240962c:
    iVar9 = 1;
  }
  else {
    iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    iVar9 = 0;
    if (*(int *)(iVar8 + 0x7a4) != 0) goto LAB_8240962c;
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  fn_82294138(*(void **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar8 + 0x2c),iVar9
             );
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = *piVar2;
  uVar7 = (**(code **)(iVar8 + 4))(piVar2);
  iVar8 = (**(code **)(iVar8 + 0xc))(piVar2,uVar7);
  iVar8 = *(int *)(iVar8 + 0x78c);
  iVar10 = (**(code **)(*piVar2 + 4))(piVar2);
  iVar12 = (*(int *)(iVar10 + 0x2c) + 2) * 0x1c;
  iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
  if (*(int *)(iVar12 + iVar9) != iVar8) {
    fn_8229FCE8(*(void **)(iVar9 + 0xc),*(int *)(iVar10 + 0x2c),iVar8);
    *(int *)(iVar12 + iVar9) = iVar8;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 8))(piVar2);
  dVar13 = (double)(*(float *)(iVar8 + 0x4e8) / *(float *)(iVar8 + 0x4e0));
  iVar9 = (**(code **)(*piVar2 + 8))(piVar2);
  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
  iVar10 = *(int *)(iVar9 + 0x2c) * 0x1c + iVar8;
  if ((double)*(float *)(iVar10 + 0x2c) != dVar13) {
    fn_8229FB68(*(void **)(iVar8 + 0xc),*(int *)(iVar9 + 0x2c),dVar13);
    *(float *)(iVar10 + 0x2c) = (float)dVar13;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 8))(piVar2);
  uVar3 = *(uint *)(iVar8 + 0x5c0);
  iVar9 = (**(code **)(*piVar2 + 8))(piVar2);
  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
  iVar10 = *(int *)(iVar9 + 0x2c) * 0x1c + iVar8;
  if (*(uint *)(iVar10 + 0x34) != uVar3) {
    fn_8229FC30(*(void **)(iVar8 + 0xc),*(int *)(iVar9 + 0x2c),uVar3);
    *(uint *)(iVar10 + 0x34) = uVar3;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 8))(piVar2);
  iVar8 = *(int *)(iVar8 + 0x7a0);
  iVar9 = (**(code **)(*piVar2 + 8))(piVar2);
  fn_82294070(*(void **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar9 + 0x2c),iVar8
             );
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = (**(code **)(*piVar2 + 8))(piVar2);
  iVar8 = *(int *)(iVar8 + 0x7a4);
  iVar9 = (**(code **)(*piVar2 + 8))(piVar2);
  fn_82294200(*(void **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar9 + 0x2c),iVar8
             );
  iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  if (*(int *)(iVar8 + 0x5c0) == 0) {
    iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
    fn_82293FE8(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar8 + 0x2c));
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  if (0.75 < *(float *)(iVar8 + 0x4ec) / *(float *)(*(int *)(iVar8 + 0x504) + 0x10)) {
LAB_824098e8:
    iVar9 = 1;
  }
  else {
    iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
    iVar9 = 0;
    if (*(int *)(iVar8 + 0x7a4) != 0) goto LAB_824098e8;
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  fn_82294138(*(void **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4),*(int *)(iVar8 + 0x2c),iVar9
             );
  piVar2 = *(int **)(param_1 + 0x14);
  iVar8 = *piVar2;
  uVar7 = (**(code **)(iVar8 + 8))(piVar2);
  iVar8 = (**(code **)(iVar8 + 0xc))(piVar2,uVar7);
  iVar8 = *(int *)(iVar8 + 0x78c);
  iVar9 = (**(code **)(*piVar2 + 8))(piVar2);
  puVar11 = *(undefined1 **)(iVar9 + 0x2c);
  puVar4 = puVar11 + 2;
  iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
  if (*(int *)((int)puVar4 * 0x1c + iVar9) != iVar8) {
    fn_8229FCE8(*(void **)(iVar9 + 0xc),(int)puVar11,iVar8);
    *(int *)((int)puVar4 * 0x1c + iVar9) = iVar8;
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  if (*(int *)(iVar8 + 0x7a0) == 0) {
    iVar8 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
    bVar5 = false;
    if (*(int *)(iVar8 + 0x7a0) != 0) goto LAB_824099d8;
  }
  else {
LAB_824099d8:
    bVar5 = true;
  }
  if ((*(int *)(*(int *)(param_1 + 0x14) + 0x14) != 0) ||
     (bVar6 = false, *(int *)(*(int *)(param_1 + 0x14) + 0x2c) != 0)) {
    bVar6 = true;
  }
  if ((bVar5) || (bVar6)) {
    fn_8229F618(*(void **)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4) + 0xc));
  }
  else {
    fn_8229F5A8(*(void **)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4) + 0xc));
  }
  iVar8 = *(int *)(param_1 + 0x14);
  dVar13 = 0.49999999;
  if (*(int *)(iVar8 + 0x14) == 0) {
    if (*(int *)(iVar8 + 0x2c) == 0) {
      iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
      fn_8229A000((void *)(iVar8 + 0x129c));
      *(undefined4 *)(iVar8 + 0x24cc) = 0xffffffff;
      goto LAB_82409b08;
    }
    fVar1 = *(float *)(iVar8 + 0x28);
  }
  else {
    fVar1 = *(float *)(iVar8 + 0x10);
  }
  iVar8 = (int)(float)(longlong)(fVar1 - 0.5);
  iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4);
  if (*(int *)(iVar9 + 0x24cc) != iVar8) {
    fn_82528EE0(auStack_60,0x10,0xffffffff821aa638,iVar8);
    puVar11 = auStack_60;
    fn_82299AC8((void *)(iVar9 + 0x129c),puVar11);
    *(int *)(iVar9 + 0x24cc) = iVar8;
  }
LAB_82409b08:
  fn_8229F758(*(void **)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0xd4) + 0xc),0.0,
              (float)(longlong)((double)*(float *)(param_1 + 0x18) + dVar13),0.0,(int)puVar11);
  return;
}
