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
typedef struct Rec_825A4F20 { unsigned f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; } Rec_825A4F20;
typedef struct Slot_825A4F20 { char pad0; unsigned char f1; unsigned short f2; int f4; unsigned short f8; unsigned short fa; int fc; char pad[8]; int f18; char pad2[0x24]; int f40; } Slot_825A4F20;
typedef struct Sub_825A4F20 { char pad[0xb4]; Slot_825A4F20 *slots; int count; } Sub_825A4F20;
typedef struct Res_825A4F20 { char pad[0x34]; Sub_825A4F20 *sub; } Res_825A4F20;
typedef struct Obj_825A4F20 { char pad[8]; Res_825A4F20 *res; int fc; } Obj_825A4F20;
extern int fn_825A2410(void *);
extern Rec_825A4F20 *fn_825A4ED0(void);
extern void fn_82CE4040();
extern char *fn_82CEBB58(void *, void *);
extern void fn_82CEBB90(void *, unsigned, int, int);
extern void fn_82CEBC18(void *);
extern int fn_82E0A1C0(void *);
extern void fn_82E0B980(void *);
extern void fn_82E0C7A0(void *);
extern int fn_82E0C868(void *);
extern int fn_82E0D7E8(void *, void *);
extern void fn_82E10A30(void *, int);
extern Res_825A4F20 *fn_82E12AC8(void *, int);
extern int lbl_8323FDE4;

void fn_825A4F20(Obj_825A4F20 *o)
{
  Rec_825A4F20 *r;
  char b[0x80];
  char d[0x20];
  char e[1];
  Res_825A4F20 *res;
  Slot_825A4F20 *s;
  int v;
  int a, c, t;
  unsigned f0;
  int *dst;

  r = fn_825A4ED0();
  if (r != 0) {
    fn_82E0B980(b);
    f0 = r->f0;
    if (f0 != 0) {
      t = r->f4;
      a = r->f8;
      c = r->f10;
      o->fc = 3;
      fn_82CEBB90(d, f0, t, 2);
      if (*fn_82CEBB58(e, d) != 0 && fn_82E0D7E8(b, d) == 0) {
        fn_82E10A30(b, lbl_8323FDE4);
        res = fn_82E12AC8(b, fn_82E0A1C0(b));
        if (res->sub->count > 0) {
          s = res->sub->slots;
          s->f18 = c;
          s->f40 = a;
          if (r->f1c != 0) {
            s->fa = (short)r->f20;
            s->fc = r->f1c;
            v = r->f18;
            s->f8 = 1;
            s->f2 = 0xc;
          } else {
            v = 0;
            s->fa = 1;
            s->fc = 0;
            s->f8 = 0;
            s->f2 = 0;
          }
          s->f1 = 1;
          s->f4 = v;
        }
        v = fn_82E0C868(b);
        fn_82CE4040();
        fn_82CE4040(v);
        dst = (int *)fn_825A2410((char *)o + 0x14);
        *dst = v;
        o->res = res;
      }
      fn_82CEBC18(d);
    }
    fn_82E0C7A0(b);
  }
}
