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
extern int fn_82815268();
extern int fn_82816068();
extern int fn_82820CC0();
extern int strncmp(const char *, const char *, unsigned int);


typedef struct Obj_828162C0 { char pad[0xc]; int fc; unsigned f10; unsigned f14; char pad2[4]; const char *f1c; } Obj_828162C0;
unsigned int fn_828162C0(unsigned int param_1, Obj_828162C0 *p, int param_3)
{
  unsigned int r;
  const char *ss;
  r = 0;
  if (param_3 != 0) p->fc = p->fc | 0x20;
  if (p->fc != 0) return fn_82815268(param_1, p, p->f14);
  p->f10 = p->f10 | 4;
  ss = "CAFF";
  if (strncmp(p->f1c, ss, 4) == 0) {
    r = fn_82816068(param_1, p);
  } else if (strncmp(p->f1c, ss + 8, 4) == 0) {
    r = fn_82820CC0(param_1, p);
  } else {
    p->fc = p->fc | 1;
    if (p->fc != 0) r = fn_82815268(param_1, p, p->f14);
  }
  return r;
}
