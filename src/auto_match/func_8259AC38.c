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
typedef struct Target_8259AC38 { char pad[0x8c]; int cnt; int f90; char pad2[0x2e]; unsigned char f_c2; } Target_8259AC38;
typedef struct Handle_8259AC38 { Target_8259AC38 *p; void *ref; } Handle_8259AC38;
typedef struct Pair_8259AC38 { int first; void *second; } Pair_8259AC38;
typedef struct Src_8259AC38 { int a; void *b; } Src_8259AC38;

extern void fn_822315A0(void *);
extern void fn_82489D60(void *, int *);
extern void fn_82517978(Pair_8259AC38 *, int, void *, int);
extern void fn_82522588(Handle_8259AC38 *, void *);
extern void fn_82522ED8(void *);
extern int fn_827D5070(int);
extern unsigned fn_827D50B8(int);

void fn_8259AC38(Src_8259AC38 *param_1, char *param_2)
{
  struct { int arg; int pad; Pair_8259AC38 pair; Handle_8259AC38 h; } L;
  Target_8259AC38 *t;
  unsigned r;
  int v;

  fn_82522588(&L.h, param_2 + 0x134);
  L.pair.first = 0;
  L.pair.second = 0;
  fn_82517978(&L.pair, param_1->a, param_1->b, 0);
  v = L.pair.first;
  r = fn_827D50B8(L.pair.first);
  if (r == 0) {
    L.arg = fn_827D5070(v);
    t = L.h.p;
    fn_82489D60((char *)t + 0xac, &L.arg);
  } else {
    t = L.h.p;
    if (t->f_c2 == 0) {
      t->f90 = r;
      t->f_c2 = 1;
    }
  }
  L.h.p->cnt = L.h.p->cnt + 1;
  if (L.pair.second != 0) {
    fn_822315A0(L.pair.second);
  }
  fn_82522ED8(param_2);
  if (L.h.ref != 0) {
    fn_822315A0(L.h.ref);
  }
  if (param_1->b != 0) {
    fn_822315A0(param_1->b);
  }
}
