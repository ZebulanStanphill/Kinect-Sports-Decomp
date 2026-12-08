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

extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern unsigned int lbl_82197A54;
extern unsigned int lbl_821AD588;

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_8224ABC8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uchar uVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 auStack_50 [4];
  
  param_1[1] = 1;
  *param_1 = &lbl_821AD588;
  param_1[2] = 1;
  if (param_1 + 3 != (undefined4 *)0x0) {
    pvVar5 = (void *)param_2[1];
    uVar1 = *param_2;
    pvVar4 = (void *)0x0;
    uVar3 = 0;
    if ((pvVar5 != (void *)0x0) && (uVar2 = fn_8223AAC0(pvVar5), uVar2 != '\0')) {
      pvVar4 = pvVar5;
      uVar3 = uVar1;
    }
    param_1[4] = 0;
    param_1[3] = &lbl_82197A54;
    param_1[5] = 0;
    param_1[6] = 0;
    pvVar5 = pvVar4;
    if (param_1 + 5 != auStack_50) {
      pvVar5 = (void *)param_1[6];
      param_1[6] = pvVar4;
      param_1[5] = uVar3;
    }
    if (pvVar5 != (void *)0x0) {
      fn_822315A0(pvVar5);
    }
  }
  return param_1;
}
