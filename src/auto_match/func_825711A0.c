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

extern unsigned int DAT_831d45a8;
extern int fn_8251E370();
extern int fn_82526A20();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_825711A0(double param_1,longlong param_2,ulonglong param_3,char *param_4,undefined8 param_5,
                int param_6)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  
  fn_8251E370(param_2 + 0x14,0xc,0);
  fn_8251E370(param_2,0xd0,0);
  iVar3 = (int)param_2;
  uVar7 = *(uint *)(iVar3 + 0x108) | 0xc;
  *(uint *)(iVar3 + 0x108) = uVar7;
  if (((param_3 & 0xffffffff) != 0) && (iVar4 = fn_82526A20(param_3,0xffffffff821c53b8), iVar4 == 0)
     ) {
    *(uint *)(iVar3 + 0x108) = uVar7 | 0x13;
    *(undefined4 *)(iVar3 + 100) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x60) = 0xfffffffe;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    *(undefined4 *)(iVar3 + 0x88) = DAT_831d45a8;
    if ((param_2 != -0x2c) && (-1 < *(int *)(iVar3 + 100))) {
      *(uint *)(iVar3 + 0x108) = *(uint *)(iVar3 + 0x108) | 0x10;
    }
    *(undefined4 *)(iVar3 + 0x98) = 1;
    *(undefined4 *)(iVar3 + 0x9c) = 2;
  }
  *(undefined4 *)(iVar3 + 0xc4) = 0xffffffff;
  if (param_4 != (char *)0x0) {
    iVar4 = fn_82526A20(param_4);
    if (iVar4 == 0) {
      iVar4 = -3;
    }
    else {
      piVar5 = *(int **)(param_6 + 0xbbc);
      iVar4 = 0;
      piVar9 = piVar5 + (piVar5[1] + 8) * *piVar5 * 2 + 5;
      piVar5 = piVar9 + piVar5[1] * 0x10;
      if (piVar9 < piVar5) {
        iVar6 = (int)piVar9 - (int)param_4;
        do {
          cVar1 = *(char *)piVar9;
          cVar2 = *param_4;
          pcVar8 = param_4;
          while (cVar2 == cVar1) {
            pcVar8 = pcVar8 + 1;
            if (cVar2 == '\0') goto LAB_8257133c;
            cVar1 = pcVar8[iVar6];
            cVar2 = *pcVar8;
          }
          if (cVar2 == cVar1) goto LAB_8257133c;
          piVar9 = piVar9 + 0x10;
          iVar6 = iVar6 + 0x40;
          iVar4 = iVar4 + 1;
        } while (piVar9 < piVar5);
      }
      iVar4 = -1;
    }
LAB_8257133c:
    *(int *)(iVar3 + 0xc4) = iVar4;
  }
  if (*(int *)(iVar3 + 0xc4) == -1) {
    *(undefined4 *)(iVar3 + 0xc4) = 0;
  }
  *(float *)(iVar3 + 200) = (float)param_1;
  return;
}
