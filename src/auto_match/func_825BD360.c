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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_822315A0();
extern unsigned int * fn_82365BD8();
extern int fn_8251FA58();
extern void fn_8257A9F0();
extern void fn_8265CA20();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_825BD360(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  
  uStack_48 = 0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  RtlEnterCriticalSection(param_1 + 0x234);
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  piVar2 = (int *)0x0;
  piVar3 = (int *)0x0;
  if ((*(int *)(param_1 + 0x1e4) != 0) &&
     (uVar4 = 0,
     (ulonglong)*(uint *)(*(int *)(param_1 + 0x8c) + 0x24) +
     (ulonglong)*(uint *)(*(int *)(param_1 + 0x8c) + 0x14) != 0)) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar5 + *(int *)(param_1 + 0x1e4)) != 0) {
        fn_8257A9F0(&piStack_50,(void *)(iVar5 + *(int *)(param_1 + 0x1e4)));
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 4;
      piVar2 = piStack_50;
      piVar3 = piStack_4c;
    } while (uVar4 < (uint)(*(int *)(*(int *)(param_1 + 0x8c) + 0x24) +
                           *(int *)(*(int *)(param_1 + 0x8c) + 0x14)));
  }
  RtlLeaveCriticalSection(param_1 + 0x234);
  for (piVar6 = piVar2; piVar6 != piVar3; piVar6 = piVar6 + 1) {
    fn_8251FA58(*piVar6);
  }
  pvVar7 = *(void **)(param_1 + 0x21c);
  pvVar1 = *(void **)(param_1 + 0x220);
  while (pvVar7 != pvVar1) {
    fn_82365BD8(&piStack_50,pvVar7);
    fn_825BD360(piStack_50);
    pvVar7 = (void *)((int)pvVar7 + 8);
    if (piStack_4c != (int *)0x0) {
      fn_822315A0(piStack_4c);
    }
  }
  if (piVar2 != (int *)0x0) {
    fn_8265CA20((int)piVar2);
  }
  return;
}
