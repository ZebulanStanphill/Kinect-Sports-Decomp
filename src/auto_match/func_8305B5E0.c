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
extern void fn_8305B1D0(void *);
extern char lbl_8217E630[];
extern char lbl_8217E650[];
extern double lbl_82005710;
extern double lbl_82015618;
typedef struct Obj_8305B5E0 {
  void *vt; int f4; int f8; int fc; int f10;
  int a[5]; int b[5]; int c[5]; double d[4]; int f70;
} Obj_8305B5E0;
Obj_8305B5E0 *fn_8305B5E0(Obj_8305B5E0 *p)
{
  double d1, d2;
  p->f4 = 0xac44;
  p->f8 = 0;
  p->vt = lbl_8217E630;
  p->fc = 0;
  p->f10 = 0;
  fn_8305B1D0(p->a);
  fn_8305B1D0(p->b);
  fn_8305B1D0(p->c);
  d1 = lbl_82005710;
  p->vt = lbl_8217E650;
  p->f70 = 0;
  d2 = lbl_82015618;
  p->d[0] = d1;
  p->d[1] = d1;
  p->d[2] = d1;
  p->d[3] = d2;
  return p;
}
