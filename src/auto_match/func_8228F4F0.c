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

extern unsigned int DAT_8327672c;
extern int fn_822847A8();
extern int fn_822C5B18();
extern void fn_82359C18();
extern int fn_82528BF8();
extern unsigned int lbl_821A9C98;
extern unsigned int lbl_821A9CB0;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8228F4F0(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined *puStack_130;
  int iStack_12c;
  undefined **ppuStack_120;
  undefined *puStack_110;
  int iStack_10c;
  undefined **ppuStack_100;
  undefined2 uStack_f0;
  undefined1 auStack_ee [62];
  undefined2 uStack_b0;
  undefined1 auStack_ae [62];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [24];
  
  ppuStack_120 = (undefined **)0x0;
  uStack_b0 = 0;
  memset(auStack_ae,0,0x3e);
  puVar4 = (undefined2 *)0x0;
  if (*(int *)(param_1 + 0x78) != 0) {
    fn_82359C18(&puStack_130);
    ppuStack_120 = &puStack_130;
    puStack_130 = &lbl_821A9C98;
    iStack_12c = param_1;
    fn_82528BF8(DAT_8327672c,"nevershow",&uStack_b0,0x20,0,1);
    puVar4 = &uStack_b0;
  }
  uStack_f0 = 0;
  ppuStack_100 = (undefined **)0x0;
  memset(auStack_ee,0,0x3e);
  puVar5 = (undefined2 *)0x0;
  if (*(int *)(param_1 + 0x74) != 0) {
    fn_82359C18(&puStack_110);
    ppuStack_100 = &puStack_110;
    puStack_110 = &lbl_821A9CB0;
    iStack_10c = param_1;
    fn_82528BF8(DAT_8327672c,"skip",&uStack_f0,0x20,0,1);
    puVar5 = &uStack_f0;
  }
  uVar1 = fn_822C5B18(auStack_70,&puStack_110);
  uVar2 = fn_822C5B18(auStack_50,&puStack_130);
  uVar3 = fn_822847A8(puVar4,uVar2,puVar5,uVar1,1,1);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  fn_82359C18(&puStack_110);
  fn_82359C18(&puStack_130);
  return;
}
