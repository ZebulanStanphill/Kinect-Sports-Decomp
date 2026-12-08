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
extern void fn_8265CA20(void *);
extern void *fn_82E20100(unsigned, unsigned);
extern int fn_82F674A8(unsigned *, void *, int);
extern int fn_82F68150(char *, int, int);
extern int *_errno(void);
extern unsigned fn_82A1F470(void);
extern int fn_82F6FE10(int);
extern int lbl_8323FDEC[];

unsigned fn_82E20270(unsigned a, int b, unsigned flag)
{
  void *h;
  unsigned err;
  char buf[0x100];
  int r;

  if (a != 0) {
    h = fn_82E20100(a, flag);
    err = 0;
    if (fn_82F674A8(&err, h, b) != 0) {
      err = 0;
      fn_82F68150(buf, 0x100, *_errno());
    }
    if (err == 0 && (flag & 0xff) != 0 && fn_82A1F470() == 3 && fn_82F6FE10(lbl_8323FDEC[1]) == 0) {
      r = fn_82F674A8(&err, h, b);
      err = (0 == r) ? err : 0;
    }
    if (h != 0) {
      fn_8265CA20(h);
    }
    a = err;
  }
  return a;
}
