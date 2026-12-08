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

extern unsigned int fn_8233D780();
extern unsigned int fn_823AA458();
extern unsigned int fn_823ABB00();
extern __int64 fn_8240B280();
extern int fn_82AB15D0();
extern __int64 fn_82AB8590();
extern unsigned int fn_82AB8598();
extern int fn_82B69D10();
extern int fn_82B69D70();
extern unsigned __int64 fn_82B6AEB8();
extern int fn_82B7F298();
extern void fn_82B9A4A8();
extern void fn_82BA02A8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

int * fn_82B69EC0(ulonglong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar7;
  int *piVar8;
  ulonglong uVar4;
  int *piVar9;
  int iVar10;
  int *piVar11;
  longlong lVar5;
  longlong lVar12;
  uint uVar6;
  
  iVar10 = (int)param_1;
  uVar6 = fn_823AA458(iVar10);
  uVar2 = (ulonglong)(int)uVar6;
  uVar3 = uVar2;
  fn_82BA02A8();
  fn_82BA02A8();
  if ((uVar3 & 0xffffffff) == 0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d923c,0xffffffff820d91b0,0x54);
  }
  if ((param_1 & 0xffffffff) == 0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9230,0xffffffff820d91b0,0x55);
  }
  uVar7 = fn_823AA458(iVar10);
  piVar8 = (int *)fn_8233D780(uVar7);
  uVar7 = fn_823AA458(iVar10);
  uVar4 = fn_8240B280((longlong)(int)uVar7);
  uVar7 = fn_823AA458(iVar10);
  uVar7 = fn_823ABB00(uVar7);
  if (piVar8 == (int *)0x0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9224,0xffffffff820d91b0,0x5a);
  }
  if ((uVar4 & 0xffffffff) == 0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9214,0xffffffff820d91b0,0x5b);
  }
  if (uVar7 == 0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d8f04,0xffffffff820d91b0,0x5c);
  }
  iVar1 = (int)uVar3;
  piVar9 = (int *)(**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x10),0x1bc);
  if (piVar9 != (int *)0x0) {
    *piVar9 = iVar10;
    piVar9[1] = param_2;
    memcpy(piVar9 + 0x29,uVar3,0x48);
    memcpy(piVar9 + 0x3b,param_1,0x20);
    memcpy(piVar9 + 0x11,piVar8,0x18);
    memcpy(piVar9 + 0x17,uVar4,0x48);
    iVar10 = fn_82B69D10(piVar9,*piVar8 << 2);
    piVar9[2] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar8[2] + 0x1f & 0xffffffff) >> 3 & 0x1ffffffc);
    piVar9[3] = iVar10;
    piVar11 = (int *)uVar4;
    iVar10 = fn_82B69D10(piVar9,*piVar11 << 4);
    piVar9[5] = iVar10;
    iVar10 = fn_82B69D10(piVar9,piVar11[3] << 4);
    piVar9[6] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[0xc] + 0x1f & 0xffffffff) >> 3 &
                                0x1ffffffc);
    piVar9[0xb] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[0xf] + 0x1f & 0xffffffff) >> 3 &
                                0x1ffffffc);
    piVar9[0xe] = iVar10;
    iVar10 = fn_82B69D10(piVar9,piVar11[1] << 2);
    piVar9[7] = iVar10;
    iVar10 = fn_82B69D10(piVar9,piVar11[4] << 2);
    piVar9[8] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[0xd] + 0x1f & 0xffffffff) >> 3 &
                                0x1ffffffc);
    piVar9[0xc] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[0x10] + 0x1f & 0xffffffff) >> 3 &
                                0x1ffffffc);
    piVar9[0xf] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[2] + 0x1f & 0xffffffff) >> 3 & 0x1ffffffc)
    ;
    piVar9[9] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[5] + 0x1f & 0xffffffff) >> 3 & 0x1ffffffc)
    ;
    piVar9[10] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[0xe] + 0x1f & 0xffffffff) >> 3 &
                                0x1ffffffc);
    piVar9[0xd] = iVar10;
    iVar10 = fn_82B69D10(piVar9,((ulonglong)(uint)piVar11[0x11] + 0x1f & 0xffffffff) >> 3 &
                                0x1ffffffc);
    piVar9[0x10] = iVar10;
    if (((((piVar9[2] != 0) && (piVar9[3] != 0)) && (piVar9[5] != 0)) &&
        ((((piVar9[6] != 0 && (piVar9[7] != 0)) &&
          ((piVar9[8] != 0 && ((piVar9[9] != 0 && (piVar9[10] != 0)))))) && (piVar9[0xb] != 0)))) &&
       ((((piVar9[0xe] != 0 && (piVar9[0xc] != 0)) && (piVar9[0xf] != 0)) &&
        ((piVar9[0xd] != 0 && (iVar10 != 0)))))) {
      piVar9[4] = piVar9[4] | 3;
      memset(piVar9[3],0xff,((ulonglong)(uint)piVar8[2] + 0x1f & 0xffffffff) >> 3 & 0x1ffffffc);
      piVar9[0x43] = uVar7;
      uVar4 = fn_82B6AEB8(uVar7);
      piVar9[0x44] = (int)uVar4;
      iVar10 = fn_82B7F298(uVar3);
      piVar9[0x45] = iVar10;
      uVar6 = fn_82AB8598(uVar6);
      if ((uVar6 != 0) && ((piVar9[1] & 0x10U) != 0)) {
        piVar9[1] = piVar9[1] & 0xffffffef;
      }
      if ((piVar9[1] & 0x10U) != 0) {
        lVar5 = fn_82AB8590(uVar2);
        piVar8 = piVar9 + 0x4a;
        lVar5 = lVar5 + -0xc;
        lVar12 = 5;
        do {
          iVar10 = (int)lVar5;
          uVar6 = *(uint *)(iVar10 + 0x18);
          (**(code **)(iVar1 + 0x1c))
                    (*(undefined4 *)(iVar1 + 0x10),
                     (ulonglong)*(uint *)(iVar10 + 0x1c) + (ulonglong)uVar6,1,piVar8);
          fn_82B9A4A8();
          piVar8[3] = (uVar6 + piVar8[2]) - 1 & ~(uVar6 - 1);
          lVar12 = lVar12 + -1;
          piVar8[1] = (uVar6 + *piVar8) - 1 & ~(uVar6 - 1);
          piVar8[-3] = *(int *)(iVar10 + 0xc);
          piVar8[-2] = *(int *)(iVar10 + 0x10);
          lVar5 = lVar5 + 0x14;
          piVar8[-1] = *(int *)lVar5;
          piVar8 = piVar8 + 8;
        } while (lVar12 != 0);
        return piVar9;
      }
      lVar5 = fn_82AB8590(uVar2);
      piVar8 = piVar9 + 0x41;
      lVar5 = lVar5 + -0xc;
      lVar12 = 5;
      do {
        piVar8[6] = *(int *)((int)lVar5 + 0xc);
        piVar8[7] = *(int *)((int)lVar5 + 0x10);
        lVar5 = lVar5 + 0x14;
        piVar8 = piVar8 + 8;
        *piVar8 = *(int *)lVar5;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      return piVar9;
    }
    fn_82B69D70(piVar9);
  }
  return (int *)0x0;
}
