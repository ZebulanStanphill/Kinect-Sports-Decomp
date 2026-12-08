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

extern int fn_82A40BA8();
extern void fn_82A411B8();
extern void fn_82A4F4E0();
extern void fn_82A761F8();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82A599E8(int *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  longlong lVar4;
  int *piVar5;
  
  lVar4 = 0xd;
  piVar2 = param_1;
  do {
    piVar5 = piVar2 + 10;
    iVar1 = *piVar5;
    while (iVar1 != 0) {
      pvVar3 = (void *)fn_82A40BA8(piVar2 + 2);
      fn_82A761F8(pvVar3);
      fn_82A4F4E0(pvVar3);
      iVar1 = *piVar5;
    }
    lVar4 = lVar4 + -1;
    piVar2 = piVar5;
  } while (lVar4 != 0);
  if ((void *)param_1[0x85] != (void *)0x0) {
    fn_82A4F4E0((void *)param_1[0x85]);
    param_1[0x85] = 0;
  }
  if ((void *)param_1[0x88] != (void *)0x0) {
    fn_82A4F4E0((void *)param_1[0x88]);
    param_1[0x88] = 0;
  }
  param_1 = param_1 + 0x84;
  lVar4 = 0xc;
  do {
    param_1 = param_1 + -10;
    fn_82A411B8(param_1);
    lVar4 = lVar4 + -1;
  } while (-1 < lVar4);
  return;
}
