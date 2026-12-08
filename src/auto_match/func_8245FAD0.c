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

extern int fn_82460610();

void fn_8245FAD0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar7 == 0) goto LAB_8245fc04;
  fVar1 = *(float *)(iVar7 + 0x3c);
  piVar9 = (int *)(param_1 + 0x3c);
  fVar2 = *(float *)(iVar7 + 0x40);
  fVar3 = *(float *)(iVar7 + 0x44);
  uVar6 = 0;
  if ((*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c)) / 0x11c != 0) {
    iVar7 = 0;
    do {
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar7 + *piVar9 + 0x110) = 0;
      *(undefined4 *)(iVar7 + *piVar9 + 0x118) = 0;
      iVar7 = iVar7 + 0x11c;
    } while (uVar6 < (uint)((*(int *)(param_1 + 0x40) - *piVar9) / 0x11c));
  }
  iVar7 = *piVar9;
  iVar8 = *(int *)(*(int *)(param_1 + 0x28) + 0x38);
  fVar4 = *(float *)(iVar7 + 0x114);
  if (iVar8 == 0) {
    if ((fVar4 < 0.0) && (*(float *)(iVar7 + 0x230) < 0.0)) goto LAB_8245fc28;
  }
  else if ((-0.01 <= fVar4) &&
          (((fVar4 <= 0.01 && (-0.01 <= *(float *)(iVar7 + 0x230))) &&
           (*(float *)(iVar7 + 0x230) <= 0.01)))) {
LAB_8245fc28:
    *(undefined4 *)(iVar7 + 0x110) = 0;
    *(undefined4 *)(*piVar9 + 0x22c) = 0;
    goto LAB_8245fc04;
  }
  fVar5 = *(float *)(iVar7 + 0x230);
  if ((fVar5 - 0.01 <= fVar4) && (fVar4 <= fVar5 + 0.01)) {
    *(float *)(iVar7 + 0x110) = fVar3;
    *(float *)(iVar7 + 4) = *(float *)(iVar7 + 4) + fVar3;
    iVar7 = *piVar9;
    *(float *)(iVar7 + 0x22c) = fVar3;
    *(float *)(iVar7 + 0x120) = *(float *)(iVar7 + 0x120) + fVar3;
    goto LAB_8245fc04;
  }
  if (iVar8 == 0) {
    if ((0.0 <= fVar4) && ((fVar5 < 0.0 || (fVar4 <= fVar5)))) goto LAB_8245fc50;
LAB_8245fbcc:
    iVar8 = 1;
  }
  else {
    if (fVar4 <= fVar5) goto LAB_8245fbcc;
LAB_8245fc50:
    iVar8 = 0;
  }
  iVar7 = iVar8 * 0x11c + iVar7;
  *(float *)(iVar7 + 4) = *(float *)(iVar7 + 4) + fVar1;
  *(float *)(iVar7 + 0x110) = fVar1;
  iVar7 = *piVar9 + iVar8 * -0x11c;
  *(float *)(iVar7 + 0x120) = fVar2 + *(float *)(iVar7 + 0x120);
  *(float *)(iVar7 + 0x22c) = fVar2;
LAB_8245fc04:
  *(undefined4 *)(param_1 + 0x60) = 1;
  fn_82460610(param_1,6);
  return;
}
