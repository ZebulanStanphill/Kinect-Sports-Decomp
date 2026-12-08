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
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

struct Res_827DC748;
typedef struct VT_827DC748 {
  struct Res_827DC748 *(*dtor)(struct Res_827DC748 *, int);
  void *s1, *s2;
  int (*equal)(struct Res_827DC748 *, struct Res_827DC748 *);
  unsigned (*key)(struct Res_827DC748 *);
} VT_827DC748;
typedef struct Res_827DC748 {
  VT_827DC748 *vt;
} Res_827DC748;
typedef struct Node_827DC748 {
  struct Node_827DC748 *next;
  int pad[2];
  Res_827DC748 *res;
} Node_827DC748;
typedef struct Pair_827DC748 {
  unsigned key;
  Res_827DC748 *res;
} Pair_827DC748;
typedef struct Mgr_827DC748 {
  char pad0[0xb5c];
  Node_827DC748 *first;
  Node_827DC748 *end;
  char pad1[0xbfc - 0xb64];
  char cs[1];
} Mgr_827DC748;

extern void fn_827D9DF0(Res_827DC748 *r);
extern void fn_827E0658(Node_827DC748 **out, void *map, unsigned *key);
extern void fn_827E1220(void *out, void *map, Pair_827DC748 *p);

Res_827DC748 *fn_827DC748(Mgr_827DC748 *m, Res_827DC748 *r)
{
  Node_827DC748 *n;
  Res_827DC748 *found;

  if (r == 0) {
    return 0;
  }
  RtlEnterCriticalSection(m->cs);
  {
    unsigned key;
    Node_827DC748 *it;
    key = r->vt->key(r);
    fn_827E0658(&it, &m->first, &key);
    for (n = it; n != m->end; n = n->next) {
      found = n->res;
      if (found->vt->equal(found, r) != 0) {
        fn_827D9DF0(found);
        RtlLeaveCriticalSection(m->cs);
        r->vt->dtor(r, 1);
        return found;
      }
    }
  }
  fn_827D9DF0(r);
  {
    Pair_827DC748 pair;
    char out[8];
    pair.key = r->vt->key(r);
    pair.res = r;
    fn_827E1220(out, &m->first, &pair);
  }
  RtlLeaveCriticalSection(m->cs);
  return r;
}
