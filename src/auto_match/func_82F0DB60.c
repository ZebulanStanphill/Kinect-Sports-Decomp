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

extern unsigned int DAT_831b89bc;
extern unsigned int DAT_831b89c0;
extern unsigned int lbl_831B89B8;

void fn_82F0DB60(int param_1,int param_2)

{
  if (3 < param_2) {
    param_2 = 3;
  }
  if (*(int *)(param_1 + 0x6de8) == 0) {
    param_2 = param_2 * 0x1c;
    *(undefined4 *)(param_1 + 0x6e10) = *(undefined4 *)(&lbl_831B89B8 + param_2);
    *(undefined4 *)(param_1 + 0x6e14) = *(undefined4 *)(&DAT_831b89bc + param_2);
    *(undefined4 *)(param_1 + 0x6e18) = *(undefined4 *)(&DAT_831b89c0 + param_2);
    *(undefined4 *)(param_1 + 0x6e1c) = *(undefined4 *)(param_2 + -0x7ce4763c);
    *(undefined4 *)(param_1 + 0x6e20) = *(undefined4 *)(param_2 + -0x7ce47638);
    *(undefined4 *)(param_1 + 0x6e24) = *(undefined4 *)(param_2 + -0x7ce47634);
    *(undefined4 *)(param_1 + 0x6e28) = *(undefined4 *)(param_2 + -0x7ce47630);
    return;
  }
  param_2 = param_2 * 0x1c;
  *(undefined4 *)(param_1 + 0x6e10) = *(undefined4 *)(param_2 + -0x7ce475d8);
  *(undefined4 *)(param_1 + 0x6e14) = *(undefined4 *)(param_2 + -0x7ce475d4);
  *(undefined4 *)(param_1 + 0x6e18) = *(undefined4 *)(param_2 + -0x7ce475d0);
  *(undefined4 *)(param_1 + 0x6e1c) = *(undefined4 *)(param_2 + -0x7ce475cc);
  *(undefined4 *)(param_1 + 0x6e20) = *(undefined4 *)(param_2 + -0x7ce475c8);
  *(undefined4 *)(param_1 + 0x6e24) = *(undefined4 *)(param_2 + -0x7ce475c4);
  *(undefined4 *)(param_1 + 0x6e28) = *(undefined4 *)(param_2 + -0x7ce475c0);
  return;
}
