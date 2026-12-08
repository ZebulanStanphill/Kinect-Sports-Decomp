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
typedef struct Sub_82D901D0 { char pad[0x25]; unsigned char kind:2; unsigned char rest:6; } Sub_82D901D0;
typedef struct Item_82D901D0 { int pad[2]; Sub_82D901D0 *sub; } Item_82D901D0;
typedef struct Impl_82D901D0 {
  char pad[0x8c];
  int f8c;
  int f90;
  int f94;
  char pad1[1 + 3];
  unsigned char f9c;
  char pad2[3];
  int fa0;
  int fa4;
} Impl_82D901D0;
typedef struct Elem_82D901D0 { Item_82D901D0 *item; char pad[0x2c]; } Elem_82D901D0;
typedef struct Self_82D901D0 {
  int pad0[2];
  Impl_82D901D0 *impl;
  char pad[0xac - 0xc];
  Elem_82D901D0 *arr1;
  unsigned short n1;
  short padx;
  Item_82D901D0 **arr2;
  unsigned n2;
} Self_82D901D0;
typedef struct Vec_82D901D0 { Item_82D901D0 **data; int size; int cap; } Vec_82D901D0;
typedef struct Alloc_82D901D0 { char pad[0x10]; int h; } Alloc_82D901D0;
extern void fn_82CE4040(Item_82D901D0 *);
extern Alloc_82D901D0 *fn_82CE5410(void);
extern void fn_82CE63B0(int, Vec_82D901D0 *, int);
extern void fn_82D80C18(Impl_82D901D0 *);
extern void fn_82D80C30(Impl_82D901D0 *);
extern void fn_82DBBDA8(Item_82D901D0 *);

static __forceinline void Collect(Impl_82D901D0 *impl, Item_82D901D0 *o, Vec_82D901D0 *v)
{
  Alloc_82D901D0 *a;
  fn_82CE4040(o);
  o->sub->kind = 1;
  if (impl->f94 != 0) {
    fn_82DBBDA8(o);
  } else {
    impl->f94 = 1;
    fn_82DBBDA8(o);
    if (--impl->f94 == 0 && impl->f9c == 0) {
      if (impl->f8c != 0) {
        fn_82D80C18(impl);
      }
      if (impl->fa4 == 1 && impl->f90 != 0) {
        fn_82D80C30(impl);
      }
    }
  }
  a = fn_82CE5410();
  if (v->size == (v->cap & 0x3fffffff)) {
    fn_82CE63B0(a->h, v, 4);
  }
  v->data[v->size] = o;
  v->size = v->size + 1;
}

void fn_82D901D0(Self_82D901D0 *self, Vec_82D901D0 *v)
{
  Impl_82D901D0 *impl = self->impl;
  int i;
  for (i = self->n1 - 1; i >= 0; i--) {
    Collect(impl, self->arr1[i].item, v);
  }
  for (i = self->n2 - 1; i >= 0; i--) {
    Collect(impl, self->arr2[i], v);
  }
}
