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
extern int fn_82FF8938(int, void *, unsigned);
extern void fn_82FE8608(int, int, float);
extern int fn_82FF7A40(int, unsigned);
extern int fn_82FF6450(int, unsigned, unsigned);
extern unsigned char fn_8301A5D0(int);
extern int fn_82FFAB30(int, void *, int, void *, int, unsigned);
extern int fn_82FF72A8(int, unsigned, unsigned, unsigned);
extern int fn_82FF6B10(int, unsigned, unsigned, unsigned, unsigned, int);
extern void *fn_82FA5060(int, unsigned);
extern int fn_83019140(int, unsigned, unsigned, void *, unsigned);
extern void fn_82FA5190(int, void *);
extern void fn_83017318(int, unsigned, float);
extern int lbl_831BC768;
extern int lbl_832642E8;
extern int lbl_832642FC;

int fn_82FFB358(int param_1, void *param_2, int param_3)
{
  int st;
  int h;
  unsigned i, j, k, q, len;
  unsigned char c;
  void *buf;
  struct { unsigned id, nB, n88, nC, cnt, m3, n2, u74; float f70; unsigned u6c, z, y, x; char pad[4]; char pad58[8]; } S;

  st = 1;
  if (param_2 != 0) {
    h = param_1 + 4;
    st = fn_82FF8938(h, &S.f70, 4);
    fn_82FE8608(st, 2, S.f70);
    S.cnt = 0;
    if (st == 1 && (st = fn_82FF8938(h, &S.cnt, 4)) == 1) {
      i = 0;
      if (S.cnt != 0) {
        do {
          S.id = 0; S.n2 = 0; S.nB = 0; S.nC = 0;
          st = fn_82FF8938(h, &S.id, 4);
          if (st != 1 || (st = fn_82FF8938(h, &S.n2, 4)) != 1 ||
              (st = fn_82FF7A40(lbl_832642E8, S.id)) != 1 ||
              (st = fn_82FF6450(lbl_832642E8, S.id, S.n2)) != 1 ||
              (st = fn_82FF8938(h, &S.nB, 4)) != 1) break;
          j = S.nB;
          if (j != 0) {
            c = fn_8301A5D0(param_3 + 0x34);
            st = (c == 0) + 1;
            if (st != 1) break;
            j = S.nB;
          }
          k = 0;
          if (j != 0) {
            do {
              S.u74 = 0;
              st = fn_82FF8938(h, &S.u6c, 4);
              if (st != 1 || (st = fn_82FF8938(h, S.pad58, 8)) != 1 ||
                  (st = fn_82FFAB30(param_1, S.pad58, param_3, &S.u74, 0, S.id)) != 1 ||
                  (st = fn_82FF72A8(lbl_832642E8, S.id, S.u6c, S.u74)) != 1) goto L1;
              k++;
            } while (k < S.nB);
          }
          st = fn_82FF8938(h, &S.nC, 4);
          if (st != 1) break;
          j = 0;
          if (S.nC != 0) {
            do {
              st = fn_82FF8938(h, &S.x, 4);
              if (st != 1 || (st = fn_82FF8938(h, &S.y, 4)) != 1 || (st = fn_82FF8938(h, &S.z, 4)) != 1 ||
                  (st = fn_82FF6B10(lbl_832642E8, S.id, S.x, S.y, S.z, 0)) != 1) goto L1;
              j++;
            } while (j < S.nC);
          }
          i++;
        } while (i < S.cnt);
      }
L1:
      S.m3 = 0;
      if (st == 1 && (st = fn_82FF8938(h, &S.m3, 4)) == 1 && (q = 0, S.m3 != 0)) {
        do {
          st = fn_82FF8938(h, &S.y, 4);
          if (st != 1 || (st = fn_82FF8938(h, &S.x, 4)) != 1 || (st = fn_82FF8938(h, &S.u74, 4)) != 1) break;
          if (S.u74 != 0) {
            len = (S.u74 + S.u74 * 2) << 2;
            buf = fn_82FA5060(lbl_831BC768, len);
            if (buf == 0) {
              st = 2;
              break;
            }
            st = fn_82FF8938(h, buf, len);
            if (st == 1) st = fn_83019140(lbl_832642FC, S.y, S.x, buf, S.u74);
            fn_82FA5190(lbl_831BC768, buf);
            if (st != 1) break;
          }
          q++;
        } while (q < S.m3);
      }
      S.n88 = 0;
      if (st == 1 && (st = fn_82FF8938(h, &S.n88, 4)) == 1 && S.n88 != 0) {
        do {
          st = fn_82FF8938(h, &S.y, 4);
          if (st != 1) break;
          st = fn_82FF8938(h, &S.x, 4);
          if (st != 1) break;
          fn_83017318(lbl_832642FC, S.y, *(float *)&S.x);
        } while (--S.n88 != 0);
      }
    }
  }
  return st;
}
