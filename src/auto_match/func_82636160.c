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
typedef struct { uint lo; uint hi; } Rec2;
typedef struct { int idx; char pad[0x5c]; int f60; char pad2[0x18]; Rec2 *recs; uint n; } Ctx;
uint fn_82636160(int *param_1)
{
  Ctx *c = (Ctx *)((char *)param_1 + param_1[0] * 0x26d0);
  Rec2 *r;
  uint t;
  if (c->n != 0) {
    if (c->f60 < 0) r = 0; else r = c->recs + c->n - 1;
    t = r->hi >> 12 & 0xf;
    if (t != 0 && (t <= 6 || (t > 12 && t <= 14))) {
      return r->lo >> 12 & 7;
    }
  }
  return 0;
}
