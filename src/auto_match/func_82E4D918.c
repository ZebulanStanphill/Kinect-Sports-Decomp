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
typedef struct { void *a; void *b; } Node;
typedef struct {
  char pad0[0x1c]; int m1c; int m20; char pad24[0xec]; int m110; char pad114[0x11c]; void *m230; void *m234; int m238; int m23c; int m240;
} Self;
extern void *fn_8265C940(int, int);
extern void fn_8265C990(void *, int);
extern void fn_82E4D758(Self *);
extern void fn_82E913E0(void *, Node *, int);
extern void *fn_82E91718(void *, int *, int);
extern void *fn_82E91FE8(void *);
extern void fn_82E92560(void *, int);
extern int fn_82E92AF8(void *, int, int, int);

void fn_82E4D918(Self *s, int *err, int n)
{
  void *mem;
  void *o;
  int i;
  s->m238 = 0;
  s->m23c = 0;
  s->m240 = 0;
  mem = fn_8265C940(0x18, 0x248c8000);
  if (mem != 0) o = fn_82E91718(mem, err, n); else o = 0;
  s->m230 = o;
  if (o == 0) {
    *err = -3;
    return;
  }
  if (*err == 0) {
    for (i = 0; i < n; i++) {
      Node *node = (Node *)fn_8265C940(0x68, 0x248c8000);
      if (node == 0) {
        *err = -3;
        goto fail;
      }
      node->a = fn_8265C940(s->m110, 0x248c8000);
      if (node->a == 0) goto cleanup;
      node->b = fn_8265C940(s->m110 >> 4, 0x248c8000);
      if (node->b == 0) {
cleanup:
        fn_8265C990(node, 0x248c8000);
        fn_82E4D758(s);
        return;
      }
      fn_82E913E0(s->m230, node, 0);
    }
    if (i > 0) {
      mem = fn_8265C940(0xb0, 0x248c8000);
      if (mem != 0) o = fn_82E91FE8(mem); else o = 0;
      s->m234 = o;
      if (o == 0 || fn_82E92AF8(o, n, s->m20, s->m1c) != 0) goto fail;
      fn_82E92560(s->m234, 0);
    }
    *err = 0;
  } else {
fail:
    fn_82E4D758(s);
  }
}
