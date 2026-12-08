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
extern void fn_827B7F00(void *);
extern void fn_82670230(void *);

typedef struct Elem_827B85D8 { int v[6]; unsigned int key; } Elem_827B85D8;
typedef struct Slot_827B85D8 {
  void *obj;
  int pad[4];
} Slot_827B85D8;
typedef struct Obj_827B85D8 {
  char pad0[0x1c];
  unsigned int count;
  char pad20[8];
  Elem_827B85D8 **pages;
  char pad2c[0x38 - 0x2c];
  Slot_827B85D8 slots[1];
} Obj_827B85D8;

void fn_827B85D8(Obj_827B85D8 *o, unsigned int id, char flag)
{
  unsigned int w = 0;
  unsigned int r;
  fn_827B7F00((char *)o + 0x710);
  for (r = 0; r < o->count; r++) {
    unsigned int pr = r >> 6;
    int er = (r & 0x3f) * 0x1c;
    if (((Elem_827B85D8 *)((char *)o->pages[pr] + er))->key != id) {
      unsigned int pw = w >> 6;
      int ew = (w & 0x3f) * 0x1c;
      char *dp = (char *)o->pages[pw];
      int *src = (int *)((char *)o->pages[pr] + er);
      int *dst = (int *)(dp + ew);
      int t0, t3, t4, t5;
      w++;
      t0 = src[0];
      dst[1] = src[1];
      *(int *)(dp + ew) = t0;
      t5 = src[5];
      t4 = src[4];
      t3 = src[3];
      dst[2] = src[2];
      dst[3] = t3;
      dst[4] = t4;
      dst[5] = t5;
      dst[6] = src[6];
    }
  }
  if (w < o->count) {
    o->count = w;
  }
  *(int *)((char *)o + id * 0x14 + 0x48) = 0;
  if (flag != 0) {
    char *base = (char *)o + id * 0x14;
    void **vt = *(void ***)*(void **)(base + 0x38);
    ((void (*)(void *, void *))vt[0x30 / 4])(*(void **)(base + 0x38), (char *)o + (id + 3) * 0x14);
    fn_82670230(*(void **)(base + 0x38));
    *(void **)(base + 0x38) = 0;
  }
}
