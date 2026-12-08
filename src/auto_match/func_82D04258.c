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
static __forceinline int lw(int c) { if (c >= 65 && c <= 90) c += 32; return c; }
int fn_82D04258(char **param_1, char *param_2)
{
  char *h = *param_1;
  int i = 0;
  int j;
  unsigned char b;
  if (*h != 0) {
    do {
      j = 0;
      b = *param_2;
      if ((char)b != 0) do {
        if ((char)lw((char)h[i + j]) != (char)lw((char)b)) break;
        j++;
        b = param_2[j];
      } while (b != 0);
      if (param_2[j] == 0) return i;
      i++;
    } while (h[i] != 0);
  }
  return -1;
}
