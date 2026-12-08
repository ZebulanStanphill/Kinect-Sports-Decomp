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

extern void fn_82BA02A8();
extern int fn_82E871A0();
extern int fn_82F65E20();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82E87E90(int param_1)

{
  longlong lVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  
  if ((*(int *)(param_1 + 0x6f98) != 0) && (*(int *)(param_1 + 0x75c8) != 0)) {
    piVar2 = (int *)(param_1 + 0x72e4);
    lVar1 = 0x49;
    dVar3 = 2.0;
    dVar4 = 0.0;
    do {
      if ((double)(longlong)*piVar2 / (double)(longlong)*(int *)(param_1 + 0x75c8) != dVar4) {
        fn_82F65E20();
        fn_82F65E20(dVar3);
      }
      lVar1 = lVar1 + -1;
      piVar2 = piVar2 + 1;
    } while (lVar1 != 0);
  }
  fn_82E871A0(param_1);
  fn_82BA02A8();
  fn_82BA02A8();
  return;
}
