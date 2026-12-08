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


typedef struct Slot {
  char pad0[0x20];
  int sz;
  int rem;
  char pad28[4];
  short prev;
  short next;
  char pad30[4];
  short nextFree;
  char pad36[10];
} Slot;
typedef struct Pool {
  char pad0[0x7c];
  Slot *slots;
  char pad80[2];
  short freeHead;
} Pool;

void fn_82819F70(Pool *p, short idx, int cut)
{
  Slot *tab;
  Slot *s;
  Slot *n;
  unsigned short ni;
  int d;
  int sz;
  unsigned short nx;

  tab = p->slots;
  s = &tab[idx];
  ni = tab[p->freeHead].nextFree;
  sz = s->sz;
  nx = *(unsigned short *)&s->next;
  p->freeHead = p->freeHead + 1;
  d = cut - sz;
  n = &tab[(short)ni];
  n->next = nx;
  n->prev = idx;
  if (s->next != -1) {
    tab[s->next].prev = ni;
  }
  s->next = ni;
  n->sz = s->sz + d;
  n->rem = s->rem - d;
  s->rem = d;
}
