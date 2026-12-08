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
extern unsigned char fn_82E531C8();
extern int fn_82E569B0();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82E53870(int param_1)

{
  uchar uVar1;
  uint uVar2;
  void *pvVar3;
  uint auStack_40 [4];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x108) != 0) {
    do {
      uVar1 = fn_82E531C8((void *)(param_1 + 0xa0),uVar2,auStack_40);
      pvVar3 = (void *)(-(uint)(uVar1 != '\0') & auStack_40[0]);
      if (pvVar3 != (void *)0x0) {
        if (*(void **)((int)pvVar3 + 0x18) != (void *)0x0) {
          fn_82E4FE40(*(void **)((int)pvVar3 + 0x18));
        }
        *(undefined4 *)((int)pvVar3 + 0x18) = 0;
        fn_82E4FE40(pvVar3);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x108));
  }
  fn_82E569B0((void *)(param_1 + 0xa0),0);
  *(undefined4 *)(param_1 + 0x108) = 0;
  return 0;
}
