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

extern int fn_8280E890();
extern void fn_8280F098();

void fn_8280FFC0(undefined8 param_1,void *param_2,void *param_3,void *param_4,ulonglong param_5)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined1 auStack_50 [64];
  
  fn_8280E890(param_1,auStack_50);
  pvVar3 = param_4;
  if ((param_5 & 0xffffffff) == 0) {
    iVar1 = 0;
    pvVar2 = param_3;
  }
  else {
    pvVar2 = param_4;
    if ((param_5 & 0xffffffff) == 1) {
      iVar1 = 1;
      pvVar3 = param_2;
      param_2 = param_3;
    }
    else if ((param_5 & 0xffffffff) < 3) {
      iVar1 = 2;
      pvVar2 = param_2;
      pvVar3 = param_3;
      param_2 = param_4;
    }
    else if ((param_5 & 0xffffffff) == 4) {
      iVar1 = 4;
      pvVar3 = param_3;
    }
    else if ((param_5 & 0xffffffff) == 5) {
      iVar1 = 5;
      pvVar2 = param_2;
      param_2 = param_3;
    }
    else {
      if ((param_5 & 0xffffffff) != 6) {
        return;
      }
      iVar1 = 6;
      pvVar2 = param_3;
      pvVar3 = param_2;
      param_2 = param_4;
    }
  }
  fn_8280F098(auStack_50,iVar1,param_2,pvVar2,pvVar3);
  return;
}
