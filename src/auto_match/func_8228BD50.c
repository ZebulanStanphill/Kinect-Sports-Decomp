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

extern int fn_82267460();
extern int fn_8228C280();
extern void fn_82359C18();
extern void fn_8265C9E0();
extern int fn_82BA02A8();
extern unsigned int lbl_821A8C90;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_8228BD50(int param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  longlong lVar5;
  
  memcpy(param_1,param_2,0x1c);
  pvVar4 = (void *)(param_1 + 0x30);
  *(undefined ***)(param_1 + 0x1c) = &lbl_821A8C90;
  puVar3 = (undefined4 *)(param_1 + 0x28);
  lVar5 = 3;
  do {
    puVar3 = puVar3 + 6;
    *puVar3 = 0;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(undefined4 *)(param_1 + 0x78) = param_3;
  *(undefined4 *)(param_1 + 0x7c) = param_4;
  *(int *)(param_1 + 0x20) = param_1;
  *(code **)(param_1 + 0x24) = fn_8228C280;
  *(code **)(param_1 + 0x28) = fn_82BA02A8;
  uVar1 = 0x78;
  *(code **)(param_1 + 0x2c) = fn_82BA02A8;
  fn_8265C9E0(0x78);
  if ((uVar1 & 0xffffffff) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = fn_82267460();
  }
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  lVar5 = 3;
  do {
    fn_82359C18(pvVar4);
    *(undefined4 *)((int)pvVar4 + 0x10) = 0;
    lVar5 = lVar5 + -1;
    pvVar4 = (void *)((int)pvVar4 + 0x18);
  } while (lVar5 != 0);
  return param_1;
}
