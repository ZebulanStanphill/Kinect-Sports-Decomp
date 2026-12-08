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
extern void fn_8267BE38(void *);
extern void fn_826824B0(void *);
extern void fn_826AE4E8(void *, int);

typedef struct Nd { char pad[0x80]; struct Nd *next; } Nd;
typedef struct D { unsigned int **cur; unsigned int **first; int p8; int pc; Nd **map; int n; int p18; Nd *fl; } D;

void fn_826D1970(D *p)
{
  Nd *nx;
  Nd *node;
  unsigned int *e;
  fn_826AE4E8(p, ((p->n - 1) << 5) + (p->cur - p->first));
  e = *p->cur;
  if (e != 0) {
    fn_826824B0(e);
  }
  node = p->map[p->n - 1];
  node->next = p->fl;
  p->fl = node;
  do {
    nx = p->fl->next;
    fn_8267BE38(p->fl);
    p->fl = nx;
  } while (nx != 0);
  fn_8267BE38(p->map);
}
