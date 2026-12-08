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
extern int fn_827BA7C0();


typedef struct { short a, b; } Pair_827BA890;
typedef struct { int pad[4]; Pair_827BA890 **tab2; int n2; int *pad2; Pair_827BA890 **tab; } Q_827BA890;

void fn_827BA890(int param_1,short param_2,short param_3)
{
  unsigned int uVar3;
  int *c; int *q;
  Pair_827BA890 *e;
  Pair_827BA890 p;
  unsigned int n;
  int a = param_2; short b = param_3;
  p.a = a; p.b = b;
  n = *(unsigned int *)(param_1 + 0x14) - 1;
  e = (Pair_827BA890 *)(*(int *)(((n >> 4) & 0xffffffc) + *(int *)(param_1 + 0x20)) + ((n << 2) & 0xfc));
  if ((short)a != e->a || b != e->b) {
    fn_827BA7C0(param_1 + 0x14, &p);
    uVar3 = *(unsigned int *)(param_1 + 4) - 1;
    c = (int *)(*(int *)(((uVar3 >> 2) & 0x3ffffffc) + *(int *)(param_1 + 0x10)) + ((uVar3 * 8) & 0x78)); q = c + 1; *q = *q + 1;
  }
}
