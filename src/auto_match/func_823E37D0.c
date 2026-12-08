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

extern unsigned int fn_822ABA88();
extern void fn_822AF138();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_823E37D0(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  iVar7 = *(int *)(param_2[4] * 4 + *param_2);
  uVar1 = *(uint *)(iVar7 + 8);
  iVar7 = *(int *)(iVar7 + 0x10);
  iVar2 = *(int *)(*(int *)(param_3[4] * 4 + *param_3) + 0x10);
  if (uVar1 != 0) {
    do {
      iVar6 = (iVar7 * 7 + uVar8) * 0x30 + param_1;
      iVar5 = 0x21;
      *(undefined1 *)(iVar6 + 0x10b4) = 0;
      *(undefined1 *)(iVar6 + 0x10b5) = 0;
      *(uint *)(iVar6 + 0x10b0) = uVar8;
      piVar3 = *(int **)(iVar7 * 4 + *(int *)(param_1 + 0x20));
      if ((uint)(piVar3[1] - *piVar3 >> 2) <= uVar8) {
        iVar5 = 0x19;
      }
      uVar4 = fn_822ABA88(*(void **)(param_2[4] * 4 + *param_2),uVar8);
      fn_822AF138(*(void **)(uVar4 + 0x110),iVar5);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  uVar8 = 0;
  uVar1 = *(uint *)(*(int *)(param_3[4] * 4 + *param_3) + 8);
  if (uVar1 != 0) {
    do {
      iVar7 = (iVar2 * 7 + uVar8) * 0x30 + param_1;
      *(uint *)(iVar7 + 0x10b0) = uVar8;
      *(undefined1 *)(iVar7 + 0x10b5) = 0;
      *(undefined1 *)(iVar7 + 0x10b4) = 0;
      uVar4 = fn_822ABA88(*(void **)(param_3[4] * 4 + *param_3),uVar8);
      fn_822AF138(*(void **)(uVar4 + 0x110),0x20);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  return;
}
