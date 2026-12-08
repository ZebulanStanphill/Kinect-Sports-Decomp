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

extern int LZCOUNT();
extern int fn_8225F160();
extern void fn_822ABBF0();
extern unsigned int lbl_821ACF84;

void fn_822C4C28(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined **ppuStack_30;
  int *piStack_2c;
  int iStack_28;
  uint uStack_24;
  
  if ((param_3 != 0) || ((param_2 != 0 && (*(char *)(param_2 + 0xe0) != '\0')))) {
    iVar1 = fn_8225F160();
    uStack_24 = (uint)LZCOUNT(*(undefined4 *)(iVar1 + 0x40)) >> 5;
    ppuStack_30 = &lbl_821ACF84;
    piStack_2c = param_1;
    iStack_28 = param_2;
    fn_822ABBF0(*(int *)(((int *)param_1[7])[4] * 4 + *(int *)param_1[7]),&ppuStack_30);
    if (param_1[9] != param_2) {
      param_1[9] = param_2;
      *(uint *)(*(int *)(param_1[5] + 0x8c0) + 0x90) = (uint)(param_2 != 0);
      (**(code **)(*param_1 + 0x24))(param_1,param_2);
    }
  }
  return;
}
