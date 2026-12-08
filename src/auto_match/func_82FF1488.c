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
extern int fn_82FEF940(void *);
extern int fn_82FF0638(void *);
extern int fn_82FF0798(void *, void *);
extern void *fn_82FF2608(unsigned);
extern int fn_82FF5028(unsigned, unsigned, void *, void *);
extern int fn_83000878(unsigned);
extern void fn_830039A8(unsigned, void *, unsigned, int, void *);
extern void fn_83008550(unsigned, void *, void *, void *);
extern unsigned fn_8301B6D8(unsigned, unsigned);
extern unsigned fn_8301B7F0(unsigned, int);
extern int fn_8301B8C0(unsigned, unsigned, void *);
struct Rec_82FF1488;
extern void fn_83027348(struct Rec_82FF1488 *, float);
extern void fn_83027358(struct Rec_82FF1488 *, float);
extern int fn_830273B8(struct Rec_82FF1488 *, unsigned, int);
extern void fn_83029C68(unsigned, unsigned);
extern void fn_83029C70(unsigned, unsigned);
extern unsigned lbl_832642F8;
extern unsigned lbl_83264304;
typedef struct Rec_82FF1488 { int f0; unsigned f4; int f8; unsigned fc; char pad[0x24]; int f34; char pad1[0x0c]; unsigned f44; } Rec_82FF1488;
typedef struct M_82FF1488 { char pad[0x18]; float f18; float f1c; } M_82FF1488;
typedef struct Sub_82FF1488 { char pad[0xc]; unsigned fc; } Sub_82FF1488;
typedef struct P_82FF1488 {
  char pad0[0x4];
  int f4;
  int f8;
  char pad1[0x2c];
  struct Rec_82FF1488 *f38;
  char pad2[0x14];
  unsigned f50;
  char pad3[0x14];
  Sub_82FF1488 *f68;
  unsigned f6c;
  unsigned f70;
  char pad4[0xc4];
  int f138;
  int f13c;
  char pad5[0x10];
  int f150;
  char pad6[0x28];
  unsigned f17c;
  unsigned f180;
} P_82FF1488;
int fn_82FF1488(P_82FF1488 *p, unsigned *q)
{
  int r = 2;
  struct Rec_82FF1488 **pr;
  M_82FF1488 *m;
  Rec_82FF1488 *rec;
  unsigned t;
  if (p->f50 != 0) {
    int *x = &p->f4;
    r = fn_82FF5028(lbl_83264304, p->f50, x, x + 1);
    if (r == 1) {
      r = fn_82FEF940(p);
      if (r != 1) return r;
      {
        r = fn_82FF0638(p);
        if (r == 1) {
          pr = &p->f38;
          p->f38 = 0;
          fn_830039A8((unsigned)p->f68, pr, p->f70, 0, &p->f150);
          if ((unsigned)p->f38 != 0) {
            m = (M_82FF1488 *)fn_82FF2608((unsigned)p->f38 + 4);
            if (m != 0) {
              fn_83027348(*pr, m->f18);
              fn_83027358(*pr, m->f1c);
              r = fn_82FF0798(p, m);
              if (r != 1) return r;
            } else {
              if (((Sub_82FF1488 *)p->f38)->fc != 0) return 2;
            }
            rec = *pr;
            if (rec != 0 && rec->f8 == 2 && rec->f44 != 0) {
              t = rec->f4;
              if (q[0] != 0 && q[1] == t) {
                p->f17c = q[0];
                p->f180 = q[1];
              }
              if (p->f17c == 0 || (rec->f34 & 4) != 0) {
                p->f17c = fn_8301B7F0(lbl_832642F8, 0);
                if (p->f17c != 0) {
                  r = fn_830273B8(*pr, p->f17c, fn_83000878((unsigned)p->f68));
                  if (r != 1) {
                    fn_8301B6D8(lbl_832642F8, p->f17c);
                    t = 0;
                    p->f17c = 0;
                  }
                  p->f180 = t;
                }
              }
            }
          }
          if (p->f17c != 0) {
            if (fn_8301B8C0(lbl_832642F8, p->f17c, p) == 2) {
              p->f17c = 0;
            } else {
              fn_83029C68(p->f17c, p->f68->fc);
              fn_83029C70(p->f17c, p->f50);
            }
          }
          fn_83008550(p->f6c, &p->f138, &p->f13c, p);
        }
      }
    }
  }
  return r;
}
