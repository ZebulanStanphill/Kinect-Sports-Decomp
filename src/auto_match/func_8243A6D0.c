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

extern void fn_822A3E40();
extern int fn_822A3EC0();
extern void fn_822A4830();
extern int fn_822A4920();
extern void fn_822A4C18();
extern unsigned int fn_822ABA88();
extern int fn_82340BD8();
extern int fn_82340CC8();
extern int fn_82358FD8();
extern int fn_8243B938();
extern int fn_8243D2D8();
extern int fn_8243E578();

/* WARNING: Inlined function: __savegprlr_26 */

uint fn_8243A6D0(uint param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  int *piVar14;
  undefined1 auStack_280 [64];
  undefined1 auStack_240 [520];
  
  uVar7 = param_1;
  if (param_3 == 4) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x40) + 0x1d8);
    piVar14 = (int *)(*(int *)(iVar9 + 0xd4) + 0x48);
    fn_8243D2D8((ulonglong)*(uint *)(iVar9 + 0x174) + 8,0xffffffff821b9420,0,0);
    uVar7 = fn_82358FD8(*(void **)(*(int *)(param_1 + 0x40) + 0x1d8),(int)auStack_280,0x20,
                        -0x7de46d00);
    uVar8 = *(uint *)(param_1 + 0x40);
    if (1 < (uint)(*(int *)(uVar8 + 0x1c8) - *(int *)(uVar8 + 0x1c4) >> 2)) {
      piVar1 = *(int **)(uVar8 + 0x1c4);
      uVar2 = *(undefined4 *)(*(int *)(piVar1[1] + 0x40) + 0x114);
      uVar3 = *(undefined4 *)(*(int *)(piVar1[2] + 0x40) + 0x114);
      uVar4 = *(undefined4 *)(*(int *)(piVar1[4] + 0x40) + 0x114);
      uVar5 = *(undefined4 *)(*(int *)(piVar1[3] + 0x40) + 0x114);
      *(undefined4 *)*piVar14 = *(undefined4 *)(*(int *)(*piVar1 + 0x40) + 0x114);
      *(undefined4 *)(*piVar14 + 8) = uVar2;
      *(undefined4 *)(*piVar14 + 0x10) = uVar3;
      *(undefined4 *)(*piVar14 + 0x18) = uVar5;
      *(undefined4 *)(*piVar14 + 0x20) = uVar4;
      *(int *)(*piVar14 + 0xbc) = *(int *)(*(int *)(param_1 + 0x40) + 0x1d4) + 2;
      uVar7 = fn_822A4920(piVar14,*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1d8));
      uVar8 = *(uint *)(param_1 + 0x40);
      iVar9 = *(int *)(uVar8 + 0x1d8);
      iVar11 = 0;
      if (0 < *(int *)(*(int *)(iVar9 + 0x174) + 0xbc)) {
        iVar12 = 0;
        do {
          uVar10 = (ulonglong)uVar8;
          piVar1 = *(int **)(**(int **)(iVar9 + 8) + iVar12);
          uVar8 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),0);
          iVar9 = fn_8243E578(uVar10 + 0x1f0,*(undefined4 *)(uVar8 + 0x2c));
          uVar7 = 0;
          if (iVar9 != 0) {
            uVar6 = *(uint *)(iVar9 + 0x44);
            uVar7 = fn_82340CC8((void *)(*(int *)(uVar8 + 0x1a0) + 0x194),0x1e);
            if (uVar7 < uVar6) {
              pvVar13 = (void *)(*(int *)(uVar8 + 0x1a0) + 0x194);
              uVar7 = fn_82340CC8(pvVar13,0x1e);
              if (uVar7 < uVar6) {
                uVar7 = fn_82340BD8(pvVar13,0x1e,uVar6);
              }
            }
          }
          uVar8 = *(uint *)(param_1 + 0x40);
          iVar11 = iVar11 + 1;
          iVar12 = iVar12 + 4;
          iVar9 = *(int *)(uVar8 + 0x1d8);
        } while (iVar11 < *(int *)(*(int *)(iVar9 + 0x174) + 0xbc));
      }
    }
    if ((*(int *)(uVar8 + 0x1f8) - *(int *)(uVar8 + 500)) / 0x5c != 0) {
      iVar9 = *(int *)(param_1 + 0x40);
      if (*(int *)(iVar9 + 0x1d4) == (*(int *)(iVar9 + 0x1c8) - *(int *)(iVar9 + 0x1c4) >> 2) + -1)
      {
        fn_82358FD8(*(void **)(uVar8 + 0x1d8),(int)auStack_240,0x100,-0x7de46bcc);
        fn_822A4830(piVar14,3,1);
        uVar7 = fn_8243B938(param_1);
      }
      else {
        fn_82358FD8(*(void **)(uVar8 + 0x1d8),(int)auStack_240,0x100,-0x7de46bb0);
        fn_822A4830(piVar14,3,1);
        fn_822A4C18(piVar14,1);
        fn_822A3E40(piVar14,(uint)auStack_240);
        iVar9 = *(int *)(param_1 + 0x40) + 0x1f0;
        uVar7 = fn_822A3EC0(piVar14,*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1d8),iVar9,iVar9,0,
                            0,1);
      }
    }
  }
  return uVar7;
}
