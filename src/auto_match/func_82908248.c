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
typedef struct Node_82908248 {
  char p0[4]; int idx; int f8; char pc[0x14]; double f20; char p28[0xc]; int f34; char p38[0x28]; unsigned f60; int f64;
} Node_82908248;
typedef struct Tab_82908248 { char p0[4]; unsigned flags; } Tab_82908248;
typedef struct Impl_82908248 {
  char p0[0x10]; Tab_82908248 **tab; Node_82908248 **nodes; char p18[0x60]; int f78;
} Impl_82908248;
typedef struct Obj_82908248 { char p0[8]; Impl_82908248 *impl; } Obj_82908248;
extern int fn_829080F8(Obj_82908248 *, unsigned, int *, int, int, int, int, int);
extern int fn_82964628(Impl_82908248 *, int, int, int, double);

int fn_82908248(Obj_82908248 *param_1, unsigned param_2, int *param_3, unsigned param_4)
{
  int ok = 1;
  int *p = param_3;
  unsigned cnt;
  for (cnt = 0; cnt < param_4; cnt++) {
    Node_82908248 *n = param_1->impl->nodes[*p];
    int nx = n->f34;
    while (nx != -1 && n->f8 == -1) {
      Node_82908248 *m = param_1->impl->nodes[n->f34];
      if (m->f60 == 0) {
        m->f60 = n->f60;
        m->f64 = n->f64;
      }
      *p = n->f34;
      nx = m->f34;
      n = m;
    }
    if ((param_1->impl->tab[n->idx]->flags & 0x100) == 0 || n->f8 != -1) {
      ok = 0;
    }
    p++;
  }
  if (param_2 != 0 && ok) {
    unsigned i = 0;
    if (param_4 != 0) {
      p = param_3;
      do {
        Node_82908248 *n = param_1->impl->nodes[*p];
        int id = fn_82964628(param_1->impl, param_1->impl->f78, 0, 0, n->f20);
        Node_82908248 *m;
        *p = id;
        if (id == -1) {
          return 0x8007000e;
        }
        i++;
        m = param_1->impl->nodes[id];
        m->f60 = n->f60;
        m->f64 = n->f64;
        p++;
      } while (i < param_4);
    }
    {
      int r = fn_829080F8(param_1, param_2, param_3, param_1->impl->f78, 1, 1, 0, 0);
      if (r < 0) {
        return r;
      }
    }
  }
  return 0;
}
