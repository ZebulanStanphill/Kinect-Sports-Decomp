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

extern int atexit();
extern int fn_82230110();
extern int fn_822381A8();
extern unsigned __int64 fn_8223B688();
extern void fn_8265CA20();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_83108AD8(void)

{
  unsigned int stack0x00000000 = 0;

  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iStack_a0;
  uint uStack_8c;
  int iStack_50;
  uint uStack_3c;
  
  uVar2 = ZEXT48(&stack0x00000000);
  fn_82230110(uVar2 - 0xa0,0xffffffff8219768c);
  uVar3 = fn_8223B688(uVar2 - 0x80,uVar2 - 0xa0);
  fn_8223B688(uVar2 - 0x50,uVar3);
  piVar1 = (int *)uVar3;
  if (0xf < (uint)piVar1[5]) {
    fn_8265CA20(*piVar1);
  }
  piVar1[4] = 0;
  piVar1[5] = 0xf;
  *(undefined1 *)piVar1 = 0;
  fn_822381A8(0xffffffff83282e28,1,uVar2 - 0x60);
  if (0xf < uStack_3c) {
    fn_8265CA20(iStack_50);
  }
  if (0xf < uStack_8c) {
    fn_8265CA20(iStack_a0);
  }
  atexit(0xffffffff8313a920);
  return;
}
