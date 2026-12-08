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

extern int fn_82320BE0();
extern void fn_82536008();
extern void fn_82536288();
extern unsigned char fn_82575DF0();
extern void fn_82F63108();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_822BEA00(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x7b0) = 0;
  *(undefined4 *)(param_1 + 0x7a4) = 0;
  *(undefined4 *)(param_1 + 0x7a0) = 0;
  *(undefined4 *)(param_1 + 0x7bc) = 0;
  iVar1 = *(int *)(param_1 + 0x6d0);
  *(undefined4 *)(param_1 + 0x5c4) = 0;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  *(undefined4 *)(param_1 + 0x720) = 0;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  if (*(int *)(iVar1 + 0xf8) != 0) {
    fn_82575DF0(*(int *)(*(int *)(iVar1 + 0xfc) + 0x93c),*(int *)(iVar1 + 0xf8));
    *(undefined4 *)(iVar1 + 0xf8) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x6d8);
  *(undefined4 *)(iVar1 + 0x100) = 0;
  if (*(int *)(iVar1 + 0xf8) != 0) {
    fn_82575DF0(*(int *)(*(int *)(iVar1 + 0xfc) + 0x93c),*(int *)(iVar1 + 0xf8));
    *(undefined4 *)(iVar1 + 0xf8) = 0;
  }
  if (*(void **)(param_1 + 0x6e0) != (void *)0x0) {
    fn_82536008(*(void **)(param_1 + 0x6e0));
    fn_82536288((undefined4 *)(param_1 + 0x6e0));
    *(undefined4 *)(param_1 + 0x6e0) = 0;
  }
  if (*(int *)(param_1 + 0x718) == 0) {
                    /* WARNING: Subroutine does not return */
    fn_82F63108();
  }
  (**(code **)(**(int **)(param_1 + 0x718) + 4))(*(int **)(param_1 + 0x718),1);
  if (*(int *)(param_1 + 0x7d4) != 0) {
    fn_82320BE0(*(int *)(param_1 + 0x7d4),1);
  }
  return;
}
