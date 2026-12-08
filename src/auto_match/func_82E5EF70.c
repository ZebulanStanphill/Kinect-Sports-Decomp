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
extern char lbl_8214BFF0[];
extern int fn_82E4FE40();
extern int fn_82E5A2E0();
extern int fn_82E5EE70();


int fn_82E5EF70(int *param_1,unsigned int param_2,unsigned int param_3)

{
  int iVar1;
  int lVar2;
  struct { unsigned short value; unsigned int data; unsigned int size; } locals;
  unsigned int *data = &locals.data;
  
  if (((param_1 == (int *)0x0) || ((param_2 & 0xffffffff) == 0)) || ((param_3 & 0xffffffff) == 0)) {
    return -0x7fffbffd;
  }
  else {
    lVar2 = 0;
    locals.data = 0;
    locals.size = 0;
    locals.value = 0;
    iVar1 = (*(code *)(*param_1 + 0x34))(param_1,lbl_8214BFF0,data,&locals.size);
    if ((iVar1 == 0) && (lVar2 = fn_82E5EE70(param_2,locals.data,&locals.value), lVar2 >= 0)) {
      lVar2 = fn_82E5A2E0(param_3,locals.value);
    }
    fn_82E4FE40(locals.data);
  }
  return lVar2;
}

