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

extern int fn_8225F160();
extern void fn_822622E8();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82424ED8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  
  iVar2 = param_1[1];
  if (iVar2 == *(int *)(param_1[2] + 0x2b20)) {
    iVar1 = *(int *)(iVar2 + 8);
    uVar8 = (*(int *)(iVar2 + 0xc) - iVar1) / 0x1ac;
    if (uVar8 <= 3) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x534);
    }
    if (uVar8 <= 2) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x388);
    }
    if (uVar8 <= 1) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar1 + 0x1dc);
    }
    if (uVar8 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar1 + 0x30);
    }
    if (uVar8 <= 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = (uint)(*(int *)(iVar1 + 0x1b0) == 0);
    }
    dVar9 = (double)*(float *)(iVar2 + 0x2e4);
    iVar2 = fn_8225F160();
    iVar2 = *(int *)(iVar2 + 0x14);
    iVar1 = *(int *)(param_1[1] + 0x408);
    iVar3 = (**(code **)(*param_1 + 4))(param_1);
    fn_822622E8(iVar1,iVar3,iVar2,uVar8,iVar7,iVar6,iVar5,iVar4,(float)dVar9);
  }
  return;
}
