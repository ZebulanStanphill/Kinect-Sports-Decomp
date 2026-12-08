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
typedef struct Impl_828BDE70 Impl_828BDE70;
struct Impl_828BDE70 { struct { int f0; void (*f4)(Impl_828BDE70 *, void *); } *vt; };
typedef struct { int pad[4]; Impl_828BDE70 *impl; } Func_828BDE70;
typedef struct Node_828BDE70 Node_828BDE70;
struct Node_828BDE70 { Node_828BDE70 *next; Node_828BDE70 *prev; Func_828BDE70 f; };
typedef struct { int pad[0x1c]; Node_828BDE70 *head; } S_828BDE70;
extern void fn_822FF888(void *);
extern void fn_8265CA20(void *);
extern void fn_828877E8(void *);
extern void fn_828B55B0(void *);
extern void fn_828BDC38(void *);
extern __declspec(noreturn) void fn_82F63108(void);
static __forceinline void Invoke_828BDE70(Func_828BDE70 *f, void *p)
{
  if (f->impl == 0) {
    fn_82F63108();
  }
  f->impl->vt->f4(f->impl, p);
}
extern char lbl_82025550[];
extern char lbl_82025988[];

void fn_828BDE70(S_828BDE70 *p)
{
  Node_828BDE70 *n;
  Node_828BDE70 *next;
  Func_828BDE70 *f;
  Node_828BDE70 **h;
  *(void **)p = lbl_82025550;
  *(void **)((int *)p + 0x14) = lbl_82025988;
  h = &p->head;
  n = (*h)->next;
  if (n != *h) {
    do {
      next = n->next;
      Invoke_828BDE70(&n->f, p);
      n = next;
    } while (next != *h);
  }
  fn_828BDC38(h);
  fn_8265CA20(*h);
  fn_828B55B0((int *)p + 0x18);
  fn_822FF888((int *)p + 0x14);
  fn_828877E8(p);
}
