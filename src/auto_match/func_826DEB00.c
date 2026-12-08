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
typedef struct Out_826DEB00 { int p; char pad[0x4c]; } Out_826DEB00;
typedef struct E0_826DEB00 { int w[8]; } E0_826DEB00;
typedef struct Obj_826DEB00 {
  char pad[8];
  char sub8[0x14];
  int f1c;
  char pad1[0x28 - 0x20];
  int f28;
  char pad2[0x44 - 0x2c];
  int f44;
  char pad3[0xd4 - 0x48];
  char cs[0x1c];
  char q[0xc];
  char q2[0xc];
  int f108;
} Obj_826DEB00;
typedef struct Node_826DEB00 { int a; int b; int c; } Node_826DEB00;
extern void *fn_8267B890(int, int, int);
extern void fn_8267C498(int);
extern void fn_82681BF8(int *, int *, int, char, void *, char, void *, float, short, char, int);
extern void fn_82687270(void *);
extern void fn_8268CC00(void *);
extern void *fn_8268D758(void *);
extern void *fn_826D6470(void *, int);
extern void fn_826D6CF0(Obj_826DEB00 *, int, int);
extern void fn_826D7EC0(void *, int *);
extern void *fn_826D8050(void *);
extern void fn_826D8860(void *);
extern void fn_826D9318(void *, int);
extern void fn_826DDC60();
extern void fn_82765FB0(void *, int, int);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

void fn_826DEB00(Obj_826DEB00 *self, int a, int b, int c)
{
  int f0[4];
  char e0[0x20];
  int out[20];
  char buf[0x70];
  void *mem;
  char *obj;
  void *n;
  self->f28 = a;
  f0[0] = 0;
  fn_826DDC60(self, f0);
  mem = fn_8267B890(self->f1c, 0x8c, 0);
  if (mem != 0) {
    obj = fn_826D8050(mem);
  } else {
    obj = 0;
  }
  fn_82765FB0(obj, b, c);
  *(int *)(obj + 0xc) = 1;
  f0[0] = 1;
  fn_826DDC60(self, f0, obj);
  RtlEnterCriticalSection(self->cs);
  fn_826D9318(self->q, self->f44);
  fn_826D9318(self->q2, self->f44);
  self->f108 = 0;
  n = fn_826D6470(self->sub8, 0x54);
  if (n != 0) {
    int *nn = (int *)n;
    fn_826D8860(nn + 1);
    fn_8268CC00(e0);
    f0[0] = 1;
    fn_82681BF8(out, f0, 1, 0, fn_8268D758(buf), 1, e0, 0.0f, 0, 0, 0);
    fn_826D7EC0(nn + 2, out);
    nn[0] = (int)(nn + 1);
    **(int **)(self->q) = (int)n;
    {
      unsigned x = out[0];
      (*(int **)self->q)[1] = 1;
      if (x != 0) {
        fn_8267C498(x);
      }
    }
  }
  RtlLeaveCriticalSection(self->cs);
  fn_826D6CF0(self, self->f44, 2);
  fn_82687270(obj);
}
