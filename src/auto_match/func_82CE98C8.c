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
typedef struct E_82CE98C8 { unsigned __int64 q[16]; } E_82CE98C8;
typedef struct Q_82CE98C8 { E_82CE98C8 *data; int cap; int head; int p0c; int size; } Q_82CE98C8;
extern void fn_82CE96B0(Q_82CE98C8 *, int);

void fn_82CE98C8(Q_82CE98C8 *p, E_82CE98C8 *src)
{
  int n;
  Q_82CE98C8 *q;
  int h;
  int i;
  unsigned __int64 *ps;
  unsigned __int64 *pd;

  if (p->size >= p->cap) {
    n = p->cap;
    if (n == 0) n = 8; else n = n << 1;
    fn_82CE96B0(p, n);
  }
  q = p;
  if (q->head == 0) {
    q->head = q->cap;
  }
  h = q->head - 1;
  q->head = h;
  ps = (unsigned __int64 *)src - 1;
  pd = (unsigned __int64 *)(q->data + h) - 1;
  i = 16;
  do {
    ps++;
    pd++;
    *pd = *ps;
    i--;
  } while (i != 0);
  q->size = q->size + 1;
}
