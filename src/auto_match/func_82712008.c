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

extern void fn_8267C498();
extern int fn_82711FA8();

undefined8 fn_82712008(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int *apiStack_20 [2];
  
  if (**(int **)(param_1 + 0xc) == 0) {
    uVar3 = 0;
  }
  else {
    fn_82711FA8(apiStack_20,**(int **)(param_1 + 0xc));
    if ((((apiStack_20[0] == (int *)0x0) ||
         (iVar1 = (**(code **)(*apiStack_20[0] + 0x9c))(apiStack_20[0]), iVar1 != 4)) ||
        (cVar2 = (**(code **)(*apiStack_20[0] + 0x170))(apiStack_20[0]), cVar2 == '\0')) ||
       (uVar3 = 1, apiStack_20[0] != param_2)) {
      uVar3 = 0;
    }
    if (apiStack_20[0] != (int *)0x0) {
      fn_8267C498(apiStack_20[0]);
    }
  }
  return uVar3;
}
