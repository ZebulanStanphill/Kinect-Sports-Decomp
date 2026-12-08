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
extern int fn_828223C8();
extern int fn_82826498();
extern void fn_8282A428(void);



typedef struct { char b[0x20]; } Slot_8282A570;
typedef struct { int pad0; unsigned idx; int arg; int pad3; int pad4; } Ent_8282A570;
typedef struct { Ent_8282A570 *begin; Ent_8282A570 *end; } Vec_8282A570;
typedef struct { Slot_8282A570 *base; } Tab_8282A570;
typedef struct { char pad[0x48]; Vec_8282A570 *vec; char pad2[0x54-0x4c]; char flag; } Node_8282A570;
typedef struct { char pad0[0x48]; Node_8282A570 *c48; char pad1[0x2fc-0x4c]; char sub[0x388-0x2fc]; Tab_8282A570 *tab; char pad2[0x3ec-0x38c]; char f3ec; } Obj_8282A570;

void fn_8282A570(Obj_8282A570 *p)
{
  Node_8282A570 *n;
  Node_8282A570 *m;
  void *cur;
  unsigned i, cnt;
  if (p->c48 != 0) {
    p->f3ec = 1;
    cur = p->sub;
    for (;;) {
      fn_828223C8(cur, &n);
      if (n == 0) break;
      m = n;
      cnt = m->vec->end - m->vec->begin;
      for (i = 0; i < cnt; i++) {
        Ent_8282A570 *e;
        if (!m->flag) break;
        e = &m->vec->begin[i];
        fn_82826498(p, p->tab->base + e->idx, e->arg, (int)fn_8282A428);
      }
      cur = n;
    }
  }
}
