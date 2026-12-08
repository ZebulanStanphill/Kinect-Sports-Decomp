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
typedef struct { int v[9]; } B36_82FFE470;
extern unsigned char fn_82FFE1C8();
B36_82FFE470 *fn_82FFE470(unsigned *param_1, B36_82FFE470 *param_2)
{
  unsigned n;
  unsigned *m;
  if (fn_82FFE1C8() != 0) {
    if (param_1[1] == 0) {
      *param_1 = param_1[2];
    } else {
      *(unsigned *)param_1[1] = param_1[2];
    }
    n = param_1[2];
    param_1[1] = n;
    param_1[2] = *(unsigned *)n;
    *(unsigned *)n = 0;
    m = (unsigned *)param_1[1];
    param_1[5] = param_1[5] + 1;
    *(B36_82FFE470 *)(m + 1) = *param_2;
    return (B36_82FFE470 *)(m + 1);
  }
  return 0;
}
