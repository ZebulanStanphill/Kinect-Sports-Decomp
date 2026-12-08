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
extern int fn_82A9A4B8();
extern int fn_82A9A548();


typedef struct { void *data; uint size; uint cap; } Vec_82A9E4B0;
typedef struct { uint id; int pad[2]; Vec_82A9E4B0 v; } Ent_82A9E4B0;
typedef struct { uint id; uint a; uint b; uint c; int pad[3]; } Sub_82A9E4B0;
typedef struct { char pad[0x78]; Vec_82A9E4B0 *list; char pad2[0x14]; int err; } Obj_82A9E4B0;


static int Grow1_82A9E4B0(Vec_82A9E4B0 *l, uint i, int *perr)
{
  uint n;
  if (l->size <= i) {
    n = i + 1;
    if (n > l->cap) {
      fn_82A9A548(l,n,perr);
    }
    l->size = n;
    if (*perr < 0) {
      return 0;
    }
  }
  return 1;
}
static int Grow2_82A9E4B0(Vec_82A9E4B0 *l, uint i, int *perr)
{
  uint n;
  if (l->size <= i) {
    n = i + 1;
    if (n > l->cap) {
      fn_82A9A4B8(l,n,perr);
    }
    l->size = n;
    if (*perr < 0) {
      return 0;
    }
  }
  return 1;
}

void fn_82A9E4B0(Obj_82A9E4B0 *o,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)
{
  Ent_82A9E4B0 *e;
  Sub_82A9E4B0 *s;
  uint off;
  int *perr = &o->err;
  if (*perr >= 0) {
    if (!Grow1_82A9E4B0(o->list, param_2, perr)) return;
    e = (Ent_82A9E4B0 *)((char *)o->list->data + param_2 * 0x18);
    e->id = param_2;
    if (e->v.size <= param_3) {
      Vec_82A9E4B0 *v = &e->v;
      uint n = param_3 + 1;
      if (n > v->cap) {
        fn_82A9A4B8(v,n,perr);
      }
      v->size = n;
      if (*perr < 0) {
        return;
      }
    }
    off = param_3 * 0x1c;
    s = (Sub_82A9E4B0 *)((char *)e->v.data + off);
    s->id = param_3;
    s->a = param_4;
    s->b = param_5;
    s->c = param_6;
  }
}
