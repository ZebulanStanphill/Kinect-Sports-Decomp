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

extern void fn_82631578();
extern void fn_82631920();
extern int fn_8263CBB0();
extern unsigned int lbl_82079FE0;
extern unsigned int lbl_8207A280;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_829F62C8(undefined8 param_1,void *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  dword *pdVar3;
  word *pwVar4;
  
  lVar2 = 0x54;
  pdVar3 = &lbl_82079FE0;
  do {
    (**(code **)((int)param_2 + *pdVar3 + 0x40))(param_2,pdVar3[1]);
    lVar2 = lVar2 + -1;
    pdVar3 = pdVar3 + 2;
  } while (lVar2 != 0);
  uVar1 = 0;
  do {
    fn_8263CBB0(param_2,uVar1,0,0x8000000000000000 >> (uVar1 + 0x20 & 0x7f));
    lVar2 = 0x14;
    pwVar4 = &lbl_8207A280;
    do {
      (**(code **)((int)param_2 + *pwVar4 + 0x1d4))(param_2,uVar1,*(undefined4 *)(pwVar4 + 2));
      lVar2 = lVar2 + -1;
      pwVar4 = pwVar4 + 4;
    } while (lVar2 != 0);
    uVar1 = uVar1 + 1;
  } while ((uVar1 & 0xffffffff) < 0x1a);
  fn_82631920(param_2,(void *)0x0);
                    /* WARNING: Subroutine does not return */
  fn_82631578(param_2,0);
}
