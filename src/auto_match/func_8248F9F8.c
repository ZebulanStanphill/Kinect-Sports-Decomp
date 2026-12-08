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
typedef struct {
  char pad[0xc];
  int *begin;
  int *end;
  char pad2[0x1c - 0x14];
  int lo;
  int hi;
  char pad3[0x30 - 0x24];
  int f30;
} Obj_8248F9F8;
extern void fn_8248FCC8(int *, int *, int);
extern void fn_8257A9F0(void *, int *);

void fn_8248F9F8(Obj_8248F9F8 *o, int v, int flag)
{
  unsigned char b;

  if (o->lo == -1) {
    o->hi = v;
    o->lo = v;
  } else if (v > o->hi) {
    o->hi = v;
  } else if (v < o->lo) {
    o->lo = v;
  }
  b = 0;
  if (o->end != o->begin && v < o->end[-1]) b = 1;
  fn_8257A9F0(&o->begin, &v);
  if (b) {
    fn_8248FCC8(o->begin, o->end, o->end - o->begin);
  }
  if (flag == 0) o->f30 = 0;
}
