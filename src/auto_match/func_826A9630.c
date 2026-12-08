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

extern unsigned int fn_8269B790();
extern unsigned int lbl_82007284;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_826A9630(undefined4 *param_1,int *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  byte bVar9;
  ulonglong uVar8;
  
  *param_1 = &lbl_82007284;
  piVar3 = (int *)(**(code **)(*param_2 + 0x40))(param_2);
  *(byte *)(param_1 + 2) = (byte)((uint)piVar3[0x2c0] >> 2) & 1;
  uVar6 = piVar3[0x2c0];
  param_1[3] = param_3;
  *(byte *)((int)param_1 + 9) = (byte)((~(ulonglong)uVar6 & 0xffffffff) >> 6) & 1;
  if (param_3 == (char *)0x0) {
    bVar9 = 0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar3 + 4))(piVar3);
    pcVar7 = (char *)param_1[3];
    pcVar5 = (char *)(**(code **)(*piVar4 + 0x30))();
    do {
      cVar2 = *pcVar5;
      cVar1 = *pcVar7;
      if (cVar2 == '\0') break;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 == cVar1);
    if (cVar2 == cVar1) {
      bVar9 = (byte)((uint)piVar3[0x2c0] >> 3) & 1;
    }
    else {
      bVar9 = (byte)((uint)piVar3[0x2c0] >> 4) & 1;
    }
  }
  *(byte *)((int)param_1 + 10) = bVar9;
  uVar6 = fn_8269B790(piVar3);
  param_1[1] = uVar6;
  if ((*(char *)((int)param_1 + 10) != '\0') &&
     (pcVar7 = param_3, ((uint)piVar3[0x2c0] >> 5 & 1) == 0)) {
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    uVar8 = ZEXT48(pcVar7 + (-1 - (int)param_3));
    if (uVar8 != 0) {
      do {
        cVar2 = *(char *)(param_1[3] + (int)uVar8);
        if ((cVar2 == '/') || (cVar2 == '\\')) {
          param_1[3] = param_1[3] + (int)uVar8 + 1;
          return param_1;
        }
        uVar8 = uVar8 - 1;
      } while (0 < (longlong)uVar8);
    }
  }
  return param_1;
}
