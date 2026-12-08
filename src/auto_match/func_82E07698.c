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


typedef struct Elem_82E07698 { int a; unsigned short b; unsigned short c; int d; } Elem_82E07698;
typedef struct List_82E07698 { Elem_82E07698 *data; int count; } List_82E07698;

int fn_82E07698(unsigned int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  unsigned short *psVar4;

  iVar1 = param_1[1];
  if (iVar1 == param_2[1]) {
    iVar3 = 0;
    if (0 < iVar1) {
      param_1 = (unsigned int *)*param_1;
      psVar4 = (unsigned short *)(*param_2 + 6);
      iVar2 = *param_2 - (int)param_1;
      do {
        if (psVar4[-1] != *(unsigned short *)(param_1 + 1)) {
          return 0;
        }
        if (*psVar4 != *(unsigned short *)((int)param_1 + 6)) {
          return 0;
        }
        if (*param_1 != *(unsigned int *)((int)psVar4 - 6)) {
          return 0;
        }
        if (*(unsigned int *)(psVar4 + 1) != param_1[2]) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        param_1 = param_1 + 3;
        psVar4 = psVar4 + 6;
      } while (iVar3 < iVar1);
    }
    return 1;
  }
  return 0;
}
