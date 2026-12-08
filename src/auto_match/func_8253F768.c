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

extern void fn_8251E530();
extern int fn_8253D5A0();
extern void fn_825715B8();
extern int fn_825A80A8();
extern int fn_825A8320();
extern void fn_82CE4118();
extern int fn_82D81240();
extern void fn_82D88AE0();
extern void fn_82DEDC40();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8253F768(int param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_30 [8];
  
  fn_825715B8((void *)(param_1 + 0x380),*(void **)(param_1 + 0x7c0),*(int *)(param_1 + 0x4c));
  fn_825A8320(param_1);
  pvVar1 = *(void **)(param_1 + 0x4e0);
  if (pvVar1 != (void *)0x0) {
    iVar2 = *(int *)(param_1 + 0x4c);
    for (puVar4 = *(undefined4 **)(iVar2 + 0x268); puVar4 < *(undefined4 **)(iVar2 + 0x26c);
        puVar4 = puVar4 + 1) {
      if ((void *)*puVar4 == pvVar1) {
        fn_8251E530((void *)(iVar2 + 0x268),puVar4);
        goto LAB_8253f7e4;
      }
    }
    if (*(int *)((int)pvVar1 + 8) != 0) {
      fn_82D88AE0(*(void **)(iVar2 + 0x1f8),pvVar1);
    }
LAB_8253f7e4:
    fn_82CE4118(pvVar1);
    *(undefined4 *)(param_1 + 0x4e0) = 0;
  }
  fn_825A80A8(param_1 + 0x600,param_1);
  iVar2 = *(int *)(param_1 + 0x7c0);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 0xe8) != '\a')) && (*(int *)(iVar2 + 8) != 0)) {
    fn_8253D5A0((ulonglong)*(uint *)(param_1 + 0x4c) + 0x1f0);
  }
  piVar3 = *(int **)(param_1 + 0x7b0);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x4c) + 0x1f8);
    fn_82DEDC40(iVar2,(void *)piVar3[3]);
    lVar6 = (ulonglong)*(uint *)(*piVar3 + 4) - 1;
    if (-1 < lVar6) {
      lVar5 = lVar6 * 0x90;
      do {
        fn_82D81240(auStack_30,iVar2,*(undefined4 *)(piVar3[1] + (int)lVar5));
        lVar6 = lVar6 + -1;
        lVar5 = lVar5 + -0x90;
      } while (-1 < lVar6);
    }
  }
  return;
}
