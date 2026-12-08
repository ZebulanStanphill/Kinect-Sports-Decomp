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
typedef struct Ent_822B16F8 {
  char pad[0x10];
  int f10;
} Ent_822B16F8;
typedef struct Arr_822B16F8 {
  Ent_822B16F8 **base;
  int pad4[3];
  int idx;
} Arr_822B16F8;
typedef struct Obj_822B16F8 {
  char pad[0x41c];
  int f41c;
  char pad420[8];
  float f428;
} Obj_822B16F8;
typedef struct Ctx_822B16F8 {
  int pad0[3];
  Arr_822B16F8 *arr;
  Obj_822B16F8 *obj;
} Ctx_822B16F8;

extern int *fn_82368C30(Obj_822B16F8 *);
extern void fn_8236A928(Obj_822B16F8 *, int *, int);
extern void fn_8236BA88(Arr_822B16F8 *);
extern float lbl_82193AD8[];

void fn_822B16F8(Ctx_822B16F8 *p)
{
  Obj_822B16F8 *o;
  int *e;

  o = p->obj;
  e = fn_82368C30(o);
  if (e != 0 && e[0xb] == p->arr->base[p->arr->idx]->f10) {
    int k = o->f41c;
    if (k > 0 && (k <= 2 || k == 10) && o->f428 < lbl_82193AD8[10]) {
      fn_8236A928(o, e, 4);
      return;
    }
  }
  fn_8236BA88(p->arr);
}
