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

extern int fn_82230360();
extern void fn_82897B40();
extern void fn_82897DF8();
extern int fn_828EA268();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Removing unreachable block (ram,0x828a9f10) */
/* WARNING: Removing unreachable block (ram,0x828a9e60) */
/* WARNING: Removing unreachable block (ram,0x828a9db4) */
/* WARNING: Removing unreachable block (ram,0x828a9cf0) */
/* WARNING: Removing unreachable block (ram,0x828a9d44) */
/* WARNING: Removing unreachable block (ram,0x828a9e08) */
/* WARNING: Removing unreachable block (ram,0x828a9eb8) */
/* WARNING: Removing unreachable block (ram,0x828a9f68) */

void fn_828A9C98(ulonglong param_1)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  ulonglong uVar2;
  int iVar3;
  
  uVar2 = ZEXT48(&stack0x00000000);
  fn_82230360(uVar2 - 0xe0,0xffffffff82197b68,4);
  iVar1 = (int)param_1;
  fn_82897DF8(iVar1 + 0x34,param_1,uVar2 - 0xe0);
  fn_82230360(uVar2 - 0x120,0xffffffff8202442c,9);
  fn_82897DF8(iVar1 + 0x8c,param_1,uVar2 - 0x120);
  fn_82230360(uVar2 - 0xa0,0xffffffff82197b70,10);
  *(undefined1 *)(iVar1 + 0xf0) = 0;
  *(undefined1 *)(iVar1 + 0x13c) = 0;
  *(undefined1 *)(iVar1 + 0x13d) = 4;
  iVar3 = fn_828EA268(4);
  *(int *)(iVar1 + 0x140) = iVar3;
  fn_82897DF8(iVar1 + 0xe4,param_1,uVar2 - 0xa0);
  fn_82230360(uVar2 - 0x160,0xffffffff82197b7c,0xb);
  *(undefined1 *)(iVar1 + 0x150) = 0;
  fn_82897DF8(iVar1 + 0x144,param_1,uVar2 - 0x160);
  fn_82230360(uVar2 - 0x140,0xffffffff8202441c,0xc);
  *(undefined1 *)(iVar1 + 0x1a8) = 0;
  fn_82897DF8(iVar1 + 0x19c,param_1,uVar2 - 0x140);
  fn_82230360(uVar2 - 0x100,0xffffffff82024414,5);
  *(undefined1 *)(iVar1 + 0x200) = 0;
  fn_82897DF8(iVar1 + 500,param_1,uVar2 - 0x100);
  fn_82230360(uVar2 - 0xc0,0xffffffff82024400,0x13);
  *(undefined1 *)(iVar1 + 600) = 0;
  fn_82897DF8(iVar1 + 0x24c,param_1,uVar2 - 0xc0);
  fn_82230360(uVar2 - 0x80,0xffffffff820243f4,8);
  *(undefined1 *)(iVar1 + 0x2b0) = 0;
  fn_82897DF8(iVar1 + 0x2a4,param_1,uVar2 - 0x80);
  fn_82897B40(iVar1 + 0x34);
  fn_82897B40(iVar1 + 0x8c);
  fn_82897B40(iVar1 + 0xe4);
  fn_82897B40(iVar1 + 0x19c);
  fn_82897B40(iVar1 + 500);
  fn_82897B40(iVar1 + 0x24c);
  fn_82897B40(iVar1 + 0x2a4);
  return;
}
