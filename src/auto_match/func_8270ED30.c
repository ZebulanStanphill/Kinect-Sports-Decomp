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
typedef struct O O;
typedef struct { int f0; void (*f4)(O *, int, int); void (*f8)(O *, int, int); } VT;
struct O { VT *vt; };
void fn_8270ED30(int param_1, int param_2, short param_3, int param_4, int param_5, int param_6)
{
  O *o = *(O **)(param_1 + 8);
  if (o == 0) return;
  if (param_6 == 5) { o->vt->f4(o, param_2, param_3); return; }
  if (param_6 != 6) return;
  (*(O **)(param_1 + 8))->vt->f8(*(O **)(param_1 + 8), param_2, param_3);
}
