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
typedef struct Poly Poly;
struct Poly { int p0; Poly *next; char pad[0x18 - 8]; int n18; };
extern int *fn_83065B90(int);
extern void fn_83065BA8(void *);
extern int fn_8305D670(Poly *, int);
extern int fn_8305D680(Poly *);
extern void fn_8305D688(Poly *, int, void *);
int fn_830606C0(Poly *self)
{
  int *tbl;
  int i, k, idx, ok;
  char buf[16];
  Poly *p;
  tbl = fn_83065B90(self->n18 << 2);
  for (i = 0; i < self->n18; i++) tbl[i] = 0;
  p = self;
  for (;;) {
    p = p->next;
    if (p == 0) { ok = 1; break; }
    if (fn_8305D680(p) < 3) {
      if (fn_8305D680(p) < 3) {
        fn_83065BA8(tbl);
        return 0;
      }
    } else {
      fn_8305D688(p, fn_8305D680(p) - 1, buf);
      k = 0;
      if (fn_8305D680(p) > 0) {
        do {
          fn_8305D688(p, k, buf);
          idx = fn_8305D670(p, k);
          tbl[idx] = tbl[idx] + 1;
          idx = fn_8305D670(p, k);
          if (tbl[idx] > 1) { ok = 0; goto done; }
          k++;
        } while (k < fn_8305D680(p));
      }
      k = 0;
      if (fn_8305D680(p) > 0) {
        do {
          idx = fn_8305D670(p, k);
          k++;
          tbl[idx] = 0;
        } while (k < fn_8305D680(p));
      }
    }
  }
done:
  fn_83065BA8(tbl);
  return ok;
}
