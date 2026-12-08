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
typedef struct Sub_823BADB0 Sub_823BADB0;
struct Sub_823BADB0 { void (**vt)(Sub_823BADB0 *, int); };
typedef struct {
  int w8;
  int wc;
  char sub[8];
} Inner_823BADB0;
typedef struct {
  unsigned long long q;
  Inner_823BADB0 in;
} Elem_823BADB0;
typedef struct { int pad; Elem_823BADB0 **map; unsigned off; } Deq_823BADB0;
typedef struct { Deq_823BADB0 *c; unsigned i; } Iter_823BADB0;

extern Sub_823BADB0 **fn_8235A028(void *, void *);
extern void fn_822AF200(void *, void *);

void fn_823BADB0(Iter_823BADB0 a, Iter_823BADB0 b)
{
  Elem_823BADB0 *pb;
  Elem_823BADB0 *pa;
  Sub_823BADB0 *tmp;
  char tmp2[4];
  unsigned long long q;
  int t;
  Inner_823BADB0 *ia2;
  char *sa;
  char *sb;
  Inner_823BADB0 *ib2;
  unsigned ib = b.i;
  unsigned ia;
  if (b.c->off <= ib) {
    ib = ib - b.c->off;
  }
  ia = a.i;
  if (a.c->off <= ia) {
    ia = ia - a.c->off;
  }
  pb = b.c->map[ib];
  pa = a.c->map[ia];
  ib2 = &pb->in;
  ia2 = &pa->in;
  sb = ib2->sub;
  sa = ia2->sub;
  q = pa->q;
  pa->q = pb->q;
  pb->q = q;
  t = ia2->wc; ia2->wc = ib2->wc; ib2->wc = t;
  t = ia2->w8; ia2->w8 = ib2->w8; ib2->w8 = t;
  fn_8235A028(&tmp, sa);
  fn_822AF200(sa, fn_8235A028(tmp2, sb));
  fn_822AF200(sb, fn_8235A028(tmp2, &tmp));
  if (tmp != 0) {
    (*tmp->vt)(tmp, 1);
  }
}
