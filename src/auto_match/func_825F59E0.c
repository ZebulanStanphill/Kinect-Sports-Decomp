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

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_82544528();
extern int fn_8262FEC8();
extern int fn_82631830();
extern int fn_82631BF8();
extern void fn_8263B758();
extern int fn_826438C0();
extern void fn_82A93C18();
extern void fn_82A93F08();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_825F59E0(undefined4 *param_1)

{
  uint uVar1;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar2;
  void *pvVar5;
  int in_stack_ffffff48;
  int in_stack_ffffff4c;
  int in_stack_ffffff50;
  int in_stack_ffffff54;
  undefined4 auStack_50 [4];
  undefined1 auStack_40 [24];
  uint uStack_28;
  uint uStack_24;
  
  fn_82520158(0xffffffff821ca464,0xffffffff83270124,0);
  fn_82520158(0xffffffff821ca488,0xffffffff83270128,0);
  fn_82520158(0xffffffff821ca464,0xffffffff8327012c,0);
  fn_82520158(0xffffffff821ca4b4,0xffffffff83270130,0);
  fn_82520158(0xffffffff821ca4e4,0xffffffff83270134,0);
  fn_82520158(0xffffffff821ca4f8,auStack_50,0);
  iVar3 = fn_8251F720(auStack_50,0);
  uVar4 = fn_82631830();
  param_1[1] = uVar4;
  fn_8251FA58(iVar3);
  auStack_50[0] = 0xc;
  uVar2 = fn_82631BF8(0xffffffff831bf8d8);
  fn_826438C0(param_1[1],0,uVar2,auStack_50,0);
  iVar3 = fn_8262FEC8((void *)uVar2);
  *param_1 = 0;
  pvVar5 = (void *)fn_82544528(iVar3);
  fn_8263B758(pvVar5,0,auStack_40);
  uVar1 = *(uint *)((int)pvVar5 + 0x20);
  fn_82A93C18(uStack_28,uStack_24,1,0,0x18280186,0,0,0,in_stack_ffffff48,in_stack_ffffff4c,
              in_stack_ffffff50,in_stack_ffffff54);
  fn_82A93F08(-0x7cd8fda4,uVar1 & 0xfffff000,0);
  return;
}
