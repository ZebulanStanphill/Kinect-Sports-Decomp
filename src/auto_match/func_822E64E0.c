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

extern int fn_82230110();
extern int fn_82230300();
extern int fn_822B91F8();
extern int fn_822B9390();
extern void fn_8234C258();
extern void fn_8234C320();
extern int fn_823ABE98();
extern void fn_8265C9E0();

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_822E64E0(undefined8 param_1,int param_2,undefined8 param_3,int param_4)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char cVar4;
  undefined1 auStack_60 [40];
  
  uVar1 = 0x80;
  cVar4 = (param_4 == 0) + ' ';
  fn_8265C9E0(0x80);
  if ((uVar1 & 0xffffffff) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)fn_823ABE98(param_1);
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    fn_822B9390(*(undefined4 *)(param_2 + 0x11c),*puVar2,cVar4);
  }
  else {
    fn_822B91F8(*(undefined4 *)(param_2 + 0x11c),*(undefined4 *)(param_2 + 0x14),*puVar2,cVar4);
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    fn_82230110(auStack_60,0xffffffff821adefc);
    fn_8234C258((void *)(*(int *)(param_2 + 0x118) + 0x150),(uint)(param_4 == 0));
    fn_82230300(auStack_60,1,0);
    pvVar3 = (void *)(((param_4 == 0) + 0xe) * 0x2c + *(int *)(param_2 + 0x118));
    if (*(int *)((int)pvVar3 + 0x18) != 1) {
      fn_8234C320(1,pvVar3);
    }
  }
  return puVar2;
}
