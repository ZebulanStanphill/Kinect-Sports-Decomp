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
extern void fn_828E64F8(void *, void *);
extern void fn_828E7CC0(void *);
extern void RtlInitializeCriticalSection(void *);
extern char lbl_82027494[];

typedef struct { char pad[0x18]; char second[0x20]; } Sub_828E8BE8;
typedef struct {
  void *vt;
  unsigned char flag;
  char pad5[3];
  int a8;
  int ac;
  Sub_828E8BE8 sub;
  char cs[0x1c];
  int p64;
  unsigned char b68;
} Obj_828E8BE8;

Obj_828E8BE8 *fn_828E8BE8(Obj_828E8BE8 *self, Sub_828E8BE8 *src)
{
  Sub_828E8BE8 *p;
  self->flag = 1;
  p = &self->sub;
  self->a8 = 0;
  self->ac = 0;
  self->vt = lbl_82027494;
  fn_828E7CC0(p);
  fn_828E64F8(p->second, src->second);
  RtlInitializeCriticalSection(self->cs);
  self->p64 = 0;
  self->b68 = 0;
  return self;
}
