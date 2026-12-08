typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82248B90();
extern __declspec(noreturn) void fn_82F63108(void);
extern unsigned int lbl_821BE8B4;


void fn_82486F40(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *apiStack_40[1];
  struct { undefined **vtable; unsigned value; int pad[2]; undefined ***target; } callback;
  piVar1 = *(int **)(param_1 + 8);
  callback.value = param_2;
  callback.target = &callback.vtable;
  callback.vtable = &lbl_821BE8B4;
  apiStack_40[0] = (int *)*piVar1;
  if (apiStack_40[0] != piVar1) {
    do {
      if (callback.target == (undefined ***)0x0) {
                    /* WARNING: Subroutine does not return */
        fn_82F63108();
      }
      iVar2 = ((code)(*callback.target)[1])(callback.target,apiStack_40[0] + 4);
    } while ((iVar2 != 0) && (fn_82248B90(apiStack_40), apiStack_40[0] != piVar1));
    if (callback.target == (undefined ***)0x0) {
      return;
    }
  }
  iVar2 = (int)&callback.vtable + -(int)callback.target;
  ((code)(*callback.target)[3])
            (callback.target,callback.target != &callback.vtable);
  return;
}

