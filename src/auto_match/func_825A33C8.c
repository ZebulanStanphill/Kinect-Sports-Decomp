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
extern int fn_825A4550(void *);
extern int *fn_82CE5410(void);
extern int fn_82BA02A8(void *);
extern int fn_82CEA4B8(void *, int);
extern unsigned int lbl_821C7FB8;
extern unsigned int lbl_821C7FC0;

typedef struct Alloc_825A33C8 { struct AVT_825A33C8 *vt; } Alloc_825A33C8;
typedef struct AVT_825A33C8 { int pad[4]; void (*free)(Alloc_825A33C8 *, void *, unsigned, int); } AVT_825A33C8;
typedef struct Arr_825A33C8 { char *data; int size; unsigned cap; } Arr_825A33C8;
typedef struct Item_825A33C8 { char pad[0x40]; Arr_825A33C8 a; char pad2[0x14]; } Item_825A33C8;
typedef struct Elem_825A33C8 { char pad0[0xc]; unsigned flag; char pad1[0xc]; Arr_825A33C8 items; } Elem_825A33C8;
typedef struct Obj_825A33C8 { unsigned vt; Arr_825A33C8 elems; char thing[0xc]; Arr_825A33C8 arr2; } Obj_825A33C8;

static __forceinline void ArrFree_825A33C8(Arr_825A33C8 *a, Alloc_825A33C8 *al, int sz)
{
  a->size = 0;
  if ((a->cap & 0x80000000) == 0) al->vt->free(al, a->data, a->cap & 0x3fffffff, sz);
  a->data = 0;
  a->cap = 0x80000000;
}

void fn_825A33C8(Obj_825A33C8 *self)
{
  int i, j, n;
  Elem_825A33C8 *e;
  Item_825A33C8 *it;
  Arr_825A33C8 *a;
  Alloc_825A33C8 *al;
  int *t;

  self->vt = (unsigned)&lbl_821C7FC0;
  for (i = 0; i < self->elems.size; i++) {
    e = (Elem_825A33C8 *)(self->elems.data + i * 0x28);
    if (e->flag != 0) {
      t = fn_82CE5410();
      fn_82CEA4B8(e, t[4]);
      fn_82BA02A8(e);
      for (j = 0; j < ((Elem_825A33C8 *)(self->elems.data + i * 0x28))->items.size; j++) {
        it = (Item_825A33C8 *)(((Elem_825A33C8 *)(self->elems.data + i * 0x28))->items.data + j * 0x60);
        ArrFree_825A33C8(&it->a, *(Alloc_825A33C8 **)((char *)fn_82CE5410() + 0x10), 4);
      }
      a = &((Elem_825A33C8 *)(self->elems.data + i * 0x28))->items;
      al = *(Alloc_825A33C8 **)((char *)fn_82CE5410() + 0x10);
      n = a->size;
      if (n > 0) {
        it = (Item_825A33C8 *)a->data;
        do {
          ArrFree_825A33C8(&it->a, *(Alloc_825A33C8 **)((char *)fn_82CE5410() + 0x10), 4);
          it++;
        } while (--n != 0);
      }
      ArrFree_825A33C8(a, al, 0x60);
    }
  }
  a = &self->arr2;
  al = *(Alloc_825A33C8 **)((char *)fn_82CE5410() + 0x10);
  for (j = 0; j < self->arr2.size; j++) ;
  ArrFree_825A33C8(a, al, 0xc);
  t = fn_82CE5410();
  fn_82CEA4B8(self->thing, t[4]);
  fn_82BA02A8(self->thing);
  a = &self->elems;
  al = *(Alloc_825A33C8 **)((char *)fn_82CE5410() + 0x10);
  n = self->elems.size;
  if (n > 0) {
    e = (Elem_825A33C8 *)a->data;
    do { fn_825A4550(e); e++; } while (--n != 0);
  }
  ArrFree_825A33C8(a, al, 0x28);
  self->vt = (unsigned)&lbl_821C7FB8;
}
