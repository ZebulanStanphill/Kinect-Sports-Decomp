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

/* WARNING: Inlined function: __savegprlr_24 */

void fn_823E3678(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  iVar6 = *(int *)(param_2[4] * 4 + *param_2);
  uVar1 = *(uint *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0x10);
  iVar2 = *(int *)(*(int *)(param_3[4] * 4 + *param_3) + 0x10);
  if (uVar1 != 0) {
    do {
      iVar4 = (iVar6 * 7 + uVar7) * 0x30 + param_1;
      *(undefined1 *)(iVar4 + 0x10b4) = 0;
      *(undefined1 *)(iVar4 + 0x10b5) = 0;
      *(uint *)(iVar4 + 0x10b0) = uVar7;
      if (uVar7 == 0) {
        iVar4 = 0x19;
        uVar3 = 0;
      }
      else {
        iVar4 = 0x16;
        uVar3 = uVar7;
      }
      uVar3 = fn_822ABA88(*(void **)(param_2[4] * 4 + *param_2),uVar3);
      fn_822AF138(*(void **)(uVar3 + 0x110),iVar4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  uVar7 = 0;
  uVar1 = *(uint *)(*(int *)(param_3[4] * 4 + *param_3) + 8);
  if (uVar1 != 0) {
    do {
      iVar6 = (iVar2 * 7 + uVar7) * 0x30 + param_1;
      *(undefined1 *)(iVar6 + 0x10b4) = 0;
      *(undefined1 *)(iVar6 + 0x10b5) = 0;
      *(uint *)(iVar6 + 0x10b0) = uVar7;
      if (uVar7 == 0) {
        iVar6 = param_2[4];
        iVar4 = *param_2;
        iVar5 = 0x19;
        uVar3 = 0;
      }
      else {
        iVar6 = param_3[4];
        iVar4 = *param_3;
        iVar5 = 0x16;
        uVar3 = uVar7;
      }
      uVar3 = fn_822ABA88(*(void **)(iVar6 * 4 + iVar4),uVar3);
      fn_822AF138(*(void **)(uVar3 + 0x110),iVar5);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  return;
}
