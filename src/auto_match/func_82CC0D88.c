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

extern unsigned int DAT_83177478;
extern unsigned int DAT_83177488;
extern int fn_82CC0710();
extern unsigned int lbl_831774E8;

void fn_82CC0D88(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (3 < param_2) {
    param_2 = 3;
  }
  if (*(int *)(param_1 + 0x54c8) == 0) {
    param_2 = param_2 * 0x1c;
    *(undefined4 *)(param_1 + 0x553c) = *(undefined4 *)(&DAT_83177478 + param_2);
    *(undefined4 *)(param_1 + 0x5540) = *(undefined4 *)(param_2 + -0x7ce88b84);
    *(undefined4 *)(param_1 + 0x5544) = *(undefined4 *)(param_2 + -0x7ce88b80);
    *(undefined4 *)(param_1 + 0x5548) = *(undefined4 *)(param_2 + -0x7ce88b7c);
    *(undefined4 *)(param_1 + 0x554c) = *(undefined4 *)(&DAT_83177488 + param_2);
    *(undefined4 *)(param_1 + 0x5550) = *(undefined4 *)(param_2 + -0x7ce88b74);
    uVar1 = *(undefined4 *)(param_2 + -0x7ce88b70);
  }
  else {
    param_2 = param_2 * 0x1c;
    *(undefined4 *)(param_1 + 0x553c) = *(undefined4 *)(&lbl_831774E8 + param_2);
    *(undefined4 *)(param_1 + 0x5540) = *(undefined4 *)(param_2 + -0x7ce88b14);
    *(undefined4 *)(param_1 + 0x5544) = *(undefined4 *)(param_2 + -0x7ce88b10);
    *(undefined4 *)(param_1 + 0x5548) = *(undefined4 *)(param_2 + -0x7ce88b0c);
    *(undefined4 *)(param_1 + 0x554c) = *(undefined4 *)(param_2 + -0x7ce88b08);
    *(undefined4 *)(param_1 + 0x5550) = *(undefined4 *)(param_2 + -0x7ce88b04);
    uVar1 = *(undefined4 *)(param_2 + -0x7ce88b00);
  }
  *(undefined4 *)(param_1 + 0x5554) = uVar1;
  fn_82CC0710();
  return;
}
