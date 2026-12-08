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
typedef struct Sub_826E0230 { char pad[0x10]; unsigned flags; } Sub_826E0230;
typedef struct Ctx_826E0230 { char pad[0x1c]; void *heap; char pad2[0x2c]; int f4c; } Ctx_826E0230;
typedef struct Q8_826E0230 { char pad[0x24]; int f24; } Q8_826E0230;
typedef struct Q10_826E0230 { char pad[8]; Q8_826E0230 *f8; } Q10_826E0230;
typedef struct Obj_826E0230 { char pad[0x10]; Q10_826E0230 *f10; char f14[0xc]; Ctx_826E0230 *f20; } Obj_826E0230;
typedef struct Res_826E0230 { int a; void *b; } Res_826E0230;
extern unsigned fn_826A6A38(void);
extern void fn_826A9280(void *, const char *, unsigned);
extern void *fn_8267B890(void *, int, int);
extern void *fn_8276A370(void *);
extern void fn_8276A430(void *, Obj_826E0230 *, int *);
extern void *fn_8276DE20(void *);
extern void fn_8276E5F0(void *, Obj_826E0230 *, int *);
extern void *fn_8276AEB0(void *);
extern void fn_8276BB80(void *, Obj_826E0230 *, int *);
extern void fn_826F4898(Res_826E0230 *, Obj_826E0230 *, unsigned *, void *);
extern void fn_82687270(void *);
extern void fn_8267C4F0(void *);

void fn_826E0230(Obj_826E0230 *o, int *msg)
{
  unsigned id = fn_826A6A38() & 0xffff;
  Ctx_826E0230 *c;
  Sub_826E0230 *z;
  unsigned char big = 0;
  void *mem;
  void *obj;
  unsigned aux;
  Res_826E0230 res;

  fn_826A9280(o->f14, "  Font: id = %d\n", id);
  c = o->f20;
  big = 0;
  if ((z = c->f4c != 0 ? (Sub_826E0230 *)((char *)c + 0x4c) : 0) != 0 && (z->flags & 0x10) != 0) big = 1;
  if (msg[0] == 0x3ed) {
    mem = fn_8267B890(c->heap, 100, 0);
    obj = mem != 0 ? fn_8276A370(mem) : 0;
    fn_8276A430(obj, o, msg);
  } else if (((msg[0] != 0x30 && msg[0] != 0x4b) || big) || o->f10->f8->f24 == 0) {
    mem = fn_8267B890(c->heap, 0x40, 0);
    obj = mem != 0 ? fn_8276DE20(mem) : 0;
    fn_8276E5F0(obj, o, msg);
  } else {
    mem = fn_8267B890(c->heap, 0x6c, 0);
    obj = mem != 0 ? fn_8276AEB0(mem) : 0;
    fn_8276BB80(obj, o, msg);
  }
  aux = id;
  fn_826F4898(&res, o, &aux, obj);
  if (res.a == 0 && res.b != 0) fn_82687270(res.b);
  if (obj != 0) fn_8267C4F0(obj);
}
