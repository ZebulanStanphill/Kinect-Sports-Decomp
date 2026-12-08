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

extern int fn_82BD7F18();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82BD7B10(int param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  uVar5 = 0;
  piVar3 = (int *)(param_1 + 0x10);
  uVar4 = 0;
  while ((piVar3[-2] == 0 || (*piVar3 != 1))) {
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
    if (1 < uVar4) {
      bVar2 = false;
LAB_82bd7b5c:
      uVar6 = param_2 - param_3;
      if ((int)param_3 != -1) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
        while (((uVar6 & 0xffffffff) != 0 && (uVar6 = uVar6 - 1, piVar3 != (int *)0x0))) {
          *(undefined4 *)*piVar3 = 0;
          *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(*piVar3 + 0xc);
          piVar3 = (int *)fn_82BD7F18(*(undefined4 *)(param_1 + 4));
        }
      }
      if (bVar2) {
        pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 8);
        if (pcVar1 == (code *)0x0) {
          uVar5 = 1;
        }
        else {
          uVar5 = (*pcVar1)(param_1,param_3);
        }
      }
      else {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
        while (((param_3 & 0xffffffff) != 0 && (param_3 = param_3 - 1, piVar3 != (int *)0x0))) {
          *(undefined4 *)*piVar3 = 0;
          *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(*piVar3 + 0xc);
          piVar3 = (int *)fn_82BD7F18(*(undefined4 *)(param_1 + 4));
        }
      }
      return uVar5;
    }
  }
  bVar2 = true;
  goto LAB_82bd7b5c;
}
