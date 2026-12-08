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
extern int fn_826E8488(void *, void *);
extern int fn_826E8610(void *, void *);
extern void fn_82756288(int *, int);


void fn_82756FD0(int *param_1, void *param_2, int n, void *param_4, void *param_5)
{
  fn_82756288(param_1, n);
  if (n > 0) {
    int off = 0;
    do {
      int base = *param_1;
      int e;
      int v;
      *(int *)(base + off) = fn_826E8488(param_2, param_4);
      e = *param_1 + off;
      v = fn_826E8610(param_2, param_5);
      *(float *)(e + 4) = (float)v;
      off += 8;
    } while (--n != 0);
  }
}
