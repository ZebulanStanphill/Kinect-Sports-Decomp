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

extern void fn_8267C498();
extern void fn_8268B400();
extern void fn_827555D8();
extern void fn_82756488();
extern void fn_82756E30();
extern int fn_82756F70();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82757DE8(void *param_1,void *param_2)

{
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  void *pvStack_c0;
  int iStack_bc;
  longlong lStack_b8;
  ushort *puStack_b0;
  ushort *puStack_ac;
  int iStack_64;
  
  if (param_2 != (void *)0x0) {
    *(int *)((int)param_2 + 4) = *(int *)((int)param_2 + 4) + 1;
  }
  iVar8 = 0;
  bVar4 = true;
  iStack_bc = 0;
  uVar10 = 0;
  dVar11 = 0.0;
  iVar9 = 0;
  pvStack_c0 = param_2;
  while( true ) {
    if ((((int *)((int)param_2 + 0x6c) == (int *)0x0) || (*(uint *)((int)param_2 + 0x70) <= uVar10))
       || (bVar3 = false, (int)uVar10 < 0)) {
      bVar3 = true;
    }
    if (bVar3) break;
    pvVar2 = *(void **)(*(int *)((int)param_2 + 0x6c) + iVar9);
    lStack_b8 = (longlong)*(int *)((int)pvVar2 + 0xc);
    if ((bVar4) || ((double)lStack_b8 != dVar11)) {
      if (bVar4) {
        dVar11 = (double)lStack_b8;
      }
    }
    else {
      fn_8268B400((void *)((int)param_1 + 0xc),10);
    }
    fn_82756F70((int)&puStack_b0,pvVar2);
    if (iStack_64 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iStack_64 + 0x14);
    }
    piVar1 = *(int **)(iVar7 + 0xc);
    if (piVar1 != (int *)0x0) {
      while( true ) {
        if ((puStack_b0 == (ushort *)0x0) || (bVar4 = false, puStack_ac <= puStack_b0)) {
          bVar4 = true;
        }
        if (bVar4) break;
        uVar6 = (ulonglong)*puStack_b0;
        if (0xfffe < uVar6) {
          uVar6 = 0xffffffffffffffff;
        }
        uVar5 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar6);
        if (uVar5 != 0xffffffff) {
          iVar8 = iVar8 + 1;
          fn_8268B400((void *)((int)param_1 + 0xc),uVar5);
        }
        fn_827555D8(&puStack_b0);
      }
      bVar4 = false;
    }
    fn_82756488((int)&puStack_b0);
    if (uVar10 < *(uint *)((int)param_2 + 0x70)) {
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 4;
    }
  }
  iStack_bc = iVar8;
  fn_82756E30(param_1,&pvStack_c0);
  if (param_2 != (void *)0x0) {
    fn_8267C498(param_2);
  }
  return;
}
