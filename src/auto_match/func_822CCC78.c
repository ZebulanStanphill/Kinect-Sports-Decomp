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

extern int fn_82507908();
extern int fn_82535298();
extern int fn_825354B8();
extern void fn_82536288();

void fn_822CCC78(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 auStack_20 [4];
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar1 = (undefined4 *)fn_82507908(*(int *)(param_1 + 0x1c),param_2);
    if (puVar1 != (undefined4 *)0x0) {
      auStack_20[0] = *puVar1;
      if (*(int *)(param_1 + 0x34) == 0) {
        auStack_20[0] =
             fn_82535298(auStack_20,**(undefined4 **)(param_1 + 8),0xffffffff83296bc0,
                         0xffffffff83296bd0);
      }
      else {
        auStack_20[0] =
             fn_825354B8(auStack_20,*(int *)(param_1 + 0x34),0,**(undefined4 **)(param_1 + 8),
                         0xffffffff83296bc0,0xffffffff83296bd0);
      }
      fn_82536288(auStack_20);
    }
  }
  return;
}
