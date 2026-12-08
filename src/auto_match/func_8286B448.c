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
typedef struct { char *ptr; char pad[12]; unsigned int size; unsigned int res; int pad2; } Str_8286B448;
extern int fn_822402F8();
extern int fn_8260D428();
extern int fn_8286B190();

void fn_8286B448(Str_8286B448 *first, int hole, int len, int val)
{
  int top = hole;
  int child;
  Str_8286B448 *r;
  Str_8286B448 *l;
  char *lp;
  unsigned int lsize;
  int cmp;

  while (child = (hole + 1) * 2, child < len) {
    r = first + child;
    l = r - 1;
    lsize = l->size;
    lp = l->res >= 16 ? l->ptr : (char *)l;
    cmp = fn_8260D428(r, 0, r->size, lp, lsize);
    if (cmp < 0) child--;
    fn_822402F8(first + hole, first + child);
    hole = child;
  }
  if (child == len) {
    fn_822402F8(first + hole, first + len - 1);
    hole = len - 1;
  }
  fn_8286B190(first, hole, top, val);
}



