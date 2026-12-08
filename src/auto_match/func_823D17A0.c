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
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern int fn_822B17A8();
extern void fn_82359698();
extern int fn_82369160();
extern int fn_823693A0();
extern int fn_823CC298();
extern void fn_823DBB58();
extern int fn_82508078();
extern int fn_825275B0();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_823D17A0(void *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  
  *(undefined4 *)((int)param_1 + 0x1028) = 3;
  *(undefined4 *)((int)param_1 + 0x1024) = 0x3f000000;
  if (*(int *)((int)param_1 + 0x4c0) == 0) {
    fn_82508078(*(void **)((int)param_1 + 0xa4),-0x7de49e18,0);
  }
  fn_823DBB58(*(void **)((int)param_1 + 0x4b0));
  iVar3 = fn_8225F160();
  if ((*(uint *)(*(int *)((int)param_1 + 0x4bc) + 0x90) <=
       *(uint *)(*(int *)((int)param_1 + 0x4bc) + 0xc)) || (uVar6 = 0x19, *(int *)(iVar3 + 8) == 1))
  {
    uVar6 = 0x18;
  }
  fn_823CC298(*(undefined4 *)((int)param_1 + 0x4b8),uVar6);
  iVar7 = 0;
  *(undefined4 *)((int)param_1 + 0xe44) = 0;
  fn_82359698(param_1,0x11);
  fn_822AF138((void *)**(undefined4 **)((int)param_1 + 0xc),5);
  fn_822AF138(*(void **)(*(int *)((int)param_1 + 0xc) + 4),5);
  iVar3 = 0;
  do {
    uVar8 = 0;
    piVar9 = *(int **)(**(int **)((int)param_1 + 8) + iVar3);
    pvVar1 = *(void **)(piVar9[4] * 4 + *piVar9);
    if (*(int *)((int)pvVar1 + 8) != 0) {
      do {
        uVar4 = fn_822ABA88(pvVar1,uVar8);
        fn_822AF138(*(void **)(uVar4 + 0x110),0x1c);
        uVar8 = uVar8 + 1;
        pvVar1 = *(void **)(piVar9[4] * 4 + *piVar9);
      } while (uVar8 < *(uint *)((int)pvVar1 + 8));
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 8);
  if (*(int *)((int)param_1 + 0x42c) != 0) {
    fn_825275B0(*(undefined4 *)((int)param_1 + 0xe10));
  }
  *(undefined4 *)((int)param_1 + 0x42c) = 0;
  fn_823693A0(param_1,(void *)0x0);
  *(undefined1 *)((int)param_1 + 0xd51) = 0;
  *(undefined1 *)((int)param_1 + 0xd52) = 0;
  iVar3 = 0;
  *(undefined1 *)((int)param_1 + 0xd50) = 0;
  do {
    iVar5 = fn_82369160(param_1,iVar3);
    if ((iVar5 == 2) && (*(int *)((int)param_1 + iVar7 + 0x294) != 0)) {
      puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 0x20) + iVar7);
      for (piVar9 = (int *)*puVar2; piVar9 != (int *)puVar2[1]; piVar9 = piVar9 + 1) {
        if (*(int *)(*piVar9 + 0x34) != 0) {
          fn_822B17A8(*(int *)(*piVar9 + 0x34),0x1b,0);
        }
      }
    }
    iVar7 = iVar7 + 4;
    iVar3 = iVar3 + 1;
  } while (iVar7 < 8);
  return;
}
