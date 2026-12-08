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
typedef struct Item_829A8998 { unsigned hdr; char pad[0x38]; int f3c; } Item_829A8998;
typedef struct Obj_829A8998 {
  char p0[0xc]; unsigned count;
  char p1[0x18 - 0x10]; Item_829A8998 **items;
  char p2[0x30 - 0x1c]; unsigned f30;
  char p3[0x5c - 0x34]; unsigned f5c; unsigned f60;
  char p4[0xcc - 0x64]; unsigned fcc;
  char p5[0x100 - 0xd0]; unsigned cur; Item_829A8998 *curitem;
} Obj_829A8998;
extern void fn_8294B7A8(Obj_829A8998 *);
extern int fn_8294BB48(Obj_829A8998 *);
extern int fn_8294C180(Obj_829A8998 *);
extern int fn_8294D3A8(Obj_829A8998 *);
extern int fn_829581E8(Obj_829A8998 *);
extern int fn_82964868(Obj_829A8998 *, Item_829A8998 *);
extern int fn_82969030(Obj_829A8998 *);
extern int fn_82971580(Obj_829A8998 *);
extern int fn_82975B00(Obj_829A8998 *, int, int, int);
extern int fn_829A7050(Obj_829A8998 *);
extern int fn_829A8088(Obj_829A8998 *);

int fn_829A8998(Obj_829A8998 *o)
{
  int ok;
  int hr;
  int zero = 0;
  unsigned i;
  unsigned n;
  unsigned tries;
  unsigned j;

  if (o->f5c != 0) {
    ok = 0;
    o->cur = zero;
    if (o->count > 0) {
      do {
        o->curitem = o->items[o->cur];
        if ((o->curitem->hdr & 0xfff00000) == 0x20800000) {
          hr = fn_8294BB48(o);
          if (hr < 0) return hr;
          ok = (hr == 0) | ok;
        }
        o->cur = o->cur + 1;
      } while (o->cur < o->count);
      if (ok) fn_8294B7A8(o);
    }
  }
  if ((o->fcc & 4) == 0) {
    for (i = 0; i < o->count; i++) {
      o->cur = i;
      o->curitem = o->items[i];
      if (fn_829A8088(o) == 0) fn_8294B7A8(o);
    }
    for (i = 0; i < o->count; i++) {
      o->cur = i;
      o->curitem = o->items[i];
      if ((o->curitem->hdr & 0xfff00000) == 0x50000000) {
        hr = fn_829A7050(o);
        if (hr < 0) return hr;
      }
    }
    fn_8294B7A8(o);
    for (i = 0; i < o->count; i++) {
      unsigned k;
      o->cur = i;
      o->curitem = o->items[i];
      k = o->curitem->hdr & 0xfff00000;
      if ((k == 0x10300000 || k == 0x10500000 || k == 0x10600000 || k == 0x10700000 || k == 0x50000000)) {
        hr = fn_8294D3A8(o);
        if (hr < 0) return hr;
      }
    }
  }
  if (o->f30 != 0) {
    tries = 0;
    do {
      if (tries >= 0x10) goto last;
      n = o->count;
      ok = 1;
      j = 0;
      if (n > 0) {
        ok = 1;
        do {
          o->curitem = o->items[j];
          hr = fn_8294C180(o);
          if (hr < 0) return hr;
          ok = (hr != 0) ? ok : 0;
          hr = fn_82964868(o, o->curitem);
          if (hr < 0) return hr;
          j++;
          o->curitem->hdr = 0;
        } while (j < n);
      }
      hr = fn_82969030(o);
      if (hr < 0) return hr;
      tries++;
    } while (!ok);
    if (tries >= 0x10) {
last:
      n = o->count;
      ok = 1;
      j = 0;
      if (n > 0) {
        ok = 1;
        do {
          o->curitem = o->items[j];
          hr = fn_8294C180(o);
          if (hr < 0) return hr;
          if (hr == 0) {
            fn_82975B00(o, o->curitem->f3c, 0x11c9, (int)"relative address refrences too deep");
            ok = 0;
          }
          hr = fn_82964868(o, o->curitem);
          if (hr < 0) return hr;
          j++;
          o->curitem->hdr = 0;
        } while (j < n);
      }
      hr = fn_82969030(o);
      if (hr < 0) return hr;
      if (!ok) return (int)0x80004005;
    }
  }
  if (o->f60 != 0) {
    hr = fn_829581E8(o);
    if (hr < 0) return hr;
    fn_8294B7A8(o);
    hr = fn_82971580(o);
    if (hr < 0) return hr;
  }
  return zero;
}
