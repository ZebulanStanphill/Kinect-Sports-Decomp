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

extern unsigned int DAT_8327f894;
extern int fn_82535298();

void fn_825F8620(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_20 [2];
  
  iVar7 = param_2[param_3 * 0xb + 3];
  fVar1 = 0.0;
  if (*(float *)(iVar7 + 8) <= 0.0) {
    iVar6 = 0;
    iVar4 = 0;
    if (*(int *)(iVar7 + 0x18) == 3) {
      iVar4 = param_2[0xa3];
    }
    if ((iVar4 != *(int *)(iVar7 + 0x10)) && (0.0 < *(float *)(iVar7 + 0xc))) {
      if (*(float *)(param_1 + 0x838) <= 0.0) {
        fVar1 = *(float *)(param_1 + 0x820) * DAT_8327f894;
      }
      *(float *)(iVar7 + 0xc) = *(float *)(iVar7 + 0xc) - fVar1;
      return;
    }
    *(undefined4 *)(iVar7 + 0xc) = 0x40000000;
    *(int *)(param_2[param_3 * 0xb + 3] + 0x10) = iVar4;
    piVar2 = (int *)param_2[param_3 * 0xb + 3];
    iVar7 = iVar6;
    if ((piVar2[4] != 0) && (iVar4 = 0, 0 < piVar2[1])) {
      iVar5 = 0;
      do {
        iVar7 = iVar4;
        if (piVar2[4] == *(int *)((int)piVar2 + iVar5 + 0x1c)) break;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 8;
        iVar7 = iVar6;
      } while (iVar4 < *(int *)(param_2[param_3 * 0xb + 3] + 4));
    }
    if (iVar7 == *piVar2) {
      return;
    }
    aiStack_20[0] = piVar2[(iVar7 + 4) * 2];
    param_2[param_3 * 0xb + 1] = aiStack_20[0];
    uVar3 = fn_82535298(aiStack_20,*param_2,0xffffffff83296bc0,0xffffffff83296bd0);
    param_2[param_3 * 0xb + 2] = uVar3;
    *(int *)param_2[param_3 * 0xb + 3] = iVar7;
    fVar1 = 5.0;
    iVar7 = param_2[param_3 * 0xb + 3];
  }
  else {
    if (*(float *)(param_1 + 0x838) <= 0.0) {
      fVar1 = *(float *)(param_1 + 0x820) * DAT_8327f894;
    }
    fVar1 = *(float *)(iVar7 + 8) - fVar1;
  }
  *(float *)(iVar7 + 8) = fVar1;
  return;
}
