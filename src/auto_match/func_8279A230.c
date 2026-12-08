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


//BODY
typedef struct { unsigned int **data; unsigned int size; } Vec_8279A230;
typedef struct { char pad[0x24]; Vec_8279A230 v; char pad2[0x13f - 0x2c]; unsigned char flags; } Obj_8279A230;

typedef struct { unsigned int val; unsigned int mask; } Ext_8279A230;

void fn_8279A230(Obj_8279A230 *o, unsigned int *x)
{
  Vec_8279A230 *v = &o->v;
  unsigned int i = 0;
  unsigned char found = 0;
  unsigned int off = 0;
  unsigned char done;
  unsigned int *p;
  unsigned int top;
  unsigned int val;
  unsigned int t;
  for (;;) {
    if (v == 0 || i >= v->size || (int)i < 0) {
      done = 1;
    } else {
      done = 0;
    }
    if (done) break;
    p = *(unsigned int **)(off + (char *)v->data);
    t = x[8];
    top = *p >> 31;
    if (top != 0) {
      val = p[1];
    } else {
      val = p[7];
    }
    if (t == val) {
      found = 1;
      if (top != 0) {
        p = p + 1;
        p[1] = p[1] | 0xffffff;
      } else {
        p[2] = -1;
      }
    } else if (found) {
      break;
    }
    if (i < v->size) {
      i = i + 1;
      off = off + 4;
    }
  }
  o->flags = o->flags | 1;
}
