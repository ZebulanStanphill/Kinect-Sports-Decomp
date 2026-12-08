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
extern void fn_82458910(void *, void *, void *);
extern void fn_82264CE0();
extern void fn_822315A0(void *);
extern void fn_82F63108(void);

typedef struct Info_82459000 {
  char pad0[0x84];
  int f84;
  char pad88[0x98 - 0x88];
  unsigned int f98;
  unsigned int f9c;
  char pada0[0xb0 - 0xa0];
  int fb0;
  char padb4[4];
  int fb8;
} Info_82459000;
typedef struct Ref_82459000 {
  Info_82459000 *p;
  void *rc;
} Ref_82459000;
typedef struct Arg_82459000 { char pad[0x2c]; void *f2c; } Arg_82459000;
typedef struct Fn_82459000 Fn_82459000;
typedef struct FVT_82459000 {
  int pad;
  int (*call)(Fn_82459000 *, void *);
} FVT_82459000;
struct Fn_82459000 { FVT_82459000 *vt; };
typedef struct { char pad[0x10]; Fn_82459000 *f38; } S28_82459000;
typedef struct Obj_82459000 {
  void *f0;
  char pad4[0x28 - 4];
  S28_82459000 s28;
  char pad3c[0x58 - 0x3c];
  void *f58;
  int f5c;
} Obj_82459000;

void fn_82459000(Obj_82459000 *o, Arg_82459000 *a2, Arg_82459000 *a3, int p4)
{
  struct { Ref_82459000 b; Ref_82459000 a; } r;
  Info_82459000 *pa;
  Info_82459000 *pb;
  int v1, v2;
  int u1, u2, u3;
  unsigned int u4, u5;
  int w1, w2, w3;
  unsigned int w4, w5;
  S28_82459000 *q;
  fn_82458910(&r.a, o->f0, a2->f2c);
  fn_82458910(&r.b, o->f0, a3->f2c);
  pa = r.a.p;
  pb = r.b.p;
  u1 = pb->fb8;
  u2 = pb->fb0;
  u3 = pb->f84;
  u4 = pb->f98;
  w1 = pa->fb8;
  u5 = pb->f9c;
  w2 = pa->fb0;
  w3 = pa->f84;
  w4 = pa->f98;
  w5 = pa->f9c;
  q = &o->s28;
  if (q->f38 == 0) fn_82F63108();
  v1 = q->f38->vt->call(q->f38, a3);
  if (q->f38 == 0) fn_82F63108();
  v2 = q->f38->vt->call(q->f38, a2);
  fn_82264CE0(o->f58, p4, v2, v1, w4 + w5, w3, w2, w1,
              u4 + u5, u3, u2, u1);
  o->f5c = 0;
  if (r.b.rc != 0) fn_822315A0(r.b.rc);
  if (r.a.rc != 0) fn_822315A0(r.a.rc);
}
