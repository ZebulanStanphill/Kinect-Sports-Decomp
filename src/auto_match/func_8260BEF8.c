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
extern void fn_822315A0(void *);
extern void fn_8251F468(void *, void *, int, int, int, int, int);
extern char *fn_827D5070(void *);

void fn_8260BEF8(void **o, int unused, int a)
{
  char *p;
  for (p = fn_827D5070(*o); *(unsigned short *)(p + 4) != 0; p = p + *(unsigned short *)p)
    ;
  if (*(unsigned *)(p + 0x48) != 0) {
    fn_8251F468(p + 0x48, p + 0x4c, -1, a, 0, 0, 0);
  } else {
    *(unsigned *)(p + 0x4c) = 0;
  }
  if (o[1] != 0) fn_822315A0(o[1]);
}
