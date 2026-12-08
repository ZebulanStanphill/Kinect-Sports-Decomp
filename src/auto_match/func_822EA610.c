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

extern int fn_82230218();
extern void fn_822315A0();
extern int fn_822C7578();
extern unsigned int * fn_82365BD8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_822EA610(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uStack_50;
  void *pvStack_4c;
  uint uStack_48;
  void *pvStack_44;
  
  pvVar1 = (void *)param_1[1];
  for (pvVar5 = (void *)*param_1; pvVar5 != pvVar1; pvVar5 = (void *)((int)pvVar5 + 8)) {
    fn_82365BD8(&uStack_48,pvVar5);
    pvVar2 = (void *)param_2[1];
    for (pvVar6 = (void *)*param_2; pvVar6 != pvVar2; pvVar6 = (void *)((int)pvVar6 + 8)) {
      fn_82365BD8(&uStack_50,pvVar6);
      uVar4 = (ulonglong)uStack_50;
      uVar3 = fn_822C7578((ulonglong)uStack_48 + 0x40,uVar4 + 4);
      fn_82230218(uVar3,uVar4 + 4,0,0xffffffffffffffff);
      if (pvStack_4c != (void *)0x0) {
        fn_822315A0(pvStack_4c);
      }
    }
    if (pvStack_44 != (void *)0x0) {
      fn_822315A0(pvStack_44);
    }
  }
  return;
}
