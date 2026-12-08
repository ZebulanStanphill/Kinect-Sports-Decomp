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

void fn_82F02A98(char *p, int n)
{
#define D(o) (*(int *)(p + (o)))
  char *s = p + n * 0x58;
#define S(o) (*(int *)(s + (o)))
  int *a = (int *)(p + 0x548);
  int *b = (int *)(p + 0x330);
D(0x548) = S(0x6a8);
D(0x554) = S(0x6ac);
D(0x550) = S(0x6b0);
D(0x55c) = S(0x6b4);
D(0x330) = D(0x548);
D(0x338) = D(0x550);
b[3] = D(0x55c);
b[1] = D(0x554);
  D(0x31c) = S(0x6b8);
  D(0x320) = S(0x6bc);
  D(0x324) = D(0x31c) * D(0x320);
  D(0x54c) = S(0x6c0);
  D(0x558) = S(0x6c4);
  D(0x560) = S(0x6c8);
  D(0x340) = S(0x6cc);
  D(0x2d0) = S(0x6d0);
  { int t = D(0x2d0) * 0x600; if (t < 0x1800) t = 0x1800; D(0x1a4c) = t; }
  D(0x2d4) = S(0x6d4);
  D(0x2d8) = S(0x6d8);
  D(0x2dc) = S(0x6dc);
  D(0x564) = S(0x6e0);
  D(0x568) = S(0x6e4);
  D(0x56c) = S(0x6e8);
  D(0x570) = S(0x6ec);
  D(0x574) = S(0x6f0);
  D(0x578) = S(0x6f4);
  D(0x57c) = S(0x6f8);
  D(0x580) = S(0x6fc);
  D(0x584) = D(0x568) << 4;
  D(0x310) = D(0x14) + D(0x574);
}