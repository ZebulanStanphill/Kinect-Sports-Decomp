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

extern int _push_back___vector_UElement_82494B00__V__allocator_UElement_82494B00___std___std__QAAXABUElement_82494B00___Z();
extern int fn_8248F890();
extern int fn_824944A0();
extern int fn_824985E8();

void fn_82494648(int param_1,int *param_2)

{
  int iVar1;
  int *apiStack_20 [2];
  
  if (*(int *)(*param_2 + 0x10) != 0) {
    fn_824944A0(apiStack_20,*(undefined4 *)(*(int *)(param_1 + 4) + 4),
                *(undefined4 *)(*(int *)(param_1 + 4) + 8),param_2);
    if (apiStack_20[0] == *(int **)(*(int *)(param_1 + 4) + 8)) {
      iVar1 = fn_8248F890(0x68);
      if (iVar1 == 0) {
        apiStack_20[0] = (int *)0x0;
      }
      else {
        apiStack_20[0] =
             (int *)fn_824985E8(iVar1,param_2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x14));
      }
      (**(code **)(*apiStack_20[0] + 0xc))((double)**(float **)(param_1 + 8));
      _push_back___vector_UElement_82494B00__V__allocator_UElement_82494B00___std___std__QAAXABUElement_82494B00___Z
                ((ulonglong)*(uint *)(param_1 + 4) + 4,apiStack_20);
    }
    else {
      (**(code **)(*(int *)*apiStack_20[0] + 0xc))((double)**(float **)(param_1 + 8));
    }
  }
  return;
}
