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
typedef struct Str_822DBA58 { char *ptr; int pad; unsigned cap; int f; } Str_822DBA58;
typedef struct Blk_822DBA58 { int w[16]; } Blk_822DBA58;
typedef struct Rng_822DBA58 { int w[8]; char *b0; char *b1; char *b2; char *e; char z; } Rng_822DBA58;
typedef struct Res_822DBA58 { int a; int b; int c; } Res_822DBA58;
extern unsigned strlen(const char *);
extern void fn_822DB5D0(Res_822DBA58 *);
extern void fn_822DB770(Str_822DBA58 *, Str_822DBA58 *);
extern Blk_822DBA58 *fn_822DBCB8(Blk_822DBA58 *, Blk_822DBA58 *);
extern void fn_822DBD60(Blk_822DBA58 *);
extern void fn_822DC2E0(Rng_822DBA58 *);
extern void fn_822DCF58(Res_822DBA58 *, int, Blk_822DBA58 *, Blk_822DBA58 *);
extern void fn_822DD080(Rng_822DBA58 *, Str_822DBA58 *);
extern void fn_8265CAA0(char *);

typedef union CR_822DBA58 { Str_822DBA58 C; Res_822DBA58 r; } CR_822DBA58;
typedef struct Rng2_822DBA58 { int w[8]; char *b0; char *b1; char *b2; char *e; char z; char pad[0x40 - 0x31]; } Rng2_822DBA58;

Res_822DBA58 *fn_822DBA58(Res_822DBA58 *out, char **s, Str_822DBA58 *in)
{
  char *first = *s;
  char *end;
  struct {
    CR_822DBA58 cr;
    Str_822DBA58 A;
    Str_822DBA58 B;
    Str_822DBA58 E;
    Rng2_822DBA58 D;
    Blk_822DBA58 X0, X1, X2, X3, X4, X5, X6, X7;
  } L;
  Blk_822DBA58 *t;
  end = first + strlen(first);
  fn_822DB770(&L.A, in);
  L.A.f = in->f;
  fn_822DB770(&L.B, &L.A);
  L.B.f = L.A.f;
  fn_822DB770(&L.cr.C, &L.B);
  L.cr.C.f = L.B.f;
  L.D.w[0] = 0;
  fn_822DB770(&L.E, &L.cr.C);
  L.E.f = L.cr.C.f;
  fn_822DD080((Rng_822DBA58 *)&L.D, &L.E);
  if (L.cr.C.cap > 8 && L.cr.C.ptr != 0) {
    fn_8265CAA0(L.cr.C.ptr);
  }
  if (L.B.cap > 8 && L.B.ptr != 0) {
    fn_8265CAA0(L.B.ptr);
  }
  L.D.b0 = first;
  L.D.b1 = first;
  L.D.b2 = first;
  L.D.e = end;
  L.D.z = 0;
  fn_822DC2E0((Rng_822DBA58 *)&L.D);
  if (L.A.cap > 8 && L.A.ptr != 0) {
    fn_8265CAA0(L.A.ptr);
  }
  t = fn_822DBCB8(&L.X0, (Blk_822DBA58 *)&L.D);
  fn_822DBCB8(&L.X3, t);
  fn_822DBD60(t);
  fn_822DBD60((Blk_822DBA58 *)&L.D);
  L.X0.w[0] = 0;
  L.X0.w[8] = 0;
  L.X0.w[9] = 0;
  fn_822DBCB8(&L.X2, &L.X0);
  fn_822DBD60(&L.X0);
  fn_822DBCB8(&L.X4, &L.X2);
  fn_822DBCB8(&L.X5, &L.X3);
  L.cr.r.a = 0;
  L.cr.r.b = 0;
  L.cr.r.c = 0;
  fn_822DBCB8(&L.X1, &L.X4);
  fn_822DBCB8(&L.X0, &L.X5);
  fn_822DBCB8(&L.X6, &L.X1);
  fn_822DBCB8(&L.X7, &L.X0);
  fn_822DCF58(&L.cr.r, L.D.w[0], &L.X7, &L.X6);
  fn_822DBD60(&L.X0);
  fn_822DBD60(&L.X1);
  fn_822DBD60(&L.X5);
  fn_822DBD60(&L.X4);
  if (out != &L.cr.r) {
    int x = out->a;
    int y = out->b;
    int z = out->c;
    out->a = L.cr.r.a;
    out->b = L.cr.r.b;
    out->c = L.cr.r.c;
    L.cr.r.a = x;
    L.cr.r.b = y;
    L.cr.r.c = z;
  }
  fn_822DB5D0(&L.cr.r);
  fn_822DBD60(&L.X2);
  fn_822DBD60(&L.X3);
  if (in->cap > 8 && in->ptr != 0) {
    fn_8265CAA0(in->ptr);
  }
  return out;
}
