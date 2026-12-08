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
typedef struct Desc_8294B308 { int pad; unsigned flags; } Desc_8294B308;
typedef struct Item_8294B308 {
  unsigned f0; unsigned f4; char pad[0x68 - 8]; int f68; unsigned f6c; unsigned f70;
} Item_8294B308;
typedef struct Obj_8294B308 Obj_8294B308;
typedef struct VT_8294B308 { int pad; int (*f4)(Obj_8294B308 *, Item_8294B308 *, int); } VT_8294B308;
struct Obj_8294B308 { VT_8294B308 *vt; int pad; unsigned count; int pad2; Desc_8294B308 **descs; Item_8294B308 **items; };
extern void fn_8294B260(Obj_8294B308 *, unsigned *);
extern void fn_82964BB0(Obj_8294B308 *, Item_8294B308 *, char *, int);
extern void fn_82975B00(Obj_8294B308 *, int, int, const char *, char *, char *);

int fn_8294B308(Obj_8294B308 *o)
{
  unsigned idx;
  unsigned j;
  unsigned fl;
  Item_8294B308 *it;
  Item_8294B308 *ot;
  char bufA[256];
  char bufB[256];
  unsigned char err = 0;
  unsigned u;

  u = 0;
  idx = 0;
  if (o->count != 0) {
    do {
      it = o->items[u];
      fl = o->descs[it->f4]->flags;
      if (((fl & 0x10) != 0 && (fl & 0x200) == 0 || (fl & 0x20) != 0) && o->vt->f4(o, it, 0) < 0) {
        fn_8294B260(o, &idx);
        err = 1;
        u = idx;
      }
      u = u + 1;
      idx = u;
    } while (u < o->count);
  }
  if (err) return 0x80004005;
  idx = 0;
  if (o->count != 0) {
    do {
      it = o->items[idx];
      fl = o->descs[it->f4]->flags;
      if (((fl & 0x10) != 0 && (fl & 0x200) == 0 || (fl & 0x20) != 0)) {
        for (j = idx + 1; j < o->count; j++) {
          ot = o->items[j];
          if (ot->f4 == it->f4 && ot->f70 == it->f70 && ot->f6c == it->f6c && ((it->f0 ^ ot->f0) & 0x1000000) != 0) {
            fn_82964BB0(o, it, bufB, 0x100);
            fn_82964BB0(o, ot, bufA, 0x100);
            fn_82975B00(o, it->f68, 0x1195, "Inconsistent semantic definition: %s and %s", bufB, bufA);
            fn_8294B260(o, &idx);
            err = 1;
            break;
          }
        }
      }
      idx = idx + 1;
    } while (idx < o->count);
  }
  return err ? 0x80004005 : 0;
}
