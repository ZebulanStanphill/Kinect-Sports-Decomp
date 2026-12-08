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

extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82FF9C88(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  memset(param_3,0,0x2c);
  uVar2 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *(undefined4 *)(param_3 + 4) = uVar2;
  piVar3 = (int *)*param_1;
  iVar4 = *piVar3;
  *param_1 = (int)(piVar3 + 1);
  iVar5 = piVar3[1];
  *param_1 = (int)(piVar3 + 2);
  uVar6 = piVar3[2];
  *param_1 = (int)(piVar3 + 3);
  *(int *)(param_3 + 0x1c) = iVar5;
  *(uint *)(param_3 + 0x20) =
       ((uint)((((ulonglong)(uVar6 >> 3) | (ulonglong)uVar6 & 0xffffffffe0000000) >> 7 & 0xffffff |
               (ulonglong)uVar6 & 0xffffffffff000000) >> 0xb) & 0x3ffff | uVar6 & 0xfc0000) >> 10 |
       uVar6 << 0xe;
  uVar2 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *(undefined4 *)(param_3 + 8) = uVar2;
  uVar2 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *(undefined4 *)(param_3 + 0xc) = uVar2;
  if (iVar4 == 1) {
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  else {
    uVar2 = *(undefined4 *)*param_1;
    *param_1 = (int)((undefined4 *)*param_1 + 1);
    *(undefined4 *)(param_3 + 0x10) = uVar2;
    uVar2 = *(undefined4 *)*param_1;
    *param_1 = (int)((undefined4 *)*param_1 + 1);
    *(undefined4 *)(param_3 + 0x14) = uVar2;
  }
  cVar1 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  uVar7 = *(uint *)(param_3 + 4) & 0xf;
  uVar6 = *(uint *)(param_3 + 0x18);
  uVar9 = (uint)(cVar1 != '\0') << 0x1f;
  uVar8 = (uint)(iVar4 == 2) << 0x1e;
  *(uint *)(param_3 + 0x18) = uVar8 | uVar9 | uVar6 & 0x3fffffff;
  if (uVar7 == 1) {
    if (iVar4 == 0) {
      *(uint *)(param_3 + 0x18) = uVar9 | uVar6 & 0x1ffffff | 0x6000000;
      return 1;
    }
    if ((iVar4 == 1) || (iVar4 == 2)) {
      *(uint *)(param_3 + 0x18) = uVar8 | uVar9 | uVar6 & 0x1ffffff | 0x2000000;
      return 1;
    }
LAB_82ff9e34:
    uVar10 = 2;
  }
  else {
    if ((uVar7 == 5) || (uVar7 == 2)) {
      iVar4 = *(int *)*param_1;
      *param_1 = (int)((int *)*param_1 + 1);
      *(int *)(param_3 + 0x28) = iVar4;
      *(int *)(param_3 + 0x24) = *param_1;
      *param_1 = *param_1 + iVar4;
      *param_2 = *param_2 - *(int *)(param_3 + 0x28);
    }
    else if (uVar7 != 0) goto LAB_82ff9e34;
    uVar10 = 1;
  }
  return uVar10;
}
