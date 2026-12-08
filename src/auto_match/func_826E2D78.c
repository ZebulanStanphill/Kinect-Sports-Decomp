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

extern void fn_826A9280();
extern void fn_826AA460();
extern int fn_826E17F0();
extern int fn_826E1870();
extern int fn_826E7A08();
extern unsigned char fn_826F6710();
extern void fn_826F6798();
extern int fn_826FA590();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_826E2D78(int param_1)

{
  longlong lVar1;
  uchar uVar3;
  longlong lVar2;
  int iVar4;
  int aiStack_40 [4];
  
  fn_826A9280(param_1 + 0x14,0xffffffff8200d0a8);
  iVar4 = *(int *)(param_1 + 0x314);
  if (iVar4 == 0) {
    iVar4 = param_1 + 0x28;
  }
  lVar1 = fn_826FA590(iVar4,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x2c));
  uVar3 = fn_826F6710(iVar4);
  if (uVar3 != '\0') {
    lVar1 = lVar1 + 4;
  }
  if (*(uint *)(*(int *)(param_1 + 0x20) + 0x2c) < 6) {
    lVar2 = fn_826E1870(param_1,lVar1);
  }
  else {
    lVar2 = fn_826E17F0();
  }
  if (uVar3 == '\0') {
    fn_826E7A08(iVar4,lVar2 + 4,lVar1);
  }
  else {
    fn_826E7A08(iVar4,lVar2 + 8,lVar1 + -4);
    fn_826F6798((void *)((int)lVar2 + 4));
  }
  aiStack_40[0] = (int)lVar2;
  fn_826AA460((void *)(*(int *)(param_1 + 0x2e8) * 0xc + param_1 + 0x2f0),aiStack_40);
  return;
}
