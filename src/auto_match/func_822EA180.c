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
typedef struct { unsigned *begin; unsigned *end; unsigned *cap; int pad; } Vec_822EA180;
typedef struct { int pad; void *rc; } Sp_822EA180;
typedef struct { char pad[0x80]; struct { char pad[0x24]; int f24; } *f80; } Src_822EA180;
extern void fn_8255FD70(Vec_822EA180 *, int);
extern void fn_82230110(void *, unsigned);
extern int fn_82365BD8(Vec_822EA180 *, Sp_822EA180 *);
extern void fn_822EA278(Sp_822EA180 *, void *, void *, int);
extern void fn_82230300(void *, int, int);
extern void fn_822C9D68(void *, Sp_822EA180 *);
extern void fn_822315A0(void *);
extern void fn_8232CA90(void *, unsigned);
extern void fn_8265CA20(void *);

unsigned *fn_822EA180(unsigned *out, Src_822EA180 *src, int param_3, Sp_822EA180 *param_4)
{
  Vec_822EA180 v;
  Sp_822EA180 sp;
  char str[32];
  unsigned i;
  unsigned n;
  unsigned *begin;
  unsigned *p;
  unsigned *e;

  fn_8255FD70(&v, src->f80->f24);
  out[0] = 0;
  out[1] = 0;
  out[2] = 0;
  n = v.end - v.begin;
  fn_8232CA90(out, n);
  begin = v.begin;
  p = begin;
  i = 0;
  if (n != 0) do {
    fn_82230110(str, *p);
    fn_822EA278(&sp, src, str, fn_82365BD8(&v, param_4));
    fn_82230300(str, 1, 0);
    fn_822C9D68(out, &sp);
    if (sp.rc != 0) fn_822315A0(sp.rc);
    p++;
    i++;
  } while (i < n);
  if (begin != 0) fn_8265CA20(begin);
  if (param_4->rc != 0) fn_822315A0(param_4->rc);
  return out;
}
