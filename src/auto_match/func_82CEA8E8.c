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
typedef struct { int pad[2]; void (*f8)(void *, void *, int); } Vt_82CEA8E8;
typedef struct { Vt_82CEA8E8 *vt; } Heap_82CEA8E8;
typedef struct { char *data; int flags; int cap; } Tab_82CEA8E8;
typedef struct { __int64 k; __int64 v; } Ent;
void fn_82CEA8E8(Tab_82CEA8E8 *p, Heap_82CEA8E8 *heap)
{
  int n = p->cap + 1;
  int fl;
  int i;

  for (i = 0; i < n; i++) { Ent *e = (Ent *)(p->data + i * 16); e->k = -1; }
  fl = p->flags;
  p->flags = fl & (int)0x80000000;
  if ((fl & (int)0x80000000) != 0) return;
  heap->vt->f8(heap, p->data, (p->cap + 1) * 16);
}
