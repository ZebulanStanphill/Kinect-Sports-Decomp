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
typedef union Ent_826427F8 { unsigned w; struct { unsigned char b0, b1, b2, key; } b; } Ent_826427F8;
extern void fn_82642670(void *, void *, Ent_826427F8 *);
extern void fn_82642740(void *, void *, Ent_826427F8 *, Ent_826427F8 *);
typedef struct A_826427F8 { char pad[0x14]; unsigned flags; int f18; int f1c; } A_826427F8;
typedef struct B_826427F8 { char pad[0x14]; unsigned flags; } B_826427F8;
void fn_826427F8(A_826427F8 *a, void *ctx, unsigned *out, B_826427F8 *b)
{
  if ((a->flags & 0x40000) == 0 && (b == 0 || (b->flags & 0x20000) == 0)) {
    unsigned na = (a->flags >> 5) & 0x1f;
    unsigned i = 0;
    Ent_826427F8 *pa = (Ent_826427F8 *)a + (a->f1c + a->f18 + 9);
    Ent_826427F8 *pb;
    unsigned nb, low;
    if (b != 0) {
      unsigned f = b->flags;
      pb = (Ent_826427F8 *)b + 8;
      low = f & 0x1f;
      nb = (f >> 5) & 0x1f;
      if ((f & 0x1f) != 0) low--;
    } else {
      pb = 0;
      nb = 0;
      low = 0;
    }
    for (; nb != 0; nb--) {
      unsigned char key = pb->b.key;
      for (; i < na; pa++) {
        if (!(pa->b.key < key)) break;
        fn_82642670(a, ctx, pa);
        i++;
      }
      if (((pa->w ^ pb->w) & 0xf00) != 0) fn_82642740(a, ctx, pa, pb);
      pa++;
      pb++;
      i++;
    }
    if (i < na) {
      unsigned n = na - i;
      do {
        fn_82642670(a, ctx, pa);
        pa++;
        n--;
      } while (n != 0);
    }
    *out = (low & 0xf) << 20 | (*out & 0xff0fffff);
  }
}
