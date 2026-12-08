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
extern void fn_83049F40(void *);
extern void fn_8304A420(void *);

struct Obj;
typedef struct OVT { char pad[0x20]; void (*f20)(struct Obj *); char pad2[4]; void (*f28)(struct Obj *, int, int, unsigned __int64 *); } OVT;
typedef struct Obj { OVT *vt; } Obj;
typedef struct Cfg { char pad[0xd4]; unsigned short w; } Cfg;
typedef struct S {
  char p0[8];
  Cfg *cfg;
  char p1[0x1c - 0xc];
  unsigned short f1c;
  char p2[0x2c - 0x1e];
  Obj *obj;
  int f30;
  int f34;
  char p3[0x54 - 0x38];
  int f54;
  char p4[0x5c - 0x58];
  int f5c;
  char p5[0x7c - 0x60];
  unsigned char f7c;
} S;

void fn_8304A878(S *s, int param_2)
{
  int pos;
  unsigned __int64 out;
  if (s->obj != 0) {
    s->obj->vt->f20(s->obj);
    if (param_2 == 0) {
      s->f34 = 0;
      s->f1c = s->cfg->w;
      s->f5c = 0;
      s->f7c = 0;
      fn_8304A420(s);
      fn_83049F40(s);
      pos = s->f54;
      s->obj->vt->f28(s->obj, pos, 0, &out);
      s->f30 = pos - (unsigned int)out;
    }
  }
}
