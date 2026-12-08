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

extern void fn_82381BC0();
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_29 */

longlong fn_822489C8(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uchar uVar5;
  int iVar4;
  char cVar6;
  longlong lVar7;
  undefined4 *apuStack_30 [4];
  
  if ((*(int *)(param_1 + 0x38) == 0) ||
     (uVar5 = fn_8288B760(*(int *)(param_1 + 0x38)), uVar5 == '\0')) {
    lVar7 = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x38);
    lVar7 = 1;
    puVar2 = *(undefined4 **)(piVar1[4] + 0x220);
    apuStack_30[0] = (undefined4 *)*puVar2;
    while (puVar3 = apuStack_30[0], apuStack_30[0] != puVar2) {
      if (lVar7 == 0) {
LAB_82248a48:
        lVar7 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 8))();
        cVar6 = (**(code **)(*(int *)(iVar4 + 0x1ec) + 0x38))((int *)(iVar4 + 0x1ec),puVar3[4]);
        lVar7 = 1;
        if (cVar6 == '\0') goto LAB_82248a48;
      }
      fn_82381BC0(apuStack_30);
      piVar1 = *(int **)(param_1 + 0x38);
      puVar2 = *(undefined4 **)(piVar1[4] + 0x220);
    }
  }
  return lVar7;
}
