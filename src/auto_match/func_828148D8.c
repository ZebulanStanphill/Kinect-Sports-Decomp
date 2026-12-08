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
extern void fn_82820290(unsigned int, unsigned int, unsigned int *);
extern void *memcpy(void *, const void *, unsigned int);
typedef struct S { unsigned int a; unsigned int b; unsigned int size; unsigned int d; unsigned int c; } S;
typedef struct Q { char pad[0x1c]; int off; char pad2[0x58 - 0x20]; S s[2]; } Q;
typedef struct P { char pad[0x1c]; Q *q; unsigned int obj; } P;

void fn_828148D8(P *p)
{
  unsigned int obj = p->obj;
  Q *q0 = p->q;
  S *prev = 0;
  unsigned char i = 0;
  unsigned int tmp;
  do {
    S *s = (S *)((char *)p->q + i * 0x14 + 0x58);
    if (s->size != 0) {
      unsigned int dst = s->b;
      unsigned int src;
      if (obj != 0) {
        fn_82820290(obj, i + 1, &tmp);
        dst = tmp + dst;
      }
      if (s->c < s->a) {
        unsigned sz = s->size;
        dst = (((s->a - s->c) + sz + dst + 0x43) & 0xfffffffc) - sz;
      }
      if (prev != 0) {
        src = prev->b + prev->a;
        if (obj != 0) {
          fn_82820290(obj, i, &tmp);
          src = src + tmp;
        }
        if (prev->c < prev->a) {
          src = (((prev->size - prev->c) + src + 0x43) & 0xfffffffc) - prev->size + prev->c;
        }
      } else {
        src = q0->off + (int)q0;
      }
      memcpy((void *)dst, (void *)src, s->size);
    }
    i++;
    prev = s;
  } while (i < 2);
}
