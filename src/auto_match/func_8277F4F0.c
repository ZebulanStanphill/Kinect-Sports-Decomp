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
typedef struct Elem_8277F4F0 {
  unsigned v;
  struct Elem_8277F4F0 *p;
} Elem_8277F4F0;

typedef struct Deq_8277F4F0 {
  unsigned size;
  int pad4, pad8;
  Elem_8277F4F0 **map;
} Deq_8277F4F0;

typedef struct Iter_8277F4F0 {
  Elem_8277F4F0 *ptr;
  unsigned pos;
  unsigned a;
  unsigned b;
} Iter_8277F4F0;

typedef struct Obj_8277F4F0 {
  char pad[0x164];
  Deq_8277F4F0 deq;
} Obj_8277F4F0;

extern void fn_8277E590(Deq_8277F4F0 *, Elem_8277F4F0 *);

void fn_8277F4F0(Obj_8277F4F0 *o, Iter_8277F4F0 *it, unsigned val)
{
  Elem_8277F4F0 e;
  Deq_8277F4F0 *d;
  e.v = val;
  e.p = 0;
  if (it->ptr == 0) {
    unsigned idx;
    Elem_8277F4F0 *blk;
    d = &o->deq;
    fn_8277E590(d, &e);
    idx = d->size - 1;
    blk = d->map[idx >> 10];
    it->b = -1;
    it->a = -1;
    it->ptr = blk + (idx & 0x3ff);
  } else {
    unsigned off = it->pos & 0x3ff;
    Elem_8277F4F0 *blk = o->deq.map[it->pos >> 10];
    unsigned idx;
    Elem_8277F4F0 *cell = blk + off;
    if (cell->v == val) return;
    d = &o->deq;
    fn_8277E590(d, &e);
    idx = d->size - 1;
    cell->p = d->map[idx >> 10] + (idx & 0x3ff);
    it->b = it->a;
    it->a = it->pos;
  }
  it->pos = d->size - 1;
}
