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
extern void *memcpy(void *, const void *, unsigned);
extern void *fn_82F6E1C8(unsigned, int);
extern void *fn_82F861E0(void *, unsigned, int);
int fn_82F84360(unsigned param_1, unsigned *param_2, void **param_3, void *param_4, unsigned *param_5)
{
  void *p;
  if (param_1 != *param_2) return 1;
    if (*param_3 == param_4) {
      p = fn_82F6E1C8(*param_2, 4);
      *param_3 = p;
      if (p == 0) return 0;
      *param_5 = 1;
      memcpy(*param_3, param_4, *param_2 << 1);
    } else {
      p = fn_82F861E0(*param_3, *param_2, 4);
      if (p == 0) return 0;
      *param_3 = p;
    }
    *param_2 = *param_2 << 1;
  return 1;
}
