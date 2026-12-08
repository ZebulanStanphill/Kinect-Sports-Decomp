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
extern void *fn_8225C590();
extern int fn_8225D9B8(void *, unsigned int);
extern int fn_8225DA70(void *, void *, int, int);
extern void fn_8225F160();
extern void fn_82287F00(void *, unsigned int);
extern void fn_8228ABB8(void *, unsigned int, void *, void *, void *);
extern void fn_8234F298(void *, unsigned int, void *, void *);

typedef struct { int f6a8; unsigned int f6ac; int f6b0; int f6b4; int f6b8; int f6bc; int pad[10]; } Ent_82287DA8;
typedef struct Obj_82287DA8 {
  char pad[0x6a8];
  Ent_82287DA8 e[1];
} Obj_82287DA8;

typedef struct { char pad[0x11f0]; char *x; } Dummy_82287DA8;

typedef struct G1_82287DA8 { char pad[8]; char *p8; } G1_82287DA8;
typedef struct G0_82287DA8 { char pad[0xf0]; G1_82287DA8 *pf0; } G0_82287DA8;
extern G0_82287DA8 *lbl_83265988;

void fn_82287DA8(Obj_82287DA8 *o, unsigned int n)
{
  struct { int a; int b; int pad[2]; } sm;
  char buf[0x3e0];
  void *mgr;
  unsigned int slot;
  int found;
  int r5;
  unsigned int i;
  unsigned int *pp;
  void *p6;
  void *p7;
  unsigned int k;
  Ent_82287DA8 *e;
  char *x;

  mgr = fn_8225C590();
  slot = 0;
  do {
    found = 0;
    r5 = fn_8225D9B8(mgr, slot);
    if (r5 != 0) {
      i = 0;
      if (n != 0) {
        pp = &o->e[0].f6ac;
        do {
          if (found != 0) goto next;
          if (*pp == slot) found = 1;
          i++;
          pp += 0x10;
        } while (i < n);
        if (found != 0) goto next;
      }
      if (fn_8225DA70(mgr, buf, r5, 0) != 0) {
        o->e[n].f6ac = slot;
        o->e[n].f6a8 = 0;
        o->e[n].f6b8 = 0;
        o->e[n].f6bc = 1;
        fn_8225F160();
        p7 = 0;
        p6 = 0;
        if (lbl_83265988 == 0 || (*(unsigned char *)(lbl_83265988->pf0->p8 + 8) & 0x10) == 0) {
          x = *(char **)((char *)o + 0x11f0);
          k = n;
          if (*(int *)(x + 0x18b8) == 1) {
            k = n >= 2;
          }
          fn_8234F298(x + 0x234, k, &sm.a, &sm.b);
          p7 = &sm.b;
          p6 = &sm.a;
        }
        fn_8228ABB8(o, n, buf, p6, p7);
        return;
      }
    }
next:
    slot++;
  } while (slot < 4);
  fn_82287F00(o, n);
}
