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

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C498();
extern unsigned short fn_826A6A38();
extern void fn_826A9280();
extern int fn_826DF558();
extern int fn_826DF848();
extern void fn_826DFA28();
extern int fn_826E20C0();
extern void fn_826E7998();
extern void fn_826E7B08();
extern int fn_826F4A18();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_826E24D0(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  ushort uVar11;
  int iVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  undefined8 uVar12;
  int iVar13;
  void *pvVar14;
  int iVar15;
  void *pvVar17;
  longlong lVar16;
  uint auStack_50 [2];
  
  uVar11 = fn_826A6A38(param_1);
  iVar7 = *(int *)((int)param_1 + 0x314);
  if (iVar7 == 0) {
    iVar7 = (int)param_1 + 0x28;
  }
  fn_826A9280((int)param_1 + 0x14,0xffffffff8200d010,uVar11,
              ((ulonglong)*(uint *)(iVar7 + 0x34) - (ulonglong)*(uint *)(iVar7 + 0x30)) +
              (ulonglong)*(uint *)(iVar7 + 0x2c));
  iVar7 = fn_826DF558(param_1);
  pvVar17 = *(void **)((int)param_1 + 0x314);
  pvVar14 = (void *)((int)param_1 + 0x28);
  if (pvVar17 != (void *)0x0) {
    pvVar14 = pvVar17;
  }
  iVar13 = *(int *)((int)pvVar14 + 0x34);
  pvVar9 = (void *)0x0;
  iVar1 = *(int *)((int)pvVar14 + 0x30);
  iVar2 = *(int *)((int)pvVar14 + 0x2c);
  piVar3 = *(int **)(*(int *)((int)param_1 + 0x10) + 0x28);
  if (piVar3 == (int *)0x0) {
    uVar12 = 0xffffffff8200cfd0;
  }
  else {
    piVar4 = *(int **)(*(int *)((int)param_1 + 0x10) + 0x24);
    if (piVar4 != (int *)0x0) {
      if (pvVar17 == (void *)0x0) {
        pvVar17 = (void *)((int)param_1 + 0x28);
      }
      fn_826E7998(pvVar17);
      *(undefined1 *)((int)pvVar17 + 0x38) = 1;
      iVar15 = *piVar4;
      uVar5 = *(undefined4 *)((int)pvVar17 + 0x10);
      iVar8 = fn_826DF848(param_1);
      pvVar9 = (void *)(**(code **)(iVar15 + 0x14))(piVar4,uVar5,iVar8);
      iVar15 = *(int *)((int)param_1 + 0x314);
      if (iVar15 == 0) {
        iVar15 = (int)param_1 + 0x28;
      }
      fn_826E7B08(iVar15,(iVar13 - iVar1) + iVar2 + iVar7);
      lVar16 = (longlong)*(int *)((int)pvVar9 + 0x10) * (longlong)*(int *)((int)pvVar9 + 0xc);
      uVar10 = fn_8267B890(lbl_831E7E64,(int)lVar16);
      iVar7 = *(int *)((int)param_1 + 0x314);
      if (iVar7 == 0) {
        iVar7 = (int)param_1 + 0x28;
      }
      (**(code **)(*piVar3 + 8))(piVar3,iVar7,uVar10,lVar16);
      iVar7 = 0;
      if (0 < (int)lVar16) {
        iVar13 = 0;
        do {
          puVar6 = (undefined1 *)(iVar7 + uVar10);
          iVar7 = iVar7 + 1;
          iVar1 = *(int *)((int)pvVar9 + 0x18) + iVar13;
          iVar13 = iVar13 + 4;
          *(undefined1 *)(iVar1 + 3) = *puVar6;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      fn_826E20C0(pvVar9);
      fn_8267BE38(uVar10);
      goto LAB_826e2690;
    }
    uVar12 = 0xffffffff8200c940;
  }
  fn_826DFA28((int)param_1 + 0x14,uVar12);
LAB_826e2690:
  auStack_50[0] = (uint)uVar11;
  fn_826F4A18(param_1,auStack_50,pvVar9);
  if (pvVar9 != (void *)0x0) {
    fn_8267C498(pvVar9);
  }
  return;
}
