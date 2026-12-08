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

extern void fn_82E4FE40();
extern int fn_82EF1C08();
extern int fn_82EF1D58();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82EF2910(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  int aiStack_60 [2];
  undefined8 uStack_58;
  undefined8 auStack_50 [3];
  void *pvStack_38;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x3b8) != 0) {
    do {
      fn_82EF1D58((void *)(param_1 + 0x50),uVar3,aiStack_60);
      puVar1 = &uStack_58;
      lVar4 = 5;
      puVar2 = (undefined8 *)(aiStack_60[0] + -8);
      do {
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      if (pvStack_38 != (void *)0x0) {
        fn_82E4FE40(pvStack_38);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x3b8));
  }
  fn_82EF1C08((void *)(param_1 + 0x50),0);
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  return 0;
}
