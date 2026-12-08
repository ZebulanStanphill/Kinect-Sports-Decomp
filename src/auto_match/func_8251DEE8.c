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
typedef struct VT_8251DEE8 { int pad[3]; void (*f3)(void *, void *); int pad2[8]; void (*f12)(void *); } VT_8251DEE8;
typedef struct { VT_8251DEE8 *vt; } Obj_8251DEE8;
typedef struct { VT_8251DEE8 *vt; char pad[0x34]; int busy; } Item_8251DEE8;
typedef struct { char pad[0x58]; Obj_8251DEE8 *sub; } Tgt_8251DEE8;
typedef struct { char pad[0x1f8]; Tgt_8251DEE8 *tgt; char pad2[0x234 - 0x1fc]; int flag234; } Ctx_8251DEE8;
typedef struct { int pair[2]; } Pr_8251DEE8;
typedef struct {
  Ctx_8251DEE8 *ctx;
  char pad[0x90 - 4];
  Item_8251DEE8 **begin;
  Item_8251DEE8 **end;
  char pad2[0xa0 - 0x98];
  unsigned short cnt;
} Self_8251DEE8;
extern void fn_82D92950(void *);

void fn_8251DEE8(Self_8251DEE8 *self)
{
  Item_8251DEE8 **p, **e;
  Pr_8251DEE8 pr;
  Tgt_8251DEE8 *t;
  if (self->end != self->begin) {
    p = self->begin;
    e = self->end;
    pr.pair[0] = 0x45;
    pr.pair[1] = 8;
    if (p != e)
    for (; p < e; p++) {
      if ((*p)->busy == 0) {
        (*p)->vt->f3(*p, &pr);
      }
    }
    if (self->cnt > 5) {
      if (self->ctx->flag234 != 0) {
        t = self->ctx->tgt;
        if (t != 0) {
          t->sub->vt->f12(t->sub);
          fn_82D92950(t);
        }
      }
    }
  }
}
