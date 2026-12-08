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
typedef struct { int a, b, c; } Slot_825F6940;
typedef struct { Slot_825F6940 slots[4]; int count; } Stk_825F6940;
typedef struct { char pad[0x85c]; Stk_825F6940 stk; } Ctx_825F6940;
typedef struct { int kind; unsigned val; int rest[5]; } Ent_825F6940;
typedef struct { unsigned short stride; unsigned short pad; Ent_825F6940 *begin; Ent_825F6940 *end; } List_825F6940;
typedef struct { int (*fn)(Ctx_825F6940 *, Ent_825F6940 *); int x; } Handler_825F6940;
extern Handler_825F6940 lbl_831BF280[];
extern int *fn_825A2410(Slot_825F6940 *);
extern void XMemCpy(Ent_825F6940 *, Ent_825F6940 *);

static Slot_825F6940 *Top(Stk_825F6940 *s) { return s->slots + s->count; }
void fn_825F6940(List_825F6940 *l, Ctx_825F6940 *ctx)
{
  Ent_825F6940 *p = l->begin;
  Ent_825F6940 *e = l->end;
  if (p < e) {
    do {
      int r = lbl_831BF280[p->kind].fn(ctx, p);
      if (r != 0) {
        unsigned v = p->val;
        if (v != 0) {
          int *q = fn_825A2410(Top(&ctx->stk));
          q[0] = v;
          q[1] = 0;
        }
        if (r == 1) {
          Ent_825F6940 *lim = (Ent_825F6940 *)((char *)l->end - l->stride);
          if (p < lim) XMemCpy(p, lim);
          p = p - 1;
          e = e - 1;
          l->end = (Ent_825F6940 *)((char *)l->end - l->stride);
        }
      }
      p = p + 1;
    } while (p < e);
  }
}
