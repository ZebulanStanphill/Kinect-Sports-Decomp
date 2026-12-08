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
extern void *fn_822C5B18(void *, void *);
extern void fn_82359C18(void *);
extern void fn_8247E810(void *, void *, int, void *, int);
extern char lbl_821A8D8C[];
extern char lbl_821BD4A4[];
extern char lbl_821BD9EC[];
extern float lbl_821CC160;

typedef struct Fn_8247B310 { void *vt; int val; int pad[2]; void *self; } Fn_8247B310;
typedef struct Sub_8247B310 { void *vt; int f4; int f8; float fc; char obj[1]; } Sub_8247B310;
typedef struct Obj_8247B310 {
  void *vt;
  int f4;
  int f8;
  int fc;
  Sub_8247B310 sub;
} Obj_8247B310;

Obj_8247B310 *fn_8247B310(Obj_8247B310 *p, int *a, int b, int *c, int d, int e)
{
  Fn_8247B310 tmp;
  char out[0x20];
  void *r;
  Sub_8247B310 *s;
  p->f4 = 1;
  p->vt = lbl_821A8D8C;
  p->f8 = 1;
  s = &p->sub;
  if (s != 0) {
      tmp.val = *c;
      s->fc = lbl_821CC160;
      s->f8 = 0;
      s->vt = lbl_821BD9EC;
      tmp.vt = lbl_821BD4A4;
      s->f4 = 7;
      tmp.self = &tmp;
    r = fn_822C5B18(out, &tmp);
    fn_8247E810(s->obj, a, b, r, d);
    ((int *)s)[0x25e] = e;
    ((int *)s)[0x260] = 0;
    ((int *)s)[0x25f] = a[1];
    fn_82359C18(&tmp);
  }
  return p;
}
