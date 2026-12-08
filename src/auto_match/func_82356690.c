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
typedef struct { unsigned a; unsigned b; } Sp_82356690;
typedef struct Obj_82356690 Obj_82356690;
struct Obj_82356690 { struct { void (*f0)(Obj_82356690 *, int); } *vt; };
typedef struct { char pad[0x20]; int m20; } G_82356690;
typedef struct { char pad[0xa8]; unsigned ma8; } QS_82356690;
typedef struct { char pad[0x80]; int m80; int pad2; float m88; char pad3[0x94 - 0x8c]; float m94; char pad4[0x118 - 0x98]; int m118; } R_82356690;
typedef struct { char pad[0x358]; R_82356690 *m358; } Q_82356690;
typedef struct { char pad0[0x844]; Q_82356690 *m844; } P14_82356690;
typedef struct { char pad[0x8c8]; unsigned m8c8; } P14b_82356690;
typedef struct {
  char pad0[0x14];
  P14_82356690 *m14;
  Obj_82356690 *m18;
  unsigned m1c;
  Obj_82356690 *m20;
  unsigned m24;
  unsigned m28;
  Obj_82356690 *m2c;
  char pad1[0x40 - 0x30];
  char m40[0xa0 - 0x40];
  int ma0;
  char pad2[0xb0 - 0xa4];
  char mb0[0x27c - 0xb0];
  int m27c;
  int m280;
  int m284;
  int m288;
  int m28c;
  int m290;
  unsigned m294;
  char pad3[0x2ac - 0x298];
  unsigned *m2ac;
  char pad4[0x31c - 0x2b0];
  unsigned m31c;
  unsigned m320;
  char pad5[0x338 - 0x324];
  unsigned m338;
  char pad6[0x388 - 0x33c];
  Sp_82356690 sp;
  char pad7[0x3ac - 0x390];
  Obj_82356690 *m3ac;
  char pad8[0x3ec - 0x3b0];
  int m3ec;
  char pad9[0x42c - 0x3f0];
  unsigned m42c;
} S_82356690;
extern void fn_822315A0(unsigned);
extern void fn_82270110(int);
extern void fn_8227B968(int);
extern void fn_822848B8(unsigned);
extern G_82356690 *fn_82292AE8(void);
extern void fn_8229E260(unsigned);
extern void fn_822AE2B0(unsigned);
extern void fn_822B5EC0(unsigned);
extern void fn_82355458(void *);
extern void fn_823577F0(void *, void *);
extern void fn_8248F8E8(unsigned);
extern void fn_824910D0(unsigned);
extern G_82356690 *fn_8249ABC0(void);
extern void fn_824C8148(void *);
extern void fn_8251FA58(unsigned);
extern void fn_82536288(void *);
extern void fn_82536590(void *, int);
extern void fn_8254B4E8(unsigned);
extern void fn_825604A0(void *);
extern void fn_82566E58(unsigned, void *);
extern void fn_8265CA20(unsigned);
extern int fn_828647D8(void);
extern void fn_82864898(void *);
extern void fn_82864988(void *, const char *);
extern unsigned lbl_83276734;
static int IsSet_82356690(int *pm)
{
  if (pm == 0) {
    return 0;
  }
  return *pm != 0;
}

void fn_82356690(S_82356690 *p)
{
  G_82356690 *g;
  Q_82356690 *q;
  R_82356690 *r;
  QS_82356690 *qs;
  unsigned t;
  int *pm;
  int b;
  Sp_82356690 *sp;
  char buf[0x20];
  int loc[4];
  if (p->m3ec != 0) {
    if (p->m288 != 0) {
      fn_8227B968(p->m288);
    }
    if (p->m27c != 0) {
      fn_8227B968(p->m27c);
    }
    g = fn_82292AE8();
    if (g->m20 != 0) {
      fn_82864988(buf, "Stop_music_hero_moment");
      loc[0] = fn_828647D8();
      fn_82864898(buf);
      fn_82536590(loc, 0);
      g->m20 = 0;
    }
    fn_82270110(0);
    if (((P14b_82356690 *)p->m14)->m8c8 != 0) {
      fn_8254B4E8(((P14b_82356690 *)p->m14)->m8c8);
    }
    if (p->m320 != 0) {
      q = p->m14->m844;
      r = q->m358;
      if (r != 0) {
        qs = (QS_82356690 *)((char *)q + 0x30);
        if ((r->m118 & 0x40) != 0) {
          if (qs != 0) {
            qs->ma8 = qs->ma8 & 0xffffff7f;
          }
          pm = &r->m80;
          if (IsSet_82356690(pm)) {
            fn_82536590(pm, 0);
          }
          r->m88 = r->m94;
        }
      }
      p->m320 = 0;
    }
    if (p->m31c != 0) {
      fn_822848B8(p->m31c);
      p->m31c = 0;
    }
    if (p->m18 != 0) {
      p->m18->vt->f0(p->m18, 1);
    }
    p->m18 = 0;
    sp = &p->sp;
    t = sp->b;
    sp->b = 0;
    sp->a = 0;
    if (t != 0) {
      fn_822315A0(t);
    }
    g = fn_8249ABC0();
    g->m20 = 0;
    fn_824C8148(p->m40);
    if (p->m20 != 0) {
      p->m20->vt->f0(p->m20, 1);
    }
    t = p->m1c;
    p->m20 = 0;
    if (t != 0) {
      fn_822AE2B0(t);
      fn_8265CA20(t);
    }
    p->m1c = 0;
    if (p->m28 != 0) {
      t = lbl_83276734;
      if (t != 0) {
        fn_824910D0(t);
        fn_8248F8E8(t);
      }
      p->m28 = 0;
      lbl_83276734 = 0;
    }
    if (p->m24 != 0) {
      fn_822B5EC0(p->m24);
    }
    p->m24 = 0;
    if (p->m2c != 0) {
      p->m2c->vt->f0(p->m2c, 1);
    }
    p->m2c = 0;
    fn_823577F0(&p->m288, &p->m290);
    fn_823577F0(&p->m27c, &p->m284);
    if (p->m2ac != 0) {
      if (p->m2ac[3] != 0) {
        fn_822315A0(p->m2ac[3]);
      }
      fn_8265CA20((unsigned)p->m2ac);
      p->m2ac = 0;
    }
    if (p->m294 != 0) {
      fn_82566E58(p->m294, (void *)p->m14->m844);
      p->m294 = 0;
    }
    if (p->ma0 != 0) {
      fn_825604A0(p->mb0);
      p->ma0 = 0;
    }
    if (p->m3ac != 0) {
      ((void (*)(Obj_82356690 *))p->m3ac->vt->f0)(p->m3ac);
      fn_82536288(&p->m3ac);
      p->m3ac = 0;
    }
    if (p->m338 != 0) {
      fn_8229E260(p->m338);
      p->m338 = 0;
    }
    fn_82355458(p);
    p->m3ec = 0;
    if (p->m42c != 0) {
      fn_8251FA58(p->m42c);
      p->m42c = 0;
    }
  }
}
