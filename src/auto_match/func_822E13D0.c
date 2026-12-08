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

extern int fn_822E1580();
extern int fn_82372F88();
extern int fn_82520780();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_822E13D0(int param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x2c);
  if (*(int *)(iVar5 + 0x204) == 0) {
    lVar4 = fn_82372F88(iVar5);
    iVar7 = (int)(lVar4 + 1) - ((int)lVar4 + (uint)(lVar4 + 1 == 0));
  }
  else {
    iVar7 = *(int *)(iVar5 + 0x658);
  }
  if ((iVar7 == 0) || (iVar7 = fn_82372F88(iVar5), iVar7 != iVar2)) {
    if (*(int *)(iVar5 + 0x204) == 0) {
      lVar4 = fn_82372F88(iVar5);
      iVar7 = (int)(lVar4 + 1) - ((int)lVar4 + (uint)(lVar4 + 1 == 0));
    }
    else {
      iVar7 = *(int *)(iVar5 + 0x658);
    }
    if ((iVar7 == 0) && (*(int *)(iVar5 + 0x1e0) == iVar2)) goto LAB_822e1468;
    bVar3 = false;
  }
  else {
LAB_822e1468:
    bVar3 = true;
  }
  if (*(int *)(iVar5 + 0x1c0) <= *(int *)(iVar5 + 0x200)) {
    iVar5 = fn_82520780(&lbl_83265A28,0.2);
    if (iVar5 != 0) {
      lVar4 = (longlong)(int)lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      lbl_83265A28 = (uint)lVar4;
      if (lVar4 < 1) {
        uVar6 = 0xffffffff821ad7a8;
      }
      else {
        uVar6 = 0xffffffff821ad794;
      }
      fn_822E1580(param_1,uVar6);
      uVar8 = 1;
      goto LAB_822e1520;
    }
  }
  if (bVar3) {
    fn_822E1580(param_1,0xffffffff821adc74);
    uVar8 = 2;
  }
  else {
    fn_822E1580(param_1,0xffffffff821adc84);
    uVar8 = 3;
  }
LAB_822e1520:
  *(undefined4 *)(param_1 + 0x54) = uVar8;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x54) == 0xb) {
    fVar1 = 0.2;
  }
  else {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    fVar1 = ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 0.5;
  }
  *(float *)(param_1 + 0x4c) = fVar1;
  return;
}
