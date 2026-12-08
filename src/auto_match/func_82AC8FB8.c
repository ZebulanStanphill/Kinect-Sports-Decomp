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

extern int fn_82AA66A8();
extern unsigned char fn_82ABE190();
extern unsigned int fn_82AC8750();
extern int fn_82AC8B10();
extern void fn_82AC8CE8();
extern void fn_82AC8ED0();
extern void fn_82AC8F30();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82AC8FB8(void *param_1,undefined4 *param_2)

{
  void *pvVar1;
  uint uVar2;
  uchar uVar3;
  
  uVar2 = fn_82AC8B10(param_1,param_2);
  if ((uVar2 & 0xff) == 0) {
    fn_82AA66A8(*(undefined4 *)((int)param_1 + 0x2c),0x12c0);
    return;
  }
  fn_82AC8CE8(param_1,param_2);
  if (*(int *)((int)param_1 + 0x34) != 0) {
    if ((param_2[2] & 0x3f80) != 0x3c00) {
      for (pvVar1 = (void *)param_2[1]; pvVar1 != (void *)0x0; pvVar1 = *(void **)((int)pvVar1 + 8))
      {
        if (*(int *)((int)pvVar1 + 0x10) != 0) {
          uVar3 = fn_82ABE190(pvVar1);
          if (uVar3 != '\0') {
            uVar2 = fn_82AC8750(pvVar1);
            fn_82AC8F30(*(void **)((int)param_1 + 0x34),uVar2);
          }
        }
      }
    }
    for (pvVar1 = (void *)*param_2; pvVar1 != (void *)0x0; pvVar1 = *(void **)((int)pvVar1 + 4)) {
      uVar3 = fn_82ABE190(pvVar1);
      if ((uVar3 != '\0') && ((*(uint *)(*(int *)((int)pvVar1 + 0xc) + 8) & 0x3f80) != 0x3c00)) {
        uVar2 = fn_82AC8750(pvVar1);
        fn_82AC8ED0(*(void **)((int)param_1 + 0x34),uVar2);
      }
    }
  }
  return;
}
