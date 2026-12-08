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

extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_8229F688();
extern void fn_8229FFE8();
extern void fn_822A0090();
extern unsigned int fn_822ABA88();
extern int fn_82358FD8();
extern int fn_8242C1B8();
extern int fn_82436130();
extern int fn_82528EE0();
extern int fn_82672C20();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82436CB8(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint auStack_130 [4];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 *puStack_118;
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  
  iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xa0);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x40) != 1)) {
    fn_82A1EFC0(auStack_d0,0,0x40);
    uVar5 = *(uint *)(*(int *)(param_1 + 0x40) + 0x118);
    fn_82528EE0(auStack_d0,0x20,0xffffffff821b96c0,(int)uVar5 / 100,
                (ulonglong)uVar5 + (longlong)((int)uVar5 / 100) * -100);
    fn_82358FD8((void *)**(undefined4 **)(param_1 + 0x40),(int)auStack_90,0x20,-0x7de46d80);
    fn_82528EE0(auStack_110,0x20,0xffffffff821b928c,auStack_90,auStack_d0);
    fn_8229FFE8(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc),0,(int)auStack_110);
    fn_8229FFE8(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc),1,(int)auStack_110);
    iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
    uStack_120 = 0;
    uStack_11c = 0;
    fn_82273CD8(&uStack_120,5);
    puStack_118 = auStack_110;
    if (*(int *)(iVar4 + 0x3c) != 0) {
      fn_82672C20(*(int *)(iVar4 + 0x3c),0xffffffff821aa1e8,&uStack_120,1);
    }
    fn_8229F688(*(void **)(iVar4 + 0xc),auStack_110,0);
    fn_8229F688(*(void **)(iVar4 + 0xc),auStack_110,1);
    fn_82273C88(&uStack_120);
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2[0x3e] == 0) {
                    /* WARNING: Subroutine does not return */
      fn_8242C1B8(*piVar2);
    }
    uVar5 = piVar2[0x81];
    if ((int)uVar5 < (int)(uVar5 + 1)) {
      iVar4 = uVar5 << 2;
      do {
        piVar2 = *(int **)(**(int **)(*piVar2 + 8) + iVar4);
        uVar1 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),0);
        fn_82436130(auStack_130,param_1,uVar1);
        uVar1 = auStack_130[0];
        fn_82528EE0(auStack_d0,0x20,0xffffffff821b96c0,(int)auStack_130[0] / 100,
                    (ulonglong)auStack_130[0] + (longlong)((int)auStack_130[0] / 100) * -100);
        fn_82358FD8((void *)**(undefined4 **)(param_1 + 0x40),(int)auStack_90,0x20,-0x7de46d68);
        fn_82528EE0(auStack_110,0x20,0xffffffff821b928c,auStack_90,auStack_d0);
        iVar3 = uVar5 + (((int)uVar5 >> 1) + (uint)((int)uVar5 < 0 && (uVar5 & 1) != 0) & 0x7fffffff
                        ) * -2;
        fn_822A0090(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc),iVar3,
                    (int)auStack_110);
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 4;
        *(uint *)((iVar3 + 0x8b) * 4 + *(int *)(param_1 + 0x40)) = (-uVar1 & ~uVar1) >> 0x1f;
        piVar2 = *(int **)(param_1 + 0x40);
      } while ((int)uVar5 < piVar2[0x81] + 1);
    }
  }
  return;
}
