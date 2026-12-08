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
#define __sync() __emit(0x7C0004AC)
#define __lwsync() __emit(0x7C2004AC)
extern void __emit(unsigned int);

typedef struct Obj_8258A688 {
  char pad0[0x10];
  int count;
  char pad1[0x24 - 0x14];
  int *a;
  int f28;
  int f2c;
  char *tabs;
} Obj_8258A688;
extern void fn_825E7EE8(int);
extern void fn_825E8288(int, int *, void *);
extern void fn_825E8140(int);
extern int *fn_82522DF8(int);
extern void fn_82A1BB18(void);
extern int fn_8259A230(void);
extern void fn_82BFE128(int, int *);
extern int lbl_8218ED2C[];
extern int lbl_83296E18[];

void fn_8258A688(Obj_8258A688 *o)
{
  int i;
  int off;
  int elem;
  int n;
  int off8;
  char *t;
  int *ent;
  char *flags;
  unsigned int cnt;
  int *p;
  int *msg;
  int k;

  if (o->f28 == 0) {
    fn_825E7EE8(*(int *)((char *)o + 0xbab8));
  }
  fn_825E8288(o->f2c, o->a, (char *)o + 0xb9ec);
  t = o->tabs;
  i = 0;
  *(int *)(t + 4) = 0;
  off = 0xc;
  flags = (char *)o + 0xbaa4;
  *(int *)(t + 8) = 0;
  do {
    if (i >= o->count) {
      break;
    }
    if (*(int *)(flags + off) != 0) {
      i++;
      elem = ((int *)o->a)[*(int *)((char *)o->a + 0x40) + 0x22c];
      n = *(int *)(elem + 0x1a0000);
      if (n > 0) {
        off8 = off - 8;
        cnt = n;
        do {
          t = o->tabs;
          cnt--;
          ent = (int *)(*(int *)(off + t) + *(int *)(off8 + t) * 0x18);
          ent[0] = elem;
          elem += 0x90;
          *(short *)(ent + 1) = 0;
          ent[2] = 0;
          ent[3] = 0;
          ent[4] = 0;
          ent[5] = 0;
          *(int *)(off8 + t) = *(int *)(off8 + t) + 1;
        } while (cnt != 0);
      }
    }
    off += 4;
  } while (off < 0x14);
  __sync();
  if (o->f28 == 0) {
    fn_825E8140(*(int *)((char *)o + 0xbab8));
  }
  p = lbl_8218ED2C;
  do {
    k = *p;
    msg = fn_82522DF8(0x40);
    msg[0] = 9;
    fn_82A1BB18();
    msg[1] = fn_8259A230();
    msg[2] = k;
    msg[3] = *(int *)((char *)o + 0xbab8);
    __lwsync();
    fn_82BFE128(lbl_83296E18[k], msg);
    p++;
  } while ((int)p < (int)(lbl_8218ED2C + 2));
}
