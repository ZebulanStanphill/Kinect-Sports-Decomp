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

extern unsigned int fn_822ABA88();
extern int fn_8233E6F8();
extern void fn_8233E7C0();
extern int fn_8242C410();
extern int fn_82436648();
extern int fn_8243E578();
extern unsigned char fn_8288B760();
extern unsigned int lbl_8328D41C;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_824369C0(int *param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar7;
  uint *puVar6;
  longlong lVar2;
  ulonglong uVar8;
  int iVar10;
  undefined8 uVar9;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  bool bVar14;
  undefined1 auStack_60 [8];
  
  uVar12 = 1;
  lVar13 = 0;
  uVar8 = ZEXT48(*(void **)param_1[0x10]);
  iVar3 = fn_8242C410(*(void **)param_1[0x10]);
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      iVar10 = (int)uVar8;
      iVar4 = fn_8243E578(param_2,lVar13);
      if (iVar4 == 0) {
        piVar1 = *(int **)(**(int **)(iVar10 + 8) + iVar3);
        uVar5 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),0);
        piVar1 = *(int **)(uVar5 + 0x168);
        uVar8 = (ulonglong)lbl_8328D41C;
        bVar14 = true;
        if (piVar1 == (int *)0x0) {
          uVar11 = *(uint *)(uVar5 + 0x16c);
        }
        else {
          bVar7 = fn_8288B760((int)piVar1);
          uVar11 = (uint)bVar7;
        }
        if (uVar11 == 0) {
          if (piVar1 != (int *)0x0) {
            lVar2 = (**(code **)(*piVar1 + 8))(piVar1);
            uVar8 = fn_8233E6F8(lVar2 + 0x48c,0);
            lVar2 = fn_8233E6F8(lVar2 + 0x48c,1);
            bVar14 = lVar2 != 0;
          }
        }
        else {
          if (*(int *)(uVar5 + 0x24) == 0) {
            puVar6 = (uint *)(**(code **)(*param_1 + 0x38))(auStack_60,param_1,(longlong)(int)uVar5)
            ;
            uVar8 = (ulonglong)*puVar6;
          }
          else {
            uVar8 = 0xffffffffffffffff;
          }
          if (piVar1 != (int *)0x0) {
            iVar4 = (**(code **)(*piVar1 + 8))(piVar1);
            fn_8233E7C0((void *)(iVar4 + 0x48c),(int)uVar8,0);
            fn_8233E7C0((void *)(iVar4 + 0x48c),1,1);
          }
        }
        if (bVar14) {
          if ((int)(uint)uVar8 < (int)lbl_8328D41C) {
            uVar8 = (ulonglong)lbl_8328D41C;
            uVar9 = 2;
          }
          else if ((uint)uVar8 == lbl_8328D41C) {
            uVar8 = (ulonglong)lbl_8328D41C;
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
          fn_82436648(param_1,lVar13,(longlong)(int)uVar5 + 0x30,uVar9,uVar8,0,0);
        }
        else {
          uVar12 = 0;
        }
      }
      lVar13 = lVar13 + 1;
      iVar3 = iVar3 + 4;
      uVar8 = ZEXT48(*(void **)param_1[0x10]);
      iVar4 = fn_8242C410(*(void **)param_1[0x10]);
    } while ((int)lVar13 < iVar4);
  }
  return uVar12;
}
