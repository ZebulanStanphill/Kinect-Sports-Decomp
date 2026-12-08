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

extern unsigned char fn_8278FD18();
extern unsigned char fn_8278FD68();
extern int fn_82791070();
extern unsigned int fn_827912D8();
extern int fn_82794B88();
extern int fn_82796240();
extern int fn_82796498();
extern int fn_82796570();
extern int fn_82796E58();
extern void fn_827977F8();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_827979F8(void *param_1,int *param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  uint uVar4;
  undefined8 uVar2;
  uchar uVar5;
  undefined8 uVar3;
  ulonglong uVar6;
  int iVar7;
  void *pvVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint auStack_60 [2];
  int *piStack_58;
  int iStack_54;
  
  if ((int)param_4 == -1) {
    uVar4 = fn_827912D8(param_1);
    param_4 = (longlong)(int)uVar4;
  }
  uVar12 = param_4 - param_3;
  auStack_60[0] = 0;
  fn_827977F8(param_2);
  (**(code **)(*param_2 + 4))(param_2,param_3,uVar12,0xffffffff82196582);
  fn_82791070(&piStack_58,param_1,param_3,auStack_60);
  if (((piStack_58 == (int *)0x0) || (iStack_54 < 0)) || (bVar1 = false, piStack_58[1] <= iStack_54)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    uVar9 = (ulonglong)auStack_60[0];
    if (uVar9 != 0) {
      pvVar8 = *(void **)(iStack_54 * 4 + *piStack_58);
      uVar2 = fn_82796498(param_2,*(undefined4 *)((int)pvVar8 + 0xc));
      uVar6 = (ulonglong)*(uint *)((int)pvVar8 + 4);
      if (uVar6 != 0) {
        uVar5 = fn_8278FD18(pvVar8);
        if (uVar5 != '\0') {
          uVar6 = uVar6 - 1;
        }
      }
      uVar13 = uVar6 - uVar9;
      if ((uVar12 & 0xffffffff) <= (uVar6 - uVar9 & 0xffffffff)) {
        uVar13 = uVar12;
      }
      uVar3 = fn_82794B88(param_2);
      fn_82796240(uVar2,uVar3,pvVar8,uVar9,0,uVar13);
      uVar12 = uVar12 - uVar13;
      if (iStack_54 < piStack_58[1]) {
        iStack_54 = iStack_54 + 1;
      }
    }
    iVar11 = iStack_54 << 2;
    iVar10 = iStack_54;
    while( true ) {
      if (((piStack_58 == (int *)0x0) || (iVar10 < 0)) || (bVar1 = false, piStack_58[1] <= iVar10))
      {
        bVar1 = true;
      }
      if ((bVar1) || ((uVar12 & 0xffffffff) == 0)) goto LAB_82797bf4;
      iVar7 = *piStack_58;
      uVar9 = (ulonglong)*(uint *)((int)*(void **)(iVar11 + iVar7) + 4);
      if (uVar9 != 0) {
        uVar5 = fn_8278FD18(*(void **)(iVar11 + iVar7));
        if (uVar5 != '\0') {
          uVar9 = uVar9 - 1;
        }
      }
      if ((uVar12 & 0xffffffff) < (uVar9 & 0xffffffff)) break;
      fn_82796570();
      uVar12 = uVar12 - uVar9;
      if (iVar10 < piStack_58[1]) {
        iVar10 = iVar10 + 1;
        iVar11 = iVar11 + 4;
      }
    }
    iVar11 = *(int *)(iVar10 * 4 + iVar7);
    uVar2 = fn_82796498(param_2,*(undefined4 *)(iVar11 + 0xc));
    uVar3 = fn_82794B88(param_2);
    fn_82796240(uVar2,uVar3,iVar11,0,0,uVar12);
  }
LAB_82797bf4:
  uVar12 = (ulonglong)(uint)param_2[4] - 1;
  if (((longlong)uVar12 < 0) || (bVar1 = false, param_2[4] <= (int)uVar12)) {
    bVar1 = true;
  }
  if (bVar1) {
    pvVar8 = (void *)0x0;
  }
  else {
    pvVar8 = *(void **)((int)((uVar12 & 0xffffffff) << 2) + param_2[3]);
  }
  if (pvVar8 != (void *)0x0) {
    uVar5 = fn_8278FD68(pvVar8);
    if (uVar5 != '\0') {
      fn_82796498(param_2,*(undefined4 *)((int)pvVar8 + 0xc));
    }
  }
  fn_82796E58(param_2);
  if ((*(byte *)((int)param_1 + 0x20) & 1) != 0) {
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 1;
  }
  return;
}
