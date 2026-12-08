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

extern unsigned int DAT_82011dec;
extern int fn_8267B890();
extern void fn_82681838();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_826957D0();
extern void fn_82696BC8();
extern int fn_82696D38();
extern int fn_826972E0();
extern unsigned char fn_82739680();
extern void fn_827397D8();
extern unsigned int * fn_8273B8D0();
extern void fn_8273B930();
extern int fn_82A2A7D0();
extern void fn_82F6CB50();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8273C190(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar5;
  void *pvVar6;
  undefined8 uVar4;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  double dVar14;
  int aiStack_128 [2];
  longlong lStack_120;
  ushort uStack_118;
  int aiStack_110 [21];
  int iStack_bc;
  int iStack_68;
  
  if ((*(int **)(param_1 + 8) == (int *)0x0) ||
     (iVar5 = (**(code **)(**(int **)(param_1 + 8) + 8))(), iVar5 != 0x23)) {
    pvVar6 = (void *)fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x60)
    ;
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = fn_8273B8D0(pvVar6,(ulonglong)*(uint *)(param_1 + 0x18));
    }
  }
  else {
    pvVar6 = (void *)(*(int *)(param_1 + 8) + -0x10);
    if (*(int *)(param_1 + 8) == 0) {
      pvVar6 = (void *)0x0;
    }
    if (pvVar6 != (void *)0x0) {
      *(uint *)((int)pvVar6 + 8) = *(int *)((int)pvVar6 + 8) + 1U & 0x8fffffff;
    }
  }
  fn_82F6CB50();
  iVar5 = fn_82A2A7D0(aiStack_110);
  if ((iVar5 == 1) || (iStack_bc = iStack_68, iVar5 == 2)) {
    aiStack_110[0] = iStack_bc + aiStack_110[0];
  }
  *(int *)((int)pvVar6 + 0x5c) = aiStack_110[0] * -60000;
  fn_8273B930(pvVar6,lStack_120 * 1000 + (ulonglong)uStack_118);
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = fn_826957D0(param_1,0);
    dVar14 = (double)fn_826972E0(uVar4,uVar3);
    lVar13 = (longlong)dVar14;
  }
  else {
    if (*(int *)(param_1 + 0x1c) < 2) goto LAB_8273c4fc;
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = fn_826957D0(param_1,0);
    dVar14 = (double)fn_826972E0(uVar4,uVar3);
    iVar5 = (int)dVar14;
    if ((iVar5 < 100) && (-1 < iVar5)) {
      iVar5 = iVar5 + 0x76c;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar8 = iVar5 - 0x7b1;
    iVar1 = (iVar5 + -0x76d) / 100;
    iVar10 = ((int)uVar8 >> 2) + (uint)((int)uVar8 < 0 && (uVar8 & 3) != 0);
    iVar2 = (iVar5 + -0x641) / 400;
    iVar12 = ((iVar5 + -0x7b2) * 0x16d - iVar1) + iVar10 + iVar2;
    iVar11 = 0;
    uVar4 = fn_826957D0(param_1,1);
    dVar14 = (double)fn_826972E0(uVar4,uVar3);
    uVar9 = (ulonglong)(uint)(int)dVar14;
    if ((int)dVar14 != 0) {
      bVar7 = fn_82739680(iVar5);
      iVar12 = *(int *)(&DAT_82011dec + (int)(((ulonglong)bVar7 * 0xc + uVar9 & 0xffffffff) << 2)) +
               iVar12;
    }
    if (2 < *(int *)(param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = fn_826957D0(param_1,2);
      dVar14 = (double)fn_826972E0(uVar4,uVar3);
      iVar12 = (int)dVar14 + iVar12 + -1;
    }
    if (3 < *(int *)(param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = fn_826957D0(param_1,3);
      dVar14 = (double)fn_826972E0(uVar4,uVar3);
      iVar11 = (int)dVar14 * 3600000;
    }
    if (4 < *(int *)(param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = fn_826957D0(param_1,4);
      dVar14 = (double)fn_826972E0(uVar4,uVar3);
      iVar11 = (int)dVar14 * 60000 + iVar11;
    }
    if (5 < *(int *)(param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = fn_826957D0(param_1,5);
      dVar14 = (double)fn_826972E0(uVar4,uVar3);
      iVar11 = (int)dVar14 * 1000 + iVar11;
    }
    if (6 < *(int *)(param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = fn_826957D0(param_1,6);
      dVar14 = (double)fn_826972E0(uVar4,uVar3);
      iVar11 = (int)dVar14 + iVar11;
    }
    *(int *)((int)pvVar6 + 0x54) = iVar5;
    *(int *)((int)pvVar6 + 0x50) = iVar11;
    *(int *)((int)pvVar6 + 0x58) = (((iVar1 + (iVar5 + -0x7b2) * -0x16d) - iVar10) - iVar2) + iVar12
    ;
    *(longlong *)((int)pvVar6 + 0x48) = (longlong)iVar12 * 86400000 + (longlong)iVar11;
    fn_827397D8(pvVar6);
    lVar13 = *(longlong *)((int)pvVar6 + 0x30);
  }
  fn_8273B930(pvVar6,lVar13);
LAB_8273c4fc:
  fn_82696BC8(*(void **)(param_1 + 4),pvVar6);
  fn_82696D38(aiStack_128,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),
              0xffffffffffffffff,0);
  fn_82681838(*(void **)(param_1 + 4),aiStack_128);
  lVar13 = (ulonglong)*(uint *)(aiStack_128[0] + 8) - 1;
  *(int *)(aiStack_128[0] + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(aiStack_128[0]);
  }
  fn_826824B0(pvVar6);
  return;
}
