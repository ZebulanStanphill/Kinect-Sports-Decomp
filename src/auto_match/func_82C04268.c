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
typedef struct { int f0, f4, f8; void (*f0c)(O *); int pad[((0x14-0x10)/4)]; void (*f14)(O *); } VTa;
typedef struct { void (*f[0x20])(O *); } VT;
struct O { VT *vt; int pad[0x4b]; unsigned long long q130; int pad2; int f13c; };
int fn_82C04268(O *p, unsigned long long q)
{
  p->vt->f[3](p);
  p->f13c = 1;
  p->q130 = q;
  p->vt->f[0x78/4](p);
  p->vt->f[5](p);
  return 0;
}
