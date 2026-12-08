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

extern void fn_8245D538();
extern int fn_8245DE90();
extern void fn_824BF8A8();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern unsigned int lbl_83276594;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Removing unreachable block (ram,0x824be9a8) */

int fn_824BE968(int param_1)

{
  uint uVar1;
  void *pvVar3;
  ulonglong uVar2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  longlong alStack_40 [2];
  
  *(undefined4 *)(param_1 + 0xe4) = 0xb;
  *(undefined4 *)(param_1 + 0x54c) = 0;
  iVar4 = *(int *)(param_1 + 0xf4);
  if (iVar4 != *(int *)(param_1 + 0xf8)) {
    for (iVar5 = iVar4; iVar5 != *(int *)(param_1 + 0xf8); iVar5 = iVar5 + 8) {
    }
    *(int *)(param_1 + 0xf8) = iVar4;
  }
  uVar1 = *(uint *)(param_1 + 0xc0);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      uVar6 = *(undefined4 *)(param_1 + 0x4fc);
      goto LAB_824bea28;
    }
    if (uVar1 < 3) {
      uVar6 = *(undefined4 *)(param_1 + 0x500);
      goto LAB_824bea28;
    }
    if (uVar1 < 5) {
      uVar6 = *(undefined4 *)(param_1 + 0x504);
      goto LAB_824bea28;
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0x4f8);
LAB_824bea28:
  alStack_40[0] = CONCAT44(uVar6,(*((unsigned int *)(&(alStack_40[0])) + 1)));
  pvVar3 = (void *)fn_8251F720(alStack_40,0);
  uVar2 = fn_8251FBA8();
  pvVar7 = pvVar3;
  for (uVar2 = (uVar2 & 0xffffffff) >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    fn_824BF8A8((void *)(param_1 + 0xf4),pvVar7);
    pvVar7 = (void *)((int)pvVar7 + 8);
  }
  fn_8251FA58((int)pvVar3);
  iVar4 = (int)*(float *)(*(int *)(param_1 + 0xf8) + -4);
  alStack_40[0] = (longlong)iVar4;
  if (lbl_83276594 == (void *)0x0) {
    fn_8245D538();
  }
  iVar4 = fn_8245DE90(lbl_83276594,iVar4 + 1);
  *(undefined4 *)(param_1 + 0xd8) = 1;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  return iVar4;
}
