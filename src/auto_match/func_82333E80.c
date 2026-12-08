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
//BODY
extern void *fn_8265C9E0(int);
extern void fn_82230110(void *, void *);
extern void fn_82230300(void *, int, int);
extern void fn_822FB670(void *, int, int, int, void *, int);
extern char lbl_821AD588[];
typedef struct Blk_82333E80 { void *vt; int f4; int f8; char obj[0x7c]; } Blk_82333E80;
typedef struct Out_82333E80 { void *obj; Blk_82333E80 *blk; } Out_82333E80;

Out_82333E80 *fn_82333E80(Out_82333E80 *out, int a, int b, int c, void *str, int *d)
{
  struct { int z; int pad[3]; char tmp[0x20]; } s;
  int flag = 0;
  Blk_82333E80 *p;
  s.z = 0;
  p = (Blk_82333E80 *)fn_8265C9E0(0x88);
  if (p != 0) {
    p->f4 = 1;
    p->vt = lbl_821AD588;
    p->f8 = 1;
    if (p->obj != 0) {
      fn_82230110(s.tmp, str);
      flag = 1;
      fn_822FB670(p->obj, a, b, c, s.tmp, *d);
    }
    if (flag & 1) {
      fn_82230300(s.tmp, 1, 0);
    }
  } else {
    p = 0;
  }
  out->blk = p;
  out->obj = (char *)p + 0xc;
  return out;
}