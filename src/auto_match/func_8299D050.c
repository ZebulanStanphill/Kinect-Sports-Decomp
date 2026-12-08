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
extern int fn_82996970(unsigned);
#define U(x) (*(unsigned *)(x))

int fn_8299D050(unsigned self)
{
  unsigned score = 0x12;
  unsigned hits = 0;
  unsigned p;
  int off;
  int i;
  unsigned n1, n2, n3;
  unsigned ci, cj, ck;
  unsigned *pe;
  off = 0;
  for (i = 0; i < 6; i++) {
    p = U(off + U(self + 0x234));
    if (p != 0 && (U(p) & 0xfff00000) != 0x11000000) {
      score = score - 3;
    }
    off += 4;
  }
  n2 = U(self + 0x224);
  if (n2 != 0) {
    pe = (unsigned *)U(self + 0x230);
    do {
      unsigned e = *pe;
      if (e != 0 && (n3 = U(e + 0xc)) != 0) {
        unsigned n1v = U(self + 0xc);
        int eo = 0;
        do {
          unsigned k = 0;
          if (n1v != 0) {
            unsigned *pp = (unsigned *)U(self + 0x18);
            do {
              unsigned o = *pp;
              if (U(o + 0x28) != 1 && fn_82996970(U(o) & 0xfff00000) == 0) {
                unsigned cnt = U(o + 4);
                unsigned m = 0;
                if (cnt != 0) {
                  int mo = 0;
                  unsigned key = U(U(e + 0x10) + eo);
                  do {
                    if (U(U(U(mo + U(o + 8)) * 4 + U(self + 0x14)) + 0x38) == key || U(mo + U(o + 8)) == key) break;
                    m++;
                    mo += 4;
                  } while (m < cnt);
                }
                if (m != cnt) break;
              }
              k++;
              pp++;
            } while (k < n1v);
          }
          if (k != n1v) hits++;
          n3--;
          eo += 4;
        } while (n3 != 0);
      }
      n2--;
      pe++;
    } while (n2 != 0);
    if (hits > score) return 1;
  }
  return 0;
}
