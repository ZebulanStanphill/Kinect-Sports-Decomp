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
typedef struct { char pad[0xe]; unsigned short w; } Ent_82FB8A98;
typedef struct { unsigned short *begin; unsigned short *end; } V16_82FB8A98;
typedef struct { int pad0[3]; int a; int b; unsigned short c; short n; V16_82FB8A98 v; } Item_82FB8A98;
typedef struct { Ent_82FB8A98 **begin; Ent_82FB8A98 **end; } VE_82FB8A98;
typedef struct { int pad[4]; VE_82FB8A98 v; char pad2[0x25 - 0x18]; char flag; } Grp_82FB8A98;
typedef struct { int pad[7]; int kind; } Own_82FB8A98;
typedef struct { int pad[2]; char *cur; } Ctx_82FB8A98;
typedef struct { int pad; Grp_82FB8A98 *grp; } Cmd_82FB8A98;
extern Item_82FB8A98 *fn_82FB7980(Own_82FB8A98 *);
extern void fn_82FB8558(Ctx_82FB8A98 *, Grp_82FB8A98 *, unsigned short, VE_82FB8A98 *, Item_82FB8A98 *);
extern void fn_82FB9530(V16_82FB8A98 *, unsigned short);
extern void fn_8300CC80(Item_82FB8A98 *, int);
extern void fn_8300CD08(Item_82FB8A98 *, unsigned short);

void fn_82FB8A98(Ctx_82FB8A98 *param_1, Cmd_82FB8A98 *param_2)
{
  Grp_82FB8A98 *g;
  VE_82FB8A98 *ve;
  Item_82FB8A98 *it;
  Own_82FB8A98 *own;
  Ent_82FB8A98 **e;
  unsigned short idx;
  unsigned short *p;
  unsigned short **pe;
  V16_82FB8A98 *v;

  g = param_2->grp;
  idx = 0;
  for (e = g->v.begin; e != g->v.end && *e != (Ent_82FB8A98 *)param_2; e++) {
    idx = idx + 1;
  }
  ve = &g->v;
  own = *(Own_82FB8A98 **)(param_1->cur - 0xc);
  if (own->kind == 1 || own->kind == 3) {
    it = fn_82FB7980(own);
  } else {
    it = *(Item_82FB8A98 **)(param_1->cur - 4);
  }
  if (it != 0) {
    fn_8300CD08(it, idx);
    pe = &it->v.end;
    v = &it->v;
    fn_82FB9530(v, idx);
    it->n = (short)(((int)ve->end - (int)ve->begin) >> 2);
    fn_8300CC80(it, ((int)ve->end - (int)ve->begin) >> 2);
    if (g->flag != 0) {
      p = v->begin;
      it->b = it->a;
      if (p != it->v.end) {
        do {
          unsigned short u = *p;
          p++;
          it->b = it->b - ve->begin[u]->w;
        } while (p != *pe);
      }
    }
    it->c = it->c - (short)(((int)v->end - (int)v->begin) >> 1);
    fn_82FB8558(param_1, g, idx, ve, it);
  }
}
