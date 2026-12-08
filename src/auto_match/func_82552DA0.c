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

extern void fn_82522D98();
extern void fn_82526A70();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82552DA0(int param_1,undefined4 param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  lVar4 = 0x14;
  uVar6 = 0;
  fn_82522D98(0x14);
  if (lVar4 != 0) {
    puVar3 = (undefined4 *)lVar4;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = param_2;
    puVar3[3] = 0;
    puVar3[4] = 0;
    if (param_3 != (void *)0x0) {
      fn_82526A70(puVar3 + 4,param_3);
    }
    uVar6 = 1;
    puVar2 = *(undefined4 **)(param_1 + 0x850);
    puVar5 = (undefined4 *)(param_1 + 0x850);
    while (puVar1 = puVar2, puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1;
      puVar2 = (undefined4 *)*puVar1;
    }
    if ((undefined4 *)puVar5[1] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)puVar5[1];
      do {
        puVar5 = puVar2;
        if (((int)puVar5[2] <= (int)puVar3[2]) && ((int)puVar5[2] < (int)puVar3[2])) {
          puVar5 = (undefined4 *)*puVar5;
          break;
        }
        puVar2 = (undefined4 *)puVar5[1];
      } while ((undefined4 *)puVar5[1] != (undefined4 *)0x0);
    }
    puVar2 = (undefined4 *)puVar5[1];
    puVar5[1] = puVar3;
    *puVar3 = puVar5;
    puVar3[1] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar3;
    }
  }
  return uVar6;
}
