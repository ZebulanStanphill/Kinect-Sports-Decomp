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
extern int fn_82FA5190(unsigned int, void *);
extern int fn_8302B350(void *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned int lbl_831BC768;
extern char *lbl_832642E0;

typedef struct Obj_8302B3D0 {
  void (**vt)(void *, int);
  int refs;
  int pad[8];
  unsigned int flags;
} Obj_8302B3D0;

int fn_8302B3D0(Obj_8302B3D0 *self)
{
  void *cs;
  int n;
  unsigned int h;

  cs = (self->flags & 0x40000000) ? lbl_832642E0 + 0x350 : lbl_832642E0 + 0x328;
  RtlEnterCriticalSection(cs);
  self->refs--;
  n = self->refs;
  if (n == 0) {
    fn_8302B350(self);
    h = lbl_831BC768;
    self->vt[0](self, 0);
    fn_82FA5190(h, self);
  }
  RtlLeaveCriticalSection(cs);
  return n;
}
