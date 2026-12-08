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
typedef struct Rect_82718658 {
  float f[4];
} Rect_82718658;

typedef struct Item_82718658 {
  char pad0[0x48];
  unsigned char flags;
  char pad49[0x4c - 0x49];
} Item_82718658;

typedef struct Tbl_82718658 {
  char pad0[0x18];
  Item_82718658 *items;
  unsigned int count;
} Tbl_82718658;

typedef struct Obj_82718658 Obj_82718658;
typedef struct VT_82718658 {
  char pad[0x13c];
  float *(*f13c)(void *, Obj_82718658 *, int, unsigned int);
} VT_82718658;
struct Obj_82718658 {
  VT_82718658 *vt;
  char pad4[0x9c - 4];
  Tbl_82718658 *tbl;
};

float *fn_82718658(float *acc, Obj_82718658 *o, int a3, int sel)
{
  char tmp[16];
  unsigned int i;
  Tbl_82718658 *t;
  unsigned int n;
  Item_82718658 *it;
  float *r;
  float x0, x1, y0, y1;
  float ax1, ay1;
  unsigned char empty;
  unsigned char accEmpty;

  t = o->tbl;
  n = t->count;
  acc[0] = 0.0f;
  acc[1] = 0.0f;
  acc[2] = 0.0f;
  acc[3] = 0.0f;
  i = 0;
  if (n > 0) {
    do {
      it = o->tbl->items + i;
      if ((sel == 3 && (it->flags & 1) != 0) || (sel == 2 && (it->flags & 2) != 0) ||
          (sel == 1 && (it->flags & 4) != 0) || (sel == 0 && (it->flags & 8) != 0)) {
        r = o->vt->f13c(tmp, o, a3, i);
        x0 = r[0];
        x1 = r[2];
        y0 = r[1];
        y1 = r[3];
        empty = x1 == x0 && y1 == y0;
        if (!empty) {
          ax1 = acc[2];
          accEmpty = ax1 == acc[0] && acc[3] == acc[1];
          if (accEmpty) {
            acc[2] = x1;
            acc[3] = y1;
          } else {
            if (acc[0] <= x0) x0 = acc[0];
            if (ax1 <= x1) ax1 = x1;
            if (acc[1] <= y0) y0 = acc[1];
            ay1 = acc[3];
            if (acc[3] <= y1) ay1 = y1;
            acc[2] = ax1;
            acc[3] = ay1;
          }
          acc[1] = y0;
          acc[0] = x0;
        }
      }
      i++;
    } while (i < o->tbl->count);
  }
  return acc;
}
