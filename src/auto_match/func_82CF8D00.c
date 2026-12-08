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
typedef struct { int pad0; int f4; char pad[0x10 - 8]; unsigned f10; char pad2[0x28 - 0x14]; int f28; } Item_82CF8D00;
typedef struct { char pad[0x20]; int f20; } Acc_82CF8D00;
typedef struct {
  char pad[4];
  char cs[0x1c];
  int f20;
  char pad2[0x2c - 0x24];
  char f2c[1];
  char pad3[0x17c - 0x2d];
  Item_82CF8D00 *items[0x23];
  int count;
} Obj_82CF8D00;
extern int fn_82D01808(Item_82CF8D00 *);
extern int fn_82D01D88(Item_82CF8D00 *);
extern void fn_82D035F8(void *);

void fn_82CF8D00(Obj_82CF8D00 *o)
{
  Item_82CF8D00 *it;
  int before;
  int i;
  char again;
  char fail;
  char busy;

  RtlEnterCriticalSection(o->cs);
  fail = 0;
  do {
    busy = 0;
    i = 0;
    if (0 < o->count) {
      busy = 0;
      do {
        it = o->items[i];
        before = it->f28;
        if (fn_82D01D88(it) < 0) fail = 1;
        if (it->f10 != 0) busy = 1;
        fn_82D01808(it);
        i++;
        o->f20 = (it->f28 - before) * it->f4 + o->f20;
      } while (i < o->count);
    }
  } while (busy && fail);
  fn_82D035F8(o->f2c);
  RtlLeaveCriticalSection(o->cs);
}
