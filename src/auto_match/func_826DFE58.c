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
extern void fn_82684A58();
extern int fn_826DF848();
extern int fn_826E7800();
extern void fn_826E7998();
extern int fn_826F4A18();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_826DFE58(void *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  code *pcVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  int *piVar9;
  int iVar10;
  uint auStack_40 [4];
  
  iVar10 = *(int *)((int)param_1 + 0x314);
  if (iVar10 == 0) {
    iVar10 = (int)param_1 + 0x28;
  }
  uVar8 = 0;
  *(undefined1 *)(iVar10 + 0x15) = 0;
  if (*(int *)(iVar10 + 0x30) - *(int *)(iVar10 + 0x2c) < 2) {
    fn_826E7800(iVar10,2);
  }
  puVar7 = (undefined1 *)(*(int *)(iVar10 + 0x3c) + *(int *)(iVar10 + 0x2c));
  uVar1 = puVar7[1];
  uVar2 = *puVar7;
  *(int *)(iVar10 + 0x2c) = *(int *)(iVar10 + 0x2c) + 2;
  piVar3 = *(int **)(*(int *)((int)param_1 + 0x10) + 0x24);
  if (piVar3 == (int *)0x0) {
    iVar10 = *(int *)((int)param_1 + 0x314);
    if (iVar10 == 0) {
      iVar10 = (int)param_1 + 0x28;
    }
    fn_82684A58(iVar10,0xffffffff8200c940);
  }
  else {
    pvVar5 = *(void **)((int)param_1 + 0x314);
    if (pvVar5 == (void *)0x0) {
      pvVar5 = (void *)((int)param_1 + 0x28);
    }
    fn_826E7998(pvVar5);
    piVar9 = *(int **)((int)param_1 + 0x2b4);
    if (piVar9 == (int *)0x0) {
      pvVar5 = *(void **)((int)param_1 + 0x314);
      if (pvVar5 == (void *)0x0) {
        pvVar5 = (void *)((int)param_1 + 0x28);
      }
      fn_826E7998(pvVar5);
      *(undefined1 *)((int)pvVar5 + 0x38) = 1;
      iVar10 = *piVar3;
      piVar9 = *(int **)((int)pvVar5 + 0x10);
      iVar6 = fn_826DF848(param_1);
      pcVar4 = *(code **)(iVar10 + 8);
    }
    else {
      (**(code **)(*piVar9 + 4))(piVar9);
      iVar10 = *piVar3;
      iVar6 = fn_826DF848(param_1);
      pcVar4 = *(code **)(iVar10 + 0x10);
    }
    uVar8 = (*pcVar4)(piVar3,piVar9,iVar6);
  }
  auStack_40[0] = (uint)CONCAT11(uVar1,uVar2);
  fn_826F4A18(param_1,auStack_40,uVar8);
  if ((uVar8 & 0xffffffff) != 0) {
    fn_8267C498((void *)uVar8);
  }
  return;
}
