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

extern unsigned char fn_82248AE8();
extern unsigned int * fn_82365BD8();
extern unsigned char fn_8248D2B8();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_8248CC38(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  uchar uVar2;
  void *pvVar3;
  void *pvVar4;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  uVar2 = fn_8248D2B8(param_1 + 2,(int)(param_2[3] - param_2[2]) / 0xc);
  if (uVar2 != '\0') {
    pvVar1 = (void *)param_2[3];
    pvVar4 = (void *)param_1[2];
    for (pvVar3 = (void *)param_2[2]; pvVar3 != pvVar1; pvVar3 = (void *)((int)pvVar3 + 0xc)) {
      if (pvVar4 != (void *)0x0) {
        fn_82365BD8(pvVar4,pvVar3);
        *(undefined4 *)((int)pvVar4 + 8) = *(undefined4 *)((int)pvVar3 + 8);
      }
      pvVar4 = (void *)((int)pvVar4 + 0xc);
    }
    param_1[3] = pvVar4;
  }
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  uVar2 = fn_82248AE8(param_1 + 0x13,(int)(param_2[0x14] - param_2[0x13]) >> 3);
  if (uVar2 != '\0') {
    pvVar1 = (void *)param_2[0x14];
    pvVar4 = (void *)param_1[0x13];
    for (pvVar3 = (void *)param_2[0x13]; pvVar3 != pvVar1; pvVar3 = (void *)((int)pvVar3 + 8)) {
      if (pvVar4 != (void *)0x0) {
        fn_82365BD8(pvVar4,pvVar3);
      }
      pvVar4 = (void *)((int)pvVar4 + 8);
    }
    param_1[0x14] = pvVar4;
  }
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return param_1;
}
