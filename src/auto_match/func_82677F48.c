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
typedef struct V4_82677F48 { float x, y, z, w; } V4_82677F48;
typedef struct Cmd_82677F48 {
  int kind;
  int f4;
  unsigned char f8;
  char pad8[3];
  char f0c[0x2c - 0xc];
  unsigned f2c;
  char pad30[0x4c - 0x30];
  int f4c;
  char f50[1];
} Cmd_82677F48;
typedef struct Ctx_82677F48 {
  char pad0[0xc]; int fc;
  char pad1[0x18 - 0x10]; int f18; int f1c;
  char pad2[0xd8 - 0x20]; unsigned long long *fd8;
  char pad3[0x1c4 - 0xdc]; int f1c4;
  char pad4[0x1d0 - 0x1c8]; int f1d0;
} Ctx_82677F48;
extern void fn_82637B30(void *, int);
extern void fn_82677488(Ctx_82677F48 *, void *, int, int);
extern void fn_82677570(Ctx_82677F48 *, void *, int);
extern void fn_826776A0(Ctx_82677F48 *, int);
extern void fn_826777B8(Ctx_82677F48 *, int);
extern void fn_82677848(Ctx_82677F48 *, int *);
extern void fn_82677E98(Ctx_82677F48 *, int);

void fn_82677F48(Cmd_82677F48 *c, Ctx_82677F48 *o)
{
  unsigned long long *puVar1;
  int iVar4;
  int mode;
  int aiStack_40;

  puVar1 = o->fd8;
  fn_826776A0(o, o->f1d0);
  if (((c->f8 != 0xff) || (1 < o->f1d0)) || (iVar4 = 0, c->kind == 3)) {
    iVar4 = 1;
  }
  if (iVar4 != o->f1c) {
    fn_82637B30(o->fd8, iVar4);
    o->f1c = iVar4;
  }
  {
    V4_82677F48 *va = (V4_82677F48 *)((char *)puVar1 + 0x7c0);
    va->x = 0.0f; va->y = 0.0f; va->z = 0.0f; va->w = 0.0f;
    *puVar1 = *puVar1 | 0x4000000000000000;
    va[1].x = 0.0f; va[1].y = 0.0f; va[1].z = 0.0f; va[1].w = 0.0f;
    *puVar1 = *puVar1 | 0x4000000000000000;
  }
  iVar4 = c->kind;
  if (iVar4 == 1) {
    fn_82677E98(o, 1);
    aiStack_40 = *(int *)&c->f8;
    fn_82677848(o, &aiStack_40);
  }
  else if (iVar4 == 2) {
    aiStack_40 = *(int *)&c->f8;
    fn_82677848(o, &aiStack_40);
    fn_826777B8(o, c->f4c);
    if (c->f2c == 0) {
      if (o->f18 != 0) {
        o->fc = 0;
        o->f18 = 0;
      }
    }
    else {
      if (o->f1c != 1) {
        fn_82637B30(o->fd8, 1);
        o->f1c = 1;
      }
      if ((o->f1d0 == 3) || (mode = 2, o->f1d0 == 6)) {
        mode = 3;
      }
      fn_82677E98(o, mode);
      fn_82677570(o, c->f0c, 2);
      fn_82677488(o, &c->f2c, 0, 4);
    }
  }
  else if (iVar4 == 3) {
    if (c->f2c == 0) {
      if (o->f1c != 1) {
        fn_82637B30(o->fd8, 1);
        o->f1c = 1;
      }
      mode = (o->f1c4 == 3) + 0xb;
      fn_82677570(o, c->f0c, 2);
    }
    else {
      if (o->f1c != 1) {
        fn_82637B30(o->fd8, 1);
        o->f1c = 1;
      }
      fn_82677570(o, c->f0c, 2);
      fn_82677488(o, &c->f2c, 0, 4);
      if ((c->f4 == 2) || (c->f4 == 1)) {
        mode = 0xd;
      }
      else {
        mode = 0xe;
        fn_82677488(o, c->f50, 1, 6);
      }
    }
    if ((o->f1d0 == 3) || (o->f1d0 == 6)) {
      mode = mode + 4;
    }
    fn_82677E98(o, mode);
  }
}
