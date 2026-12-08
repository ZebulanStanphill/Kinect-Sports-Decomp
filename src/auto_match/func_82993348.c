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
typedef struct Mgr_82993348 Mgr_82993348;
typedef struct Rec_82993348 { unsigned int w0; } Rec_82993348;
typedef struct Ent_82993348 { int pad0; int link; char pad[0x54 - 8]; int f54; } Ent_82993348;
typedef struct Lnk_82993348 { int pad0; unsigned int flags; } Lnk_82993348;
struct Mgr_82993348 {
  int pad0[2];
  unsigned int n8;
  unsigned int nc;
  Lnk_82993348 **links;
  Ent_82993348 **ents;
  Rec_82993348 **recs;
  char pad1[0x74 - 0x1c];
  int f74;
  char pad2[0xcc - 0x78];
  unsigned int fcc;
  char pad3[0x100 - 0xd0];
  unsigned int x100;
  Rec_82993348 *x104;
  char pad4[0x224 - 0x108];
  unsigned int x224;
  unsigned int x228;
};
extern void fn_8294B7A8(Mgr_82993348 *);
extern int fn_8294D3A8(Mgr_82993348 *);
extern int fn_82964588(Mgr_82993348 *, char *, int, int, int);
extern unsigned int fn_82964628(Mgr_82993348 *, int, int, int, double);
extern double lbl_82005710;
extern double lbl_82005758;
extern char lbl_8201261C[];

int fn_82993348(Mgr_82993348 *o)
{
  int result = 0;
  unsigned int i = 0;
  unsigned int t;
  unsigned int v;
  Rec_82993348 *q;
  int h;
  Ent_82993348 *e;

  o->x224 = -1;
  o->x228 = -1;
  if (o->nc > 0) {
    int off = 0;
    double d1 = lbl_82005758;
    double d2 = lbl_82005710;
    char *str = lbl_8201261C;
    do {
      o->x100 = i;
      o->x104 = *(Rec_82993348 **)((char *)o->recs + off);
      o->x100 = i;
      q = *(Rec_82993348 **)((char *)o->recs + off);
      o->x104 = q;
      t = q->w0 & 0xfff00000;
      if ((t == 0x20300000 || t == 0x20200000) && o->x224 == -1) {
        h = fn_82964588(o, str, 0x311, 1, 4);
        o->x224 = fn_82964628(o, h, 0, 0, d2);
        o->x228 = fn_82964628(o, h, 0, 1, d1);
      }
      i++;
      off += 4;
    } while (i < o->nc);
  }
  fn_8294B7A8(o);
  if ((o->fcc & 4) == 0 && (i = 0, o->nc > 0)) {
    int off = 0;
    do {
      o->x100 = i;
      q = *(Rec_82993348 **)((char *)o->recs + off);
      o->x104 = q;
      v = q->w0;
      t = v & 0xfff00000;
      if (t == 0x10300000 || t == 0x10500000 || t == 0x10600000 || t == 0x10700000) {
call:
        result = fn_8294D3A8(o);
chk:
        if (result < 0) {
          goto out;
        }
      }
      else {
        if (t == 0x50000000) {
          if (2 < (v & 0xfffff)) {
            goto call;
          }
          goto chk;
        }
        result = 1;
      }
      i++;
      off += 4;
    } while (i < o->nc);
  }
  fn_8294B7A8(o);
  i = 0;
  if (o->n8 > 0) {
    int off = 0;
    do {
      e = *(Ent_82993348 **)((char *)o->ents + off);
      if (e->f54 == -1 && (o->links[e->link]->flags & 0x100) != 0 && o->x228 != i && o->x224 != i) {
        e->link = o->f74;
      }
      i++;
      off += 4;
    } while (i < o->n8);
  }
  result = 0;
out:
  return result;
}
