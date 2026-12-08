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
typedef struct { unsigned char a; int b; } Elem_82759640;
typedef struct { char pad[10]; unsigned short count; Elem_82759640 *data; } Vec_82759640;
extern Elem_82759640 *fn_8267B890(unsigned, unsigned, int);
extern void fn_8267BE38(void *);
extern unsigned int lbl_831E7E64;

int fn_82759640(Vec_82759640 *v, unsigned short n)
{
  Elem_82759640 *p;
  unsigned short m;
  unsigned cnt;
  int off;
  unsigned int *q;
  unsigned char *src;
  if (n != v->count) {
    p = 0;
    if (n != 0) {
      p = fn_8267B890(lbl_831E7E64, n << 3, 0);
      if (p == 0) return 0;
    }
    if (v->data != 0) {
      m = v->count;
      if (n < m) m = n;
      cnt = m;
      if (cnt != 0) {
        off = 0;
        q = (unsigned int *)p - 1;
        do {
          src = (unsigned char *)v->data + off;
          off += 8;
          *(unsigned char *)(q + 1) = *src;
          *(q += 2) = *(unsigned int *)(src + 4);
          cnt--;
        } while (cnt != 0);
      }
      fn_8267BE38(v->data);
    }
    v->data = p;
    v->count = n;
  }
  return 1;
}
