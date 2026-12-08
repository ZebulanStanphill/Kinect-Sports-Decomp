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

extern int fn_82BA92B0();
extern int fn_82BABEF0();
extern int fn_82BC24F0();
extern void fn_82BC34D8();
extern void fn_82BC5538();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82BAE768(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  if (**(char **)(param_1 + 0x10) == '\0') {
    iVar2 = fn_82BA92B0(param_2);
    pvVar3 = (void *)fn_82BC24F0(0x5a,*(undefined4 *)(param_1 + 0xc));
    uVar1 = *(undefined4 *)(iVar2 + 0x38);
    *(undefined4 *)((int)pvVar3 + 0x50) = 0;
    *(undefined4 *)((int)pvVar3 + 0x38) = uVar1;
    *(dword *)((int)pvVar3 + 0x80) = 0x1010100;
    *(undefined4 *)((int)pvVar3 + 0x34) = 3;
    fn_82BC34D8(pvVar3,*(void **)(param_1 + 0x10),(void *)0x1,10000.0,10000.0,10000.0,10000.0);
    fn_82BC5538(param_1,(int)pvVar3);
  }
  fn_82BABEF0(param_2,param_1 + 0x14,*(undefined1 *)(param_1 + 0x7c));
  return;
}
