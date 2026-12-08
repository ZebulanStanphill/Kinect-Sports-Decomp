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
typedef struct { char pad[0x93c]; int f93c; } Q_822BEA00;
typedef struct { char pad[0xf8]; unsigned f8; Q_822BEA00 *fc; int f100; } O_822BEA00;
struct V_822BEA00;
typedef struct { void *f0; void (*f4)(void *, int); } VT_822BEA00;
typedef struct { VT_822BEA00 *vt; } Iface_822BEA00;
typedef struct {
  char pad0[0x118]; O_822BEA00 *o6d8; unsigned f6dc; unsigned f6e0; char pad1[0x158 - 0x124]; Iface_822BEA00 *f718;
} Sub_822BEA00;
typedef struct { char pad[0x10]; Iface_822BEA00 *obj; } T_822BEA00;
typedef struct {
  char pad0[0x5c0]; int f5c0; float f5c4; char pad1[0x6d0 - 0x5c8]; O_822BEA00 *o6d0; char pad2[0x6e0 - 0x6d4];
} Head_822BEA00;
extern int fn_82320BE0(int, int);
extern void fn_82536008(unsigned);
extern void fn_82536288(void *);
extern void fn_82575DF0(int, unsigned);
extern __declspec(noreturn) void fn_82F63108(void);
extern float lbl_821CC160;

void fn_822BEA00(char *p)
{
  O_822BEA00 *o;
  Sub_822BEA00 *s = (Sub_822BEA00 *)(p + 0x5c0);
  T_822BEA00 *pi;
  *(int *)(p + 0x7b0) = 0;
  *(int *)(p + 0x7a4) = 0;
  *(int *)(p + 0x7a0) = 0;
  *(int *)(p + 0x7bc) = 0;
  o = *(O_822BEA00 **)(p + 0x6d0);
  *(float *)(p + 0x5c4) = lbl_821CC160;
  *(int *)(p + 0x5c0) = 0;
  *(int *)(p + 0x720) = 0;
  o->f100 = 0;
  if (o->f8 != 0) {
    fn_82575DF0(o->fc->f93c, o->f8);
    o->f8 = 0;
  }
  o = s->o6d8;
  o->f100 = 0;
  if (o->f8 != 0) {
    fn_82575DF0(o->fc->f93c, o->f8);
    o->f8 = 0;
  }
  if (s->f6e0 != 0) {
    fn_82536008(s->f6e0);
    fn_82536288(&s->f6e0);
    s->f6e0 = 0;
  }
  pi = (T_822BEA00 *)((char *)s + 0x148);
  if (s->f718 == 0) {
    fn_82F63108();
  }
  pi->obj->vt->f4(pi->obj, 1);
  if (*(int *)(p + 0x7d4) != 0) {
    fn_82320BE0(*(int *)(p + 0x7d4), 1);
  }
}
