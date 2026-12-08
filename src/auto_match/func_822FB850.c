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
extern void fn_8223B688(void *, int);
extern void fn_822C70F0(void *);
extern char lbl_821AE848[];

typedef struct Fn_822FB850 Fn_822FB850;
typedef struct { void (*clone)(void *, void *); } FnVt_822FB850;
typedef struct { FnVt_822FB850 *vt; } FnImpl_822FB850;
struct Fn_822FB850 {
  char pad0[0x10];
  FnImpl_822FB850 *impl;
};
typedef struct {
  void *vt;
  char pad[0x4c];
  int isEmpty;
  int p54;
  int p58;
  char name[0x1c];
  int p78;
  char pad7c[4];
  struct { char buf[0x10]; void *copy; } sub;
} Obj_822FB850;

Obj_822FB850 *fn_822FB850(Obj_822FB850 *self, int a2, int a3, int p4, int p5, int p6, Fn_822FB850 *fn)
{
  struct { char buf[0x10]; void *copy; } *sub;
  void *dst;
  fn_822C70F0(self);
  self->p54 = p4;
  self->p58 = p4 + 0x24;
  self->vt = lbl_821AE848;
  fn_8223B688(self->name, p5);
  self->p78 = p6;
  sub = &self->sub;
  if (fn->impl == 0) {
    sub->copy = 0;
  } else {
    dst = sub;
    if ((Fn_822FB850 *)fn->impl != fn) dst = 0;
    sub->copy = (void *)((int (*)(void *, void *))fn->impl->vt->clone)(fn->impl, dst);
  }
  self->isEmpty = p6 == 0;
  return self;
}
