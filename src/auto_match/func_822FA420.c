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
extern unsigned int * fn_822F9168();
extern unsigned int * fn_82365BD8();
extern unsigned int lbl_821AD588;
extern unsigned int lbl_821AE7F0;
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_822FA420(undefined4 *param_1,uint param_2,uint param_3,uint param_4,void *param_5)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  
  param_1[1] = 1;
  *param_1 = &lbl_821AD588;
  param_1[2] = 1;
  puVar4 = param_1 + 3;
  if (puVar4 != (undefined4 *)0x0) {
    pvVar1 = fn_82365BD8(auStack_50,param_5);
    pvVar2 = fn_82365BD8(auStack_48,pvVar1);
    fn_822F9168(puVar4,param_2,param_3,param_4,(int)pvVar2);
    *puVar4 = &lbl_821AE7F0;
    uVar3 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    lbl_83265A28 = uVar3;
    param_1[10] = 0;
    param_1[9] = (-uVar3 & ~uVar3) >> 0x1f;
    if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
      fn_822315A0(*(void **)((int)pvVar1 + 4));
    }
  }
  return param_1;
}
