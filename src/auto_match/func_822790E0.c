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

extern int LZCOUNT();
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82278E58();
extern int fn_8251F720();
extern int fn_82526C70();
extern int fn_82528EE0();
extern int fn_82672C20();
extern int fn_82837D98();
extern void fn_82F63108();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_822790E0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar7;
  int *piVar8;
  ulonglong uVar6;
  uint *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  uint uStack_130;
  int aiStack_12c [3];
  undefined1 auStack_120 [8];
  int iStack_118;
  undefined1 auStack_110 [8];
  int iStack_108;
  undefined1 auStack_100 [8];
  int iStack_f8;
  undefined1 auStack_f0 [8];
  undefined1 uStack_e8;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  undefined1 auStack_d0 [128];
  
  pcVar7 = (char *)(param_1 + 100);
  iVar5 = (param_2 + 0x88) - (int)pcVar7;
  do {
    if ((char *)(param_1 + 0xa4) <= pcVar7) break;
    cVar1 = pcVar7[iVar5];
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (pcVar7 == (char *)(param_1 + 0xa4)) {
    pcVar7[-1] = '\0';
  }
  puVar9 = (uint *)(param_1 + 0x60);
  uVar2 = 0;
  uStack_130 = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0xa8);
  if (*(int *)(param_1 + 0x270) == 0) {
    fn_82528EE0(param_1 + 0xa4,0x40,0xffffffff821a7c80,param_2 + 0x28);
    fn_82528EE0(param_1 + 0x124,0x40,0xffffffff821a7c80,param_2 + 0x48);
    fn_82528EE0(param_1 + 0x1a4,0x40,0xffffffff821a7c80,param_2 + 0x68);
  }
  else {
    if (*(int *)(param_1 + 0x270) == 0) {
                    /* WARNING: Subroutine does not return */
      fn_82F63108();
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 0x270) + 4))
                      (*(int **)(param_1 + 0x270),&uStack_130,param_2 + 0x28,param_1 + 0xa4,0x40);
    if (*(int *)(param_1 + 0x270) == 0) {
                    /* WARNING: Subroutine does not return */
      fn_82F63108();
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x270) + 4))
                      (*(int **)(param_1 + 0x270),&uStack_130,param_2 + 0x48,param_1 + 0x124,0x40);
    if (*(int *)(param_1 + 0x270) == 0) {
                    /* WARNING: Subroutine does not return */
      fn_82F63108();
    }
    uVar4 = (**(code **)(**(int **)(param_1 + 0x270) + 4))
                      (*(int **)(param_1 + 0x270),&uStack_130,param_2 + 0x68,param_1 + 0x1a4,0x40);
    uVar2 = uVar4 | uVar3 | uVar2;
  }
  piVar8 = aiStack_12c;
  lVar11 = 5;
  do {
    piVar8[3] = 0;
    piVar8 = piVar8 + 4;
    *piVar8 = 0;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  fn_82273CD8(auStack_120,5);
  iStack_118 = param_1 + 0xa4;
  fn_82273CD8(auStack_110,5);
  iStack_108 = param_1 + 0x124;
  fn_82273CD8(auStack_100,5);
  iStack_f8 = param_1 + 0x1a4;
  fn_82273CD8(auStack_f0,2);
  uStack_e8 = 1;
  fn_82273CD8(auStack_e0,2);
  uStack_d8 = 0;
  fn_82526C70(auStack_d0,0x80,0xffffffff821a81b8,param_1 + 0x18);
  fn_82672C20(*(undefined4 *)(param_1 + 8),auStack_d0,auStack_120,5);
  puVar10 = auStack_d0;
  lVar11 = 4;
  do {
    puVar10 = puVar10 + -0x10;
    fn_82273C88(puVar10);
    lVar11 = lVar11 + -1;
  } while (-1 < lVar11);
  if (uStack_130 != 0) {
    *puVar9 = uStack_130;
  }
  if (puVar9 != (uint *)0x0) {
    uVar6 = (ulonglong)*puVar9;
    if (uVar6 != (uVar6 - 1) + (ulonglong)(uVar6 == 0)) {
      iVar5 = fn_8251F720(puVar9,0);
      *(int *)(param_1 + 0x58) = iVar5;
      fn_82837D98(*(undefined4 *)(iVar5 + 0x14),0,aiStack_12c);
      fn_82278E58(param_1,aiStack_12c[0]);
    }
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0xb4);
  *(uint *)(param_1 + 0x224) = (uint)LZCOUNT(uVar2) >> 5;
  return;
}
