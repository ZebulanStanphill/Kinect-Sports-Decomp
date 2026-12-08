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
typedef struct Obj_830CBCD0 {
  char pad0[0xf8]; int f0f8;
  char pad1[0x1cc - 0xfc]; int f1cc;
  char pad2[0x82c - 0x1d0]; int f82c; int f830; int f834;
  char pad3[0xb64 - 0x838]; int fb64;
  char pad4[0xb70 - 0xb68]; int fb70;
  char pad5[0xb94 - 0xb74]; int fb94;
  char pad6[0xd64 - 0xb98]; int fd64;
  char pad7[0x39f8 - 0xd68]; int f39f8; int f39fc; int f3a00;
} Obj_830CBCD0;
extern void fn_82C8BA58(Obj_830CBCD0 *);
extern void fn_82C935C8(Obj_830CBCD0 *, int);
extern void fn_82C9B9E0(Obj_830CBCD0 *, void *);

void fn_830CBCD0(Obj_830CBCD0 *o, void *b)
{
  int *w = (int *)o;
  int a, c;
  if ((o->f39f8 * o->fd64 & -128) != 0) {
    a = 3;
    c = 4;
  } else {
    a = 4;
    c = 3;
  }
  o->f39fc = a;
  o->f3a00 = c;
  o->fb64 = w[o->fb94 + 0x2df];
  o->fb70 = w[o->fb94 + 0x2e2];
  o->f830 = w[(o->f82c + 0x107) * 2];
  o->f834 = w[o->f82c * 2 + 0x20f];
  o->f1cc = 1;
  fn_82C935C8(o, o->f0f8);
  fn_82C8BA58(o);
  fn_82C9B9E0(o, b);
}
