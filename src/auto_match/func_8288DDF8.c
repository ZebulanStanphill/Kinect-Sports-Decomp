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
extern unsigned int *auStack_38;
extern int fn_828872C8();
extern int fn_828A1C98();
extern int fn_828B5580();
extern int fn_828B55B0();
extern int fn_828B55F8();
extern int fn_828EA790();
extern unsigned int iStack_2c;
extern unsigned int iStack_30;


typedef struct { unsigned cur; int pad; char buf[8]; int b; int e; } L;

void fn_8288DDF8(int param_1, unsigned int param_2)
{
  L l;
  int e;

  fn_828B5580(l.buf, param_2 + 0x14);
  l.cur = fn_828B55F8(l.buf);
  param_1 += 0x6c;
  fn_828A1C98(&l.b, param_1, &l.cur);
  fn_828B55B0(l.buf);
  l.cur = l.b;
  e = l.e;
  while (l.cur != e) {
    if (*(unsigned *)(l.cur + 0x10) == param_2) {
      fn_828872C8(&l.cur, param_1);
      return;
    }
    fn_828EA790(&l.cur);
  }
}
