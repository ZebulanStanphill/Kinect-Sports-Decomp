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

extern int fn_8267B890();
extern int fn_82681728();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_826957D0();
extern void fn_82696330();
extern void fn_82696BC8();
extern int fn_826972E0();
extern unsigned int * fn_827514C8();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82751AD0(int param_1)

{
  undefined4 uVar1;
  int iVar3;
  void *pvVar4;
  undefined8 uVar2;
  int *piVar5;
  uint *puVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined1 auStack_8e [2];
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [32];
  
  if ((*(int **)(param_1 + 8) == (int *)0x0) ||
     (iVar3 = (**(code **)(**(int **)(param_1 + 8) + 8))(), iVar3 != 0x28)) {
    pvVar4 = (void *)fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x3c)
    ;
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = fn_827514C8(pvVar4,(ulonglong)*(uint *)(param_1 + 0x18));
    }
  }
  else {
    pvVar4 = (void *)(*(int *)(param_1 + 8) + -0x10);
    if (*(int *)(param_1 + 8) == 0) {
      pvVar4 = (void *)0x0;
    }
    if (pvVar4 != (void *)0x0) {
      *(uint *)((int)pvVar4 + 8) = *(int *)((int)pvVar4 + 8) + 1U & 0x8fffffff;
    }
  }
  fn_82696BC8(*(void **)(param_1 + 4),pvVar4);
  *(undefined1 *)((int)pvVar4 + 0x31) = 0x40;
  *(undefined1 *)((int)pvVar4 + 0x38) = 0xff;
  *(undefined1 *)((int)pvVar4 + 0x32) = 0x40;
  *(undefined1 *)((int)pvVar4 + 0x33) = 0x10;
  if (0 < *(int *)(param_1 + 0x1c)) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    uVar2 = fn_826957D0(param_1,0);
    dVar8 = (double)fn_826972E0(uVar2,uVar1);
    dVar10 = 16.0;
    dVar9 = 0.5;
    lVar7 = (longlong)((float)dVar8 * 16.0 + 0.5);
    (*((unsigned int *)(&(uStack_80)) + 1)) = (uint)lVar7;
    if (0xfe < (*((unsigned int *)(&(uStack_80)) + 1))) {
      (*((unsigned int *)(&(uStack_80)) + 1)) = 0xff;
    }
    *(char *)((int)pvVar4 + 0x31) = (char)(*((unsigned int *)(&(uStack_80)) + 1));
    uStack_80 = lVar7;
    if (1 < *(int *)(param_1 + 0x1c)) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = fn_826957D0(param_1,1);
      dVar8 = (double)fn_826972E0(uVar2,uVar1);
      lVar7 = (longlong)((double)(float)dVar8 * dVar10 + dVar9);
      (*((unsigned int *)(&(uStack_80)) + 1)) = (uint)lVar7;
      if (0xfe < (*((unsigned int *)(&(uStack_80)) + 1))) {
        (*((unsigned int *)(&(uStack_80)) + 1)) = 0xff;
      }
      *(char *)((int)pvVar4 + 0x32) = (char)(*((unsigned int *)(&(uStack_80)) + 1));
      uStack_80 = lVar7;
    }
  }
  uStack_90 = 0;
  auStack_70[0] = 10;
  puVar6 = (uint *)(*(int *)(param_1 + 0x18) + 0x78);
  piVar5 = (int *)((int)pvVar4 + 0x10);
  fn_82681728(&iStack_8c,(ulonglong)*(uint *)(*(int *)(param_1 + 0x18) + 0x78) + 0x254,
              0xffffffff820063e8);
  (**(code **)(*(int *)((int)pvVar4 + 0x10) + 0x28))(piVar5,puVar6,&iStack_8c,auStack_70,&uStack_90)
  ;
  lVar7 = (ulonglong)*(uint *)(iStack_8c + 8) - 1;
  *(int *)(iStack_8c + 8) = (int)lVar7;
  if (lVar7 == 0) {
    fn_826944C8(iStack_8c);
  }
  fn_82696330(auStack_70);
  auStack_60[0] = 10;
  uStack_8f = 0;
  fn_82681728(&iStack_88,(ulonglong)*puVar6 + 0x254,0xffffffff820063e0);
  (**(code **)(*piVar5 + 0x28))(piVar5,puVar6,&iStack_88,auStack_60,&uStack_8f);
  lVar7 = (ulonglong)*(uint *)(iStack_88 + 8) - 1;
  *(int *)(iStack_88 + 8) = (int)lVar7;
  if (lVar7 == 0) {
    fn_826944C8(iStack_88);
  }
  fn_82696330(auStack_60);
  auStack_50[0] = 10;
  auStack_8e[0] = 0;
  fn_82681728(&iStack_84,(ulonglong)*puVar6 + 0x254,0xffffffff820138b0);
  (**(code **)(*piVar5 + 0x28))(piVar5,puVar6,&iStack_84,auStack_50,auStack_8e);
  lVar7 = (ulonglong)*(uint *)(iStack_84 + 8) - 1;
  *(int *)(iStack_84 + 8) = (int)lVar7;
  if (lVar7 == 0) {
    fn_826944C8(iStack_84);
  }
  fn_82696330(auStack_50);
  fn_826824B0(pvVar4);
  return;
}
