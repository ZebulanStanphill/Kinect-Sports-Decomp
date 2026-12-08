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
extern void fn_827B19D8(int, unsigned char *);

int fn_827B1F18(int *param_1, int x, int y)
{
  unsigned char b[1];
  int r;

  if (!(x < -0x20 || x > 0x1f || y < -0x20 || y > 0x1f)) {
    b[0] = (x << 4) | 4;
    fn_827B19D8(*param_1, b);
    b[0] = (y << 2) | ((x >> 4) & 3);
    fn_827B19D8(*param_1, b);
    r = 2;
  } else if (!(x < -0x200 || x > 0x1ff || y < -0x200 || y > 0x1ff)) {
    b[0] = (x << 4) | 5;
    fn_827B19D8(*param_1, b);
    b[0] = (y << 6) | ((x >> 4) & 0x3f);
    fn_827B19D8(*param_1, b);
    b[0] = y >> 2;
    fn_827B19D8(*param_1, b);
    r = 3;
  } else if (!(x < -0x2000 || x > 0x1fff || y < -0x2000 || y > 0x1fff)) {
    b[0] = (x << 4) | 6;
    fn_827B19D8(*param_1, b);
    b[0] = x >> 4;
    fn_827B19D8(*param_1, b);
    b[0] = (y << 2) | ((x >> 12) & 3);
    fn_827B19D8(*param_1, b);
    b[0] = y >> 6;
    fn_827B19D8(*param_1, b);
    r = 4;
  } else {
    b[0] = (x << 4) | 7;
    fn_827B19D8(*param_1, b);
    b[0] = x >> 4;
    fn_827B19D8(*param_1, b);
    b[0] = (y << 6) | ((x >> 12) & 0x3f);
    fn_827B19D8(*param_1, b);
    b[0] = y >> 2;
    fn_827B19D8(*param_1, b);
    b[0] = y >> 10;
    fn_827B19D8(*param_1, b);
    r = 5;
  }
  return r;
}
