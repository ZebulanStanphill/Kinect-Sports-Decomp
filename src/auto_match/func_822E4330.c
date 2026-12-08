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
extern unsigned char fn_8223AAC0(void *);
extern void fn_822315A0(void *);
extern void *fn_8265C9E0(unsigned);
typedef struct Pair_822E4330 { void *first; void *second; } Pair_822E4330;
extern void fn_822F9060(void *, Pair_822E4330 *, unsigned *);
extern void fn_822F9750(void *, void *, void *, void *, Pair_822E4330 *);
extern void *fn_822E64E0(void *, float, int, int, int, int);
extern void fn_8252AFE0(void *, float);
extern void fn_822E68B8(void *);
extern void fn_822E9128(void *, unsigned);
extern char lbl_821AE598[];
extern char lbl_821ADF7C[];
extern char lbl_831CD218[];
extern float lbl_831D14D8[];
extern float lbl_821CC160;
typedef struct Arr_822E4330 { unsigned *b; unsigned *e; } Arr_822E4330;
typedef struct Ctx_822E4330 { char pad[0x20]; Arr_822E4330 **f20; char pad1[0x154]; int f178; char pad2[0x6c8]; unsigned f844; } Ctx_822E4330;
typedef struct Obj_822E4330 {
  char pad0[0x2c]; unsigned f2c;
  char pad1[0xe4]; void *f114;
  char pad2[0x88];
  Pair_822E4330 wp;
  Pair_822E4330 sp;
  char pad3[0x0c];
  Ctx_822E4330 *f1bc;
  char pad4[4];
  unsigned f1c4; unsigned f1c8;
  char pad5[0x44];
  void *f210;
  char pad6[0x58];
  Pair_822E4330 tp;
} Obj_822E4330;
void fn_822E4330(Obj_822E4330 *o, Ctx_822E4330 *x, Pair_822E4330 *p3, unsigned *p4, unsigned *p5, unsigned p6)
{
  void *rc;
  void *ptr;
  void *n_ptr = 0;
  void *n_rc = 0;
  void *old;
  unsigned *m;
  unsigned *m2;
  unsigned *res;
  Pair_822E4330 pair;
  unsigned tmp;
  Arr_822E4330 *arr;
  Pair_822E4330 *wp = &o->wp;
  Pair_822E4330 *sp;
  Pair_822E4330 *tp;
  o->f1bc = x;
  rc = p3->second;
  ptr = p3->first;
  if (rc != 0 && fn_8223AAC0(rc)) {
    n_rc = rc;
    n_ptr = ptr;
  }
  old = wp->second;
  wp->second = n_rc;
  wp->first = n_ptr;
  if (old != 0) fn_822315A0(old);
  o->f1c4 = *p4;
  o->f1c8 = *p5;
  tmp = o->f1bc->f844;
  m = fn_8265C9E0(0x24);
  if (m != 0) {
    m[1] = 1;
    m[2] = 1;
    m[0] = (unsigned)lbl_821AE598;
    if (m + 3 != 0) {
      void *r2 = wp->second;
      void *p2 = wp->first;
      pair.first = 0;
      pair.second = 0;
      if (r2 != 0 && fn_8223AAC0(r2)) {
        pair.second = r2;
        pair.first = p2;
      }
      fn_822F9060(m + 3, &pair, &tmp);
    }
    res = m;
  } else {
    res = 0;
  }
  sp = &o->sp;
  old = sp->second;
  sp->second = res;
  sp->first = res + 3;
  if (old != 0) fn_822315A0(old);
  x = o->f1bc;
  m2 = fn_8265C9E0(0x3c);
  if (m2 != 0) {
    m2[1] = 1;
    m2[2] = 1;
    m2[0] = (unsigned)lbl_821ADF7C;
    if (m2 + 3 != 0) {
      void *r2 = sp->second;
      void *p2 = sp->first;
      pair.first = 0;
      pair.second = 0;
      if (r2 != 0 && fn_8223AAC0(r2)) {
        pair.second = r2;
        pair.first = p2;
      }
      fn_822F9750(m2 + 3, x, o, lbl_831CD218, &pair);
    }
    res = m2;
  } else {
    res = 0;
  }
  tp = &o->tp;
  old = tp->second;
  tp->second = res;
  tp->first = res + 3;
  if (old != 0) fn_822315A0(old);
  arr = o->f1bc->f20[o->f2c];
  if (((arr->e - arr->b) & 0xfffffffc) == 0) {
    o->f210 = fn_822E64E0(o, lbl_831D14D8[5], 0, 1, o->f1bc->f178 == 2, 1);
    fn_8252AFE0(*(void **)o->f210, lbl_821CC160);
  }
  fn_822E68B8(o);
  fn_822E9128(o->f114, p6);
  if (p3->second != 0) fn_822315A0(p3->second);
}
