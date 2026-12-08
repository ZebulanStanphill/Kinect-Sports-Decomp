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
extern void fn_83084210(unsigned char *, unsigned int, int, int, int);


unsigned char * fn_83085130(unsigned char *param_1,int param_2,unsigned int *param_3,int param_4,
                    int param_5,int param_6)

{
  unsigned int iVar1;
  unsigned char cVar2;
  int result;
  unsigned char acStack_40;
  
  *param_1 = '\0';
  if (0 < (int)param_2) {
    unsigned int *items = param_3;
    int count = param_2;
    do {
      iVar1 = *items;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        fn_83084210(&acStack_40,iVar1,param_4,param_5,param_6);
        if (*param_1 || acStack_40) result = 1;
        else result = 0;
        *param_1 = (unsigned char)result;
      }
      count = count - 1;
      items = items + 1;
    } while (count != 0);
  }
  return param_1;
}

