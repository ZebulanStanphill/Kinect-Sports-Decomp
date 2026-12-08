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
typedef struct Blk_82691BF8 {
  char pad[0x10];
  unsigned f10;
  int pad14;
  unsigned f18;
} Blk_82691BF8;

typedef struct Obj_82691BF8 {
  char pad[0x14];
  unsigned f14;
  char pad18[0x1a8 - 0x18];
  int f1a8;
  char pad1ac[0x1fc - 0x1ac];
  unsigned f1fc;
  unsigned f200;
  char pad204[0x20c - 0x204];
  unsigned f20c;
  unsigned f210;
  char pad214[4];
  Blk_82691BF8 *f218;
} Obj_82691BF8;

extern char *lbl_831E7E60;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_82691AF0(Obj_82691BF8 *, Blk_82691BF8 *);
extern void fn_8270AAE8(void *, Blk_82691BF8 *);

void fn_82691BF8(Obj_82691BF8 *o, Blk_82691BF8 *b)
{
  char *lock = lbl_831E7E60 + 0x2c4;
  Blk_82691BF8 *e;
  RtlEnterCriticalSection(lock);
  e = o->f218;
  if (e != 0 && e != b && e->f10 == 0) {
    fn_8270AAE8(&o->f14, e);
    fn_82691AF0(o, o->f218);
  }
  o->f218 = 0;
  if (o->f20c - o->f210 == (o->f1a8 << o->f14) || b->f18 > (o->f1fc << 2)) {
    if (o->f20c >= o->f200 + b->f18) {
      fn_8270AAE8(&o->f14, b);
      fn_82691AF0(o, b);
    }
  } else {
    o->f218 = b;
  }
  RtlLeaveCriticalSection(lock);
}
