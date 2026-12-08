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
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_82522ED8(void *);
extern void *memmove(void *, const void *, unsigned int);

typedef struct { int pad; int refs[2]; int cnt; } Rc_82522430;
typedef struct { char pad[4]; Rc_82522430 *rc; } Item_82522430;
typedef struct { Item_82522430 **begin; Item_82522430 **end; } Vec_82522430;
typedef struct { int pad; char cs[0x1c]; Vec_82522430 v; } Obj_82522430;

int fn_82522430(Obj_82522430 *o, Item_82522430 *x)
{
  Vec_82522430 *v;
  Item_82522430 **it;
  Item_82522430 **e;
  Item_82522430 *cur;
  int r;
  RtlEnterCriticalSection(o->cs);
  v = &o->v;
  e = o->v.end;
  it = o->v.begin;
  if (it != e) do {
    cur = *it;
    if (cur == x) break;
    it++;
  } while (it != e);
  if (it == e) {
    r = 0;
  } else {
    Rc_82522430 *rc = cur->rc;
    Item_82522430 **nx;
    if (rc != 0) {
      int n = rc->cnt - 1;
      rc->cnt = n;
      if (n <= 0) {
        fn_82522ED8(rc);
      }
    }
    fn_82522ED8(cur);
    nx = it + 1;
    memmove(it, nx, (v->end - nx) * 4);
    r = 1;
    v->end = v->end - 1;
  }
  RtlLeaveCriticalSection(o->cs);
  return r;
}
