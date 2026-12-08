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
typedef struct LN_82EE8BB8 { struct LN_82EE8BB8 *next; struct LN_82EE8BB8 *prev; } LN_82EE8BB8;
typedef struct { int size; LN_82EE8BB8 head; } List_82EE8BB8;
typedef struct {
  void *vt0, *vt1, *vt2;
  int f0c, f10;
  char pad14[4];
  char cs[0x48 - 0x18];
  int f48;
  char pad4c[4];
  List_82EE8BB8 list;
  char inner[0x98 - 0x5c];
  int f98, f9c, fa0, fa4, fa8, fac, fb0;
} Obj_82EE8BB8;
extern unsigned lbl_8215FF54[], lbl_8215FF68[], lbl_8215FF7C[];
extern void fn_82E50C30(void *);

Obj_82EE8BB8 *fn_82EE8BB8(Obj_82EE8BB8 *p)
{
  List_82EE8BB8 *l;
  p->vt0 = lbl_8215FF7C;
  p->vt1 = lbl_8215FF54;
  p->vt2 = lbl_8215FF68;
  p->f0c = 0;
  p->f10 = 0;
  p->f48 = 0;
  RtlInitializeCriticalSection(p->cs);
  l = &p->list;
  l->size = 0;
  l->head.prev = &l->head;
  l->head.next = &l->head;
  fn_82E50C30(p->inner);
  p->f98 = 0;
  p->f9c = 0;
  p->fa0 = 0;
  p->fa4 = 0;
  p->fa8 = 2;
  p->fac = 0;
  p->fb0 = 0;
  return p;
}
