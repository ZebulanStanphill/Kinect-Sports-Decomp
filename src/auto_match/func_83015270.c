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

extern int fn_82FA5190();
extern int fn_83015060();
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_83015270(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piStack_30;
  undefined1 auStack_2c [12];
  
  piVar1 = *(int **)(param_1 + 0x88);
  while( true ) {
    if (piVar1 == *(int **)(param_1 + 0x8c)) {
      return;
    }
    if (((*piVar1 == param_2) && (piVar1[3] == param_3)) && (piVar1[2] == param_4)) break;
    piVar1 = piVar1 + 7;
  }
  piStack_30 = piVar1;
  if ((void *)piVar1[4] != (void *)0x0) {
    fn_82FA5190(lbl_831BC768,(void *)piVar1[4]);
    piVar1[4] = 0;
  }
  piVar1[5] = 0;
  piVar1[6] = 0;
  fn_83015060(auStack_2c,param_1 + 0x88,&piStack_30);
  return;
}
