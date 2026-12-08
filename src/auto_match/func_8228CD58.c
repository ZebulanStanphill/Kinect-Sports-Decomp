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
typedef struct Pr_8228CD58 { int first; unsigned second; } Pr_8228CD58;
typedef struct VObj_8228CD58 { int *vt; } VObj_8228CD58;
typedef struct In_8228CD58 { int pad[2]; int h; } In_8228CD58;
typedef struct Obj_8228CD58 {
  char pad[0x144];
  int f144;
  char pad1[0x168 - 0x148];
  int f168;
  int f16c;
  int *f170;
  char pad2[0x17c - 0x174];
  int f17c;
  char pad3[0x18c - 0x180];
  int f18c;
  int f190;
} Obj_8228CD58;
extern void fn_822315A0(unsigned);
extern int *fn_82270B70(void);
extern void fn_82279CA0(Obj_8228CD58 *, int);
extern void fn_82279D28(Obj_8228CD58 *, int, int);
extern void fn_82279E08(Obj_8228CD58 *);
extern void fn_822848B8(int);
extern void fn_82284B08(int, float);
extern void fn_8228D2D0(Obj_8228CD58 *);
extern void fn_8228E4B0(Obj_8228CD58 *);
extern void fn_8229E090(int, int, int);
extern int *fn_8229E7D0(void);
extern unsigned fn_82511928(void);
extern void fn_825138E0(Pr_8228CD58 *, unsigned, int);
extern void fn_82522588(Pr_8228CD58 *, Pr_8228CD58 *);
extern unsigned char fn_828ACCE8(int);
extern unsigned lbl_83297810;

void fn_8228CD58(Obj_8228CD58 *self, float dt)
{
  unsigned g;
  Pr_8228CD58 a;
  int *p;
  int eq;
  int h;
  fn_82279E08(self);
  if (lbl_83297810 == 0) {
    fn_825138E0(&a, fn_82511928(), 1);
  } else {
    fn_825138E0(&a, lbl_83297810, 1);
  }
  h = a.first;
  if (h != 0) {
    Pr_8228CD58 b;
    unsigned char c;
    fn_82522588(&b, &a);
    {
      unsigned x = *(unsigned *)(b.first + 0x38);
      if (x != 0) {
        int o = (*(int (**)(unsigned))(*(int *)x + 8))(x);
        c = (*(unsigned char (**)(int))(*(int *)(o + 0x198) + 0x3c))(o + 0x198);
      } else {
        c = 0;
      }
    }
    if (c == 0 && self->f18c == 0) {
      fn_82279D28(self, 1, 1);
      self->f18c = 1;
    }
    if (fn_828ACCE8(((In_8228CD58 *)h)->h) == 0) {
      if (self->f18c == 0) {
        fn_82279D28(self, 1, 1);
        self->f18c = 1;
      }
      *self->f170 = 0;
      self->f16c = 0;
    }
    if (fn_828ACCE8(((In_8228CD58 *)h)->h) == 0 && self->f17c != 0) {
      fn_8229E090(self->f17c, 0, 1);
      self->f17c = 0;
    }
    if (b.second != 0) {
      fn_822315A0(b.second);
    }
  }
  p = fn_8229E7D0();
  eq = p[1] == p[0];
  if (self->f190 == 0) {
    if (eq) {
      fn_8228E4B0(self);
    }
  } else if (!eq) {
    self->f190 = 0;
    fn_82279CA0(self, 1);
    if (self->f144 != 0) {
      fn_822848B8(self->f144);
      self->f144 = 0;
    }
  }
  if (self->f144 != 0) {
    if (self->f168 != 0 && fn_82270B70()[0xa0 / 4] == 2) {
      fn_8228D2D0(self);
      self->f168 = 0;
    }
    fn_82284B08(self->f144, dt);
  }
  fn_82279D28(self, 1, self->f18c != 0);
  if (a.second != 0) {
    fn_822315A0(a.second);
  }
}
