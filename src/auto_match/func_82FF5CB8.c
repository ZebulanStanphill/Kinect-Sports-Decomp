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
//BODY
typedef struct { unsigned int *begin; unsigned int *end; } V;

int fn_82FF5CB8(V *v, unsigned int x)
{
  unsigned int *b = v->begin;
  unsigned int *e = v->end;
  unsigned int *it;
  for (it = b; it != e && *it != x; it++) ;
  if (it != e) {
    if ((unsigned)(e - b) > 1) *it = e[-1];
    v->end = v->end - 1;
    return 1;
  }
  return 2;
}