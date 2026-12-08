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
extern void _blkmov(void *, void *, unsigned);
extern int fn_82FF4A38(unsigned, int, int, int);
extern int fn_83014F10(void *, int);
extern unsigned int lbl_83264304;


typedef struct Elem_83014400 { unsigned a; int b, c; } Elem_83014400;
typedef struct Vec_83014400 { Elem_83014400 *first; Elem_83014400 *last; } Vec_83014400;
typedef struct Obj_83014400 {
  char pad0[0x10]; Vec_83014400 v; char pad1[4]; char cs[0x1c]; int f38; unsigned f3c; char pad2[0x10]; int f50;
  char pad3[0x18]; unsigned f6c; int f70; int f74;
} Obj_83014400;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
unsigned fn_83014400(Obj_83014400 *o, int *param_2, int *param_3)
{
  Vec_83014400 *v;
  Elem_83014400 *e;
  unsigned first, lastm;
  unsigned r;
  if (o->f3c == 0) return 0;
  o->f6c = 0;
  RtlEnterCriticalSection(o->cs);
  if (o->f38 != 0) {
    v = &o->v;
    if (v->last != v->first) {
      do {
        e = o->v.first;
        *param_3 = e->c;
        if (e->a != 0) {
          *(Elem_83014400 *)&o->f6c = *e;
          *param_2 = e->b;
          fn_83014F10(v, 0);
          break;
        }
        first = (unsigned)v->first;
        lastm = (unsigned)v->last - 0xc;
        if (first < lastm) _blkmov((void *)first, (void *)(first + 0xc), ((lastm - first - 1) / 0xc + 1) * 0xc);
        v->last = v->last - 1;
        fn_82FF4A38(lbl_83264304, o->f50, 0, *param_3);
      } while (v->last != v->first);
    }
    if (o->f6c == 0) o->f38 = 2;
  }
  r = o->f6c;
  RtlLeaveCriticalSection(o->cs);
  return r;
}
