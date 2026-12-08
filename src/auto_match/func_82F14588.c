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
typedef struct Sub_82F14588 { int pad[2]; int f8; } Sub_82F14588;
typedef struct Obj_82F14588 {
  int w;
  char pad0[0x10 - 4];
  int f10;
  int f14;
  unsigned char *data;
  char pad1[0x28 - 0x1c];
  int f28;
  int f2c;
  char pad2[0x38 - 0x30];
  int *out;
  int f3c;
  char pad3[0x44 - 0x40];
  int f44;
  Sub_82F14588 *f48;
} Obj_82F14588;
extern void fn_82F02410(int, int, int);
extern void fn_82F44C18(int *, int, int, int, int);

void fn_82F14588(Obj_82F14588 *s, int p)
{
  unsigned char *pb;
  int i;
  if (s->f10 > 1) {
    if (s->f48->f8 == 0 && s->f28 == s->f2c) {
      fn_82F02410(p, 0, 1);
    } else {
      if (s->f48->f8 == 0) {
        fn_82F02410(p, 1, 1);
      }
      fn_82F02410(p, s->f28, s->f14);
    }
  }
  i = 0;
  s->f44 = s->f28;
  pb = s->data + ((s->w + 1) >> 1) * s->f28;
  if (s->w - 1 > 0) {
    int k = 0;
    do {
      int b = *pb;
      i += 2;
      pb++;
      *(int *)(k + (int)s->out) = (b & 0xf) + 1;
      k += 4;
      *(int *)(k + (int)s->out) = (b >> 4) + 1;
      k += 4;
    } while (i < s->w - 1);
  }
  if (i < s->w) {
    s->out[i] = (*pb & 0xf) + 1;
  }
  fn_82F44C18(s->out, 1, s->w, s->f3c, 1);
}
