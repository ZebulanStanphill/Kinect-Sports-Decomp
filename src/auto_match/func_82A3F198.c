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
extern int fn_82A3BE50();
extern int fn_82A3F4C8();
int fn_82A3F198(char *self)
{
  int i;
  unsigned char c;
  for (i = 0; i < 8; i++) {
    ((unsigned char *)self)[0xe34 + i] = fn_82A3BE50(self, 3);
  }
  if (self[0x2eb7]) return 0;
  c = fn_82A3F4C8(self, self + 0xe34, self + 0xdb4);
  return c > 0;
}
