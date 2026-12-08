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
extern void fn_82B8F208(void *, int);

typedef struct Item_82AC64B8 { int pad[12]; unsigned a : 9; unsigned b : 1; unsigned c : 1; unsigned d : 1; unsigned e : 20; } Item_82AC64B8;
typedef struct Node_82AC64B8 { int value; struct Node_82AC64B8 *next; } Node_82AC64B8;
typedef struct Cur_82AC64B8 { int pad; Node_82AC64B8 *f4; Node_82AC64B8 *f8; Node_82AC64B8 *fc; int f10; int f14; char pad2[1]; char f19; } Cur_82AC64B8;

int fn_82AC64B8(Cur_82AC64B8 *o)
{
  Node_82AC64B8 *n;
  int iVar2;
  int r;
  char c;

  while (1) {
    n = o->f8;
    if (n != 0) {
      r = o->f8->value;
      o->fc = 0;
      do {
        n = n->next;
        o->f8 = n;
        if (n == 0) return r;
      } while ((unsigned char)((Item_82AC64B8 *)n->value)->b != 0 || (unsigned char)((Item_82AC64B8 *)n->value)->d == 0);
      return r;
    }
    n = o->f4;
    o->f10 = 0;
    o->f14 = 0;
    if (n != 0) {
      iVar2 = (int)n->next;
      o->fc = n;
      c = o->f19;
      fn_82B8F208(o, ((int *)n)[3]);
      if (c == 0) return iVar2;
    } else return 0;
  }
}
