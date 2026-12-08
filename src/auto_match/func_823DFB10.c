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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern char * fn_823DFD70();
extern int fn_823E1310();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8265BF48();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern unsigned int lbl_821B6A48;

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_823DFB10(undefined4 *param_1,int param_2,undefined4 param_3)

{
  unsigned int stack0x0000001c = 0;

  uint uVar1;
  ulonglong uVar2;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar3;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;
  int *piVar10;
  undefined4 **ppuVar11;
  int iStack0000001c;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  uint auStack_48 [2];
  undefined *puStack_40;
  undefined4 uStack_3c;
  
  uVar2 = 0xa8;
  *param_1 = &lbl_821B6A48;
  param_1[3] = 0;
  iStack0000001c = param_2;
  fn_8265C9E0(0xa8);
  if ((uVar2 & 0xffffffff) == 0) {
    uStack_3c = 0;
    puStack_40 = &___7bad_alloc_stdext__6B_;
    puVar8 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_40);
    return puVar8;
  }
  uVar4 = (undefined4)uVar2;
  param_1[2] = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  *(undefined1 *)(param_1[2] + 0xa4) = 1;
  *(undefined1 *)(param_1[2] + 0xa5) = 1;
  param_1[5] = 0;
  param_1[7] = param_3;
  if (param_2 != 0) {
    piVar5 = (int *)fn_8251F720(&stack0x0000001c,0);
    lVar9 = 0;
    piVar10 = piVar5;
    if (piVar5 != (int *)0x0) {
      do {
        if (*piVar10 == 0) break;
        lVar9 = lVar9 + 1;
        piVar10 = (int *)(-(uint)(piVar10[1] != 0) & (uint)(piVar10 + 1));
      } while (piVar10 != (int *)0x0);
      piVar10 = piVar5;
      if (0 < (int)lVar9) {
        do {
          uVar3 = fn_8251F720(piVar10,0);
          auStack_48[0] = fn_8265BF48(uVar3,0);
          puStack_50 = (undefined4 *)param_1[2];
          puVar8 = (undefined4 *)((undefined4 *)param_1[2])[1];
          while (*(char *)((int)puVar8 + 0xa5) == '\0') {
            if ((uint)puVar8[3] < auStack_48[0]) {
              puVar8 = (undefined4 *)puVar8[2];
            }
            else {
              puStack_50 = puVar8;
              puVar8 = (undefined4 *)*puVar8;
            }
          }
          if ((puStack_50 == (undefined4 *)param_1[2]) || (auStack_48[0] < (uint)puStack_50[3])) {
            ppuVar11 = &puStack_4c;
            puStack_4c = (undefined4 *)param_1[2];
          }
          else {
            ppuVar11 = &puStack_50;
          }
          if (*ppuVar11 == (undefined4 *)param_1[2]) {
            pvVar6 = (void *)fn_823E1310(param_1 + 1,auStack_48);
            fn_823DFD70(pvVar6,(void *)uVar3);
          }
          fn_8251FA58((int)(void *)uVar3);
          lVar9 = lVar9 + -1;
          piVar10 = piVar10 + 1;
        } while (lVar9 != 0);
      }
    }
    fn_8251FA58((int)piVar5);
  }
  uVar1 = param_1[3];
  if (uVar1 != 0) {
    iVar7 = uVar1 * 0x70;
    if (0x2492492 < uVar1) {
      iVar7 = -1;
    }
    fn_8265CA60(iVar7);
    param_1[5] = iVar7;
    iVar7 = param_1[3] << 2;
    if (0x3fffffff < (uint)param_1[3]) {
      iVar7 = -1;
    }
    fn_8265CA60(iVar7);
    param_1[6] = iVar7;
  }
  return param_1;
}
