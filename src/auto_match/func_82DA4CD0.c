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
extern unsigned __int64 __mftb();
extern int fn_82D7DB70(void *, void *, void *);
extern int fn_82D80C18(void *);
extern int fn_82D80C30(void *);
extern int fn_82DA4850(int, int, void *);
extern int fn_82DAED38(void *, void *, void *);
extern unsigned lbl_8323B4A0;
extern int lbl_8323B520;
extern void *KeTlsGetValue(unsigned);

typedef struct Vec_82DA4CD0 { unsigned __int64 lo, hi; } Vec_82DA4CD0;
typedef struct Cmd_82DA4CD0 { const char *name; unsigned t0, t1; } Cmd_82DA4CD0;
typedef struct Stream_82DA4CD0 { char *start; char *end; char *cap; char *capm16; } Stream_82DA4CD0;

#define TIMER(NAME) \
  { \
    Stream_82DA4CD0 *ms = (Stream_82DA4CD0 *)KeTlsGetValue(lbl_8323B4A0); \
    if (ms->end < ms->capm16) { \
      Cmd_82DA4CD0 *h = (Cmd_82DA4CD0 *)ms->end; \
      h->name = NAME; \
      h->t0 = (unsigned)__mftb(); \
      ms->end = (char *)(h + 1); \
    } \
  }

typedef struct Ent_82DA4CD0 { char pad[0x48]; int f48, f4c; } Ent_82DA4CD0;
typedef struct Sub_82DA4CD0 { int f0; char pad[0x14 - 4]; int f14; char pad2[0x60 - 0x18]; int f60; } Sub_82DA4CD0;
typedef struct Arr_82DA4CD0 { char **data; int size; } Arr_82DA4CD0;
typedef struct World_82DA4CD0 {
  char pad0[0x28];
  Arr_82DA4CD0 arr;
  char pad1[0x78 - 0x30];
  Sub_82DA4CD0 *f78;
  char pad2[0x8c - 0x7c];
  int f8c, f90, f94;
  char pad3[0x9c - 0x98];
  unsigned char f9c;
  char pad4[0xa4 - 0x9d];
  int fa4;
  char pad5[0x19c - 0xa8];
  int f19c;
} World_82DA4CD0;

#define UNLOCK(w) \
  { \
    if (--(w)->f94 == 0 && (w)->f9c == 0) { \
      if ((w)->f8c != 0) fn_82D80C18(w); \
      if ((w)->fa4 == 1 && (w)->f90 != 0) fn_82D80C30(w); \
    } \
  }

void fn_82DA4CD0(char *param_1, unsigned __int64 *param_2)
{
  World_82DA4CD0 *w;
  int i;
  char *e;
  Sub_82DA4CD0 *s;
  Arr_82DA4CD0 *ar;

  TIMER("TtCollide");
  w = *(World_82DA4CD0 **)(param_1 + 0xc);
  i = 0;
  *(Vec_82DA4CD0 *)((char *)w + 0x1d0) = *(Vec_82DA4CD0 *)param_2;
  w = *(World_82DA4CD0 **)(param_1 + 0xc);
  *(Vec_82DA4CD0 *)((char *)w->f78 + 0x50) = *(Vec_82DA4CD0 *)param_2;
  w = *(World_82DA4CD0 **)(param_1 + 0xc);
  *(float *)((char *)w + 0x2ec) = *(float *)((char *)w + 0x300) * ((float *)param_2)[2];
  *(float *)((char *)w + 0x2f0) = (float)*(int *)((char *)w + 0x2f4) * ((float *)param_2)[3];
  (*(World_82DA4CD0 **)(param_1 + 0xc))->f94++;
  w = *(World_82DA4CD0 **)(param_1 + 0xc);
  ar = &w->arr;
  for (i = 0; i < ar->size; i++) {
    e = ar->data[i];
    fn_82DA4850(((Ent_82DA4CD0 *)e)->f48, ((Ent_82DA4CD0 *)e)->f4c, *(void **)(param_1 + 0xc));
    if (lbl_8323B520 == 1) {
      w = *(World_82DA4CD0 **)(param_1 + 0xc);
      UNLOCK(w);
      TIMER("Et");
      return;
    }
  }
  w = *(World_82DA4CD0 **)(param_1 + 0xc);
  UNLOCK(w);
  (*(World_82DA4CD0 **)(param_1 + 0xc))->f94++;
  w = *(World_82DA4CD0 **)(param_1 + 0xc);
  ar = &w->arr;
  for (i = 0; i < ar->size; i++) {
    e = ar->data[i];
    s = (*(World_82DA4CD0 **)(param_1 + 0xc))->f78;
    TIMER("TtNarrowPhase");
    s->f14 = 0;
    s->f60 = s->f0 + 0x1c60;
    fn_82D7DB70(e, e + 0x58, s);
    TIMER("Et");
    if (lbl_8323B520 == 1) break;
    if ((*(World_82DA4CD0 **)(param_1 + 0xc))->f19c != 0) {
      TIMER("TtIslandPostCollideCb");
      fn_82DAED38(*(void **)(param_1 + 0xc), e, param_2);
      TIMER("Et");
    }
  }
  w = *(World_82DA4CD0 **)(param_1 + 0xc);
  UNLOCK(w);
  TIMER("Et");
}
