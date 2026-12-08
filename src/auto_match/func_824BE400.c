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

extern unsigned int DAT_8326b908;
extern int fn_8225F160();
extern void fn_8248C3D8();
extern int fn_824BF608();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_824BE400(double param_1,int *param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_30 [16];
  
  if (param_2[0x151] == 0) {
    iVar1 = fn_8225F160();
    uVar3 = *(uint *)(iVar1 + 0x68);
  }
  else {
    uVar3 = 3;
  }
  iVar1 = param_2[0x143];
  if (uVar3 < iVar1 + 1U) {
    return 0;
  }
  piVar6 = param_2 + 9;
  piVar5 = (int *)param_2[10];
  piVar4 = (int *)param_2[9];
  piVar7 = piVar4;
  if (piVar4 != piVar5) {
    do {
      if (((float)piVar7[9] < (float)piVar4[9]) && (piVar4[8] == iVar1)) {
        piVar7 = piVar4;
      }
      piVar4 = piVar4 + 10;
    } while (piVar4 != piVar5);
    if ((piVar7 != piVar5) && (DAT_8326b908 - 1.0 <= (float)piVar7[9])) {
      if (param_1 < (double)(float)piVar7[1]) {
        return 0;
      }
      goto LAB_824be4cc;
    }
  }
  uVar2 = 0;
  piVar4 = (int *)param_2[10];
  for (piVar5 = (int *)*piVar6; piVar5 != piVar4; piVar5 = piVar5 + 10) {
    if (piVar5[8] == iVar1) {
      uVar2 = uVar2 + 1;
    }
  }
  if ((ulonglong)(uint)param_2[0x2b] / (ulonglong)uVar3 == 0) {
    return 0;
  }
  if ((uVar2 & 0xffffffff) < (ulonglong)(uint)param_2[0x2b] / (ulonglong)uVar3) {
    return 1;
  }
  piVar7 = (int *)param_2[10];
  for (piVar5 = (int *)*piVar6; piVar5 != (int *)param_2[10]; piVar5 = piVar5 + 10) {
    if ((iVar1 == piVar5[8]) && ((piVar7 == piVar4 || ((float)piVar5[1] < (float)piVar7[1])))) {
      piVar7 = piVar5;
    }
  }
  if (piVar7 == piVar4) {
    return 0;
  }
  if (param_1 <= (double)(float)piVar7[1]) {
    return 0;
  }
LAB_824be4cc:
  fn_8248C3D8(*param_2,*piVar7);
  fn_824BF608(auStack_30,piVar6,piVar7);
  return 1;
}
