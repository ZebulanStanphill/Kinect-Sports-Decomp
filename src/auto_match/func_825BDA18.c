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

extern void fn_822315A0();
extern unsigned int * fn_82365BD8();
extern void fn_82517978();
extern unsigned int fn_8251F468();
extern int fn_82522588();
extern void fn_82522D98();
extern int fn_825BE288();
extern void fn_8265C9E0();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_825BDA18(int param_1)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 uStack_60;
  void *pvStack_5c;
  undefined1 auStack_58 [4];
  void *pvStack_54;
  undefined4 auStack_50 [4];
  
  if (*(int *)(param_1 + 0x1e4) == 0) {
    uVar10 = ((ulonglong)*(uint *)(*(int *)(param_1 + 0x8c) + 0x24) +
              (ulonglong)*(uint *)(*(int *)(param_1 + 0x8c) + 0x14) & 0x3fffffff) << 2;
    fn_82522D98(uVar10);
    *(int *)(param_1 + 0x1e4) = (int)uVar10;
    fn_82A1EFC0();
  }
  pvVar8 = *(void **)(param_1 + 0x21c);
  pvVar1 = *(void **)(param_1 + 0x220);
  while (pvVar8 != pvVar1) {
    fn_82365BD8(&uStack_60,pvVar8);
    fn_825BDA18(uStack_60);
    pvVar8 = (void *)((int)pvVar8 + 8);
    if (pvStack_5c != (void *)0x0) {
      fn_822315A0(pvStack_5c);
    }
  }
  uVar9 = 0;
  if ((ulonglong)*(uint *)(*(int *)(param_1 + 0x8c) + 0x24) +
      (ulonglong)*(uint *)(*(int *)(param_1 + 0x8c) + 0x14) != 0) {
    iVar7 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x8c);
      if (uVar9 < *(uint *)(iVar2 + 0x14)) {
        pvVar8 = (void *)(*(int *)(iVar2 + 0x10) + iVar7);
      }
      else {
        pvVar8 = (void *)((uVar9 - *(uint *)(iVar2 + 0x14)) * 4 + *(int *)(iVar2 + 0x20));
      }
      uVar10 = 0x10;
      fn_8265C9E0(0x10);
      puVar3 = (undefined4 *)uVar10;
      if ((uVar10 & 0xffffffff) == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      uStack_60 = 0;
      pvStack_5c = (void *)0x0;
      fn_82517978(&uStack_60,*(void **)(param_1 + 4),*(void **)(param_1 + 8),'\x01');
      puVar4 = (undefined4 *)fn_82522588(&stack0x00000000 + -0x58,&stack0x00000000 + -0x60);
      uVar5 = 0;
      uVar6 = 0;
      if ((undefined4 *)(&stack0x00000000 + -0x50) != puVar4) {
        uVar6 = puVar4[1];
        puVar4[1] = 0;
        uVar5 = *puVar4;
        *puVar4 = 0;
      }
      pvVar1 = (void *)puVar3[1];
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
      if (pvVar1 != (void *)0x0) {
        fn_822315A0(pvVar1);
      }
      if (pvStack_54 != (void *)0x0) {
        fn_822315A0(pvStack_54);
      }
      if (pvStack_5c != (void *)0x0) {
        fn_822315A0(pvStack_5c);
      }
      puVar3[2] = uVar9;
      puVar3[3] = *(undefined4 *)(param_1 + 0x230);
      fn_8251F468(pvVar8,(void *)0x0,4,(void *)0x0,fn_825BE288,puVar3,0,0);
      uVar9 = uVar9 + 1;
      iVar7 = iVar7 + 8;
    } while (uVar9 < (uint)(*(int *)(*(int *)(param_1 + 0x8c) + 0x24) +
                           *(int *)(*(int *)(param_1 + 0x8c) + 0x14)));
  }
  return;
}
