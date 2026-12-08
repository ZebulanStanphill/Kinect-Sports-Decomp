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

extern void fn_82BA02A8();
extern unsigned int lbl_831751CC;
extern unsigned int lbl_831751D0;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82BF86C0(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar5;
  uint *puVar6;
  
  if ((((param_2 != (int *)0x0) && (param_3 != 0)) && (3 < param_3)) &&
     (((*param_2 == 0 && (7 < param_3)) && ((param_2[1] == param_3 && (0x2f < param_3)))))) {
    *(int *)(param_1 + 8) = param_2[2];
    uVar3 = *(undefined8 *)(param_2 + 3);
    fn_82BA02A8();
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(int *)(param_1 + 0x18) = param_2[5];
    *(int *)(param_1 + 0x1c) = param_2[6];
    *(int *)(param_1 + 0x20) = param_2[7];
    *(int *)(param_1 + 0x24) = param_2[8];
    *(int *)(param_1 + 0x28) = param_2[9];
    if (*(int *)(param_1 + 0x2c) != 0) {
      (*(code *)lbl_831751CC)();
    }
    uVar1 = param_2[10];
    piVar5 = param_2 + 0xb;
    if (uVar1 <= (int)param_2 + (param_3 - (int)piVar5) + -4) {
      uVar4 = (*(code *)lbl_831751D0)(uVar1 + 1);
      *(int *)(param_1 + 0x2c) = (int)uVar4;
      if ((uVar4 & 0xffffffff) != 0) {
        memcpy(uVar4,piVar5,uVar1);
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + uVar1) = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          (*(code *)lbl_831751CC)();
        }
        uVar2 = *(uint *)(uVar1 + (int)piVar5);
        puVar6 = (uint *)(uVar1 + (int)piVar5) + 1;
        if (uVar2 <= (int)param_2 + (param_3 - (int)puVar6)) {
          uVar4 = (*(code *)lbl_831751D0)(uVar2 + 1);
          *(int *)(param_1 + 0x30) = (int)uVar4;
          if ((uVar4 & 0xffffffff) != 0) {
            memcpy(uVar4,puVar6,uVar2);
            *(undefined1 *)(uVar2 + *(int *)(param_1 + 0x30)) = 0;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
