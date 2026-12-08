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

extern unsigned int lbl_83265A28;

void fn_8261BE28(ushort *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  
  iVar12 = 0;
  iVar1 = (*(int *)(param_1 + 4) - *(int *)(param_1 + 2)) / (int)(uint)*param_1;
  if (0 < iVar1) {
    piVar11 = (int *)(*(int *)(param_1 + 2) + -4);
    do {
      do {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        iVar2 = (int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * (float)(longlong)iVar1
                     );
      } while (iVar2 == iVar12);
      iVar12 = iVar12 + 1;
      piVar11 = piVar11 + 1;
      iVar10 = *piVar11;
      iVar2 = *(int *)((uint)*param_1 * iVar2 + *(int *)(param_1 + 2));
      uVar3 = *(undefined4 *)(iVar10 + 0x14);
      uVar4 = *(undefined4 *)(iVar10 + 0x18);
      uVar9 = *(undefined2 *)(iVar10 + 8);
      uVar5 = *(undefined4 *)(iVar10 + 0x1c);
      uVar6 = *(undefined4 *)(iVar10 + 0x20);
      uVar7 = *(undefined4 *)(iVar10 + 0x24);
      uVar8 = *(undefined4 *)(iVar10 + 0x28);
      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar2 + 0x20);
      *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
      *(undefined2 *)(iVar10 + 8) = *(undefined2 *)(iVar2 + 8);
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      *(undefined4 *)(iVar2 + 0x1c) = uVar5;
      *(undefined4 *)(iVar2 + 0x20) = uVar6;
      *(undefined4 *)(iVar2 + 0x24) = uVar7;
      *(undefined4 *)(iVar2 + 0x28) = uVar8;
      *(undefined2 *)(iVar2 + 8) = uVar9;
    } while (iVar12 < iVar1);
    return;
  }
  return;
}
