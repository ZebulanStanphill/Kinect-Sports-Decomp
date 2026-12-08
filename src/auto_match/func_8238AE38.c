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

extern int fn_82278B40();
extern int fn_822A1630();
extern int fn_822A1740();
extern unsigned int fn_822ABA88();
extern int fn_822CDC98();
extern int fn_822CEE40();
extern int fn_8236FB68();
extern int fn_82372C00();
extern int fn_82373530();
extern void fn_823807F0();
extern int fn_82508078();
extern int fn_82520780();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_27 */

int fn_8238AE38(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  longlong lVar3;
  int *piVar9;
  
  iVar2 = *(int *)(param_1 + 8);
  fn_82278B40((void *)(iVar2 + 0x9a0));
  piVar9 = *(int **)(*(int *)(iVar2 + 0x1e4) * 4 + **(int **)(iVar2 + 8));
  uVar4 = fn_82373530(iVar2);
  pvVar5 = (void *)fn_822ABA88(*(void **)(piVar9[4] * 4 + *piVar9),uVar4);
  pvVar6 = (void *)fn_822CEE40();
  iVar7 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar7 == 7) {
    lVar3 = fn_8236FB68(0x21);
    if (lVar3 != 0) {
      fn_82508078(*(void **)(iVar2 + 0xa4),(int)lVar3,0);
    }
    iVar7 = fn_822A1630(*(undefined4 *)(iVar2 + 0xd4),0);
    *(undefined4 *)(iVar2 + 0x348) = 0;
  }
  else if (iVar7 == 8) {
    lVar3 = fn_8236FB68(0x26);
    if (lVar3 != 0) {
      fn_82508078(*(void **)(iVar2 + 0xa4),(int)lVar3,0);
    }
    fn_822A1630(*(undefined4 *)(iVar2 + 0xd4),1);
    iVar7 = fn_822CDC98(pvVar5,"event_tied");
    if ((iVar7 == 0) && (pvVar6 != (void *)0x0)) {
      iVar7 = fn_822CDC98(pvVar6,"event_tied");
    }
  }
  else if (iVar7 == 9) {
    piVar9 = (int *)**(int **)(iVar2 + 8);
    uVar4 = (uint)*(float *)(*(int *)(((int *)*piVar9)[4] * 4 + *(int *)*piVar9) + 0x20);
    uVar1 = (uint)*(float *)(*(int *)(((int *)piVar9[1])[4] * 4 + *(int *)piVar9[1]) + 0x20);
    if (uVar4 == uVar1) {
      fn_822A1630(*(undefined4 *)(iVar2 + 0xd4),3);
    }
    else {
      fn_822A1740(*(undefined4 *)(iVar2 + 0xd4),2,
                  (ulonglong)
                  *(uint *)(((int *)piVar9[(((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) +
                                           (uint)(uVar4 <= uVar1)])[4] * 4 +
                           *(int *)piVar9[(((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) +
                                          (uint)(uVar4 <= uVar1)]) + 0xa8);
    }
    iVar7 = fn_822CDC98(pvVar5,"event_matchpoint");
    if ((iVar7 == 0) && (pvVar6 != (void *)0x0)) {
      fn_822CDC98(pvVar6,"event_matchpoint");
    }
    fn_823807F0(*(void **)(iVar2 + 0x664),0xf);
    iVar7 = fn_82520780(&lbl_83265A28,0.2);
    *(int *)(param_1 + 0x18) = iVar7;
  }
  else if (iVar7 == 10) {
    iVar8 = fn_82372C00(iVar2);
    iVar7 = fn_822A1740(*(undefined4 *)(iVar2 + 0xd4),5,iVar8 + 0x30);
    *(undefined4 *)(iVar8 + 0x2f8) = 0;
    *(undefined4 *)(iVar2 + 0xa04) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    iVar7 = fn_822A1630(*(undefined4 *)(iVar2 + 0xd4),*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return iVar7;
}
