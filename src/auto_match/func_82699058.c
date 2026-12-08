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

extern void fn_8268CC00();
extern void fn_8269A240();
extern void fn_8270D570();
extern void fn_8270D668();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82699058(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  char cVar8;
  undefined8 uVar7;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined1 auStack_80 [32];
  
  uVar9 = (ulonglong)(uint)param_1[1];
  uVar12 = 0;
  uVar10 = 0;
  piVar1 = *(int **)(*param_2 + 0xc);
  if (uVar9 != 0) {
    iVar11 = 0;
    do {
      piVar6 = *(int **)(iVar11 + *param_1);
      if ((((-2 < piVar6[5]) && (cVar8 = (**(code **)(*piVar6 + 8))(piVar6), cVar8 != '\0')) &&
          (cVar8 = (**(code **)(*piVar6 + 0xa0))(piVar6), cVar8 == '\0')) &&
         ((*(byte *)((int)piVar6 + 0x66) & 2) == 0)) {
        if (((uVar12 & 0xffffffff) != 0) && ((int)uVar10 < piVar6[5])) {
          uVar12 = uVar12 - 1;
          fn_8270D668(param_2);
        }
        if (((uint)param_2[0x15] < (uint)param_2[0x14]) && (param_2[0x13] == 0)) {
          iVar2 = param_2[0x10];
          iVar3 = param_2[0x11];
          param_2[0x13] = 1;
          do {
            if ((uint)param_2[0x14] < 0x41) {
              pvVar4 = *(void **)(param_2[param_2[0x14] + 0x15] + 0x20);
              fn_8268CC00(auStack_80);
              fn_8269A240(pvVar4,auStack_80);
              param_2[0x10] = (int)auStack_80;
              (**(code **)(*piVar1 + 0x6c))(piVar1,2);
              (**(code **)(*(int *)param_2[param_2[0x14] + 0x15] + 0x60))
                        ((int *)param_2[param_2[0x14] + 0x15],param_2);
              (**(code **)(*piVar1 + 0x70))(piVar1);
              param_2[param_2[0x14] + 0x15] = 0;
            }
            iVar5 = param_2[0x14];
            param_2[0x14] = iVar5 - 1U;
          } while ((uint)param_2[0x15] < iVar5 - 1U);
          param_2[0x10] = iVar2;
          param_2[0x11] = iVar3;
          param_2[0x13] = param_2[0x13] + -1;
        }
        if ((*(short *)(piVar6 + 0x19) == 0) || (param_2[0x13] != 0)) {
          iVar2 = *piVar1;
          uVar7 = (**(code **)(*piVar6 + 0xc))(piVar6);
          (**(code **)(iVar2 + 0x2c))(piVar1,uVar7);
          (**(code **)(*piVar6 + 0x60))(piVar6,param_2);
          (**(code **)(*piVar1 + 0x30))(piVar1);
        }
        else {
          fn_8270D570(param_2,piVar6);
          uVar12 = uVar12 + 1;
          uVar10 = (uint)*(ushort *)(piVar6 + 0x19);
        }
      }
      uVar9 = uVar9 - 1;
      iVar11 = iVar11 + 4;
    } while (uVar9 != 0);
    uVar9 = uVar12 & 0xffffffff;
    while (uVar9 != 0) {
      fn_8270D668(param_2);
      uVar12 = uVar12 - 1;
      uVar9 = uVar12;
    }
  }
  return;
}
