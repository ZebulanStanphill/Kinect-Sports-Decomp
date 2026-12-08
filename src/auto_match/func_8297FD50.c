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


typedef struct N_8297FD50 {
  int p0; int kind; struct N_8297FD50 *c8; struct N_8297FD50 *cc; int f10; int p14; int p18; int f1c;
  struct N_8297FD50 *f20; struct N_8297FD50 *f24;
} N_8297FD50;

int fn_8297FD50(int param_1, N_8297FD50 *n, int flag)
{
  int t;
  int v;
  N_8297FD50 *c;
  N_8297FD50 *u;
  unsigned char bv;

  for (;;) {
    for (;;) {
      if (n == 0) goto one;
      t = n->kind;
      if (t != 1) break;
      if (fn_8297FD50(param_1, n->c8, flag) == 0) {
        goto zero;
      }
      n = n->cc;
    }
    if (t == 0xf) {
      v = n->f10;
      if (v == 6) goto zero;
      if (v == 7) goto zero;
      if (flag != 0) goto one;
      if (v == 4) goto zero;
      if (v != 5) goto one;
zero:
      return 0;
    }
    if (t != 0xe) goto one;
    v = n->f1c;
    if (v < 0x1a) break;
    if (v <= 0x1b) goto zero;
    if (v == 0x1f) goto zero;
    if (v == 0x20) {
      v = *(int *)((char *)n->f20->c8 + 0x18);
      if (v <= 99) {
        if (v == 99) goto zero;
        if (v <= 0x4c) {
          if (v == 0x4c) goto zero;
          if (v == 10) goto zero;
          if (v == 0x1e) goto zero;
          if (v == 0x2d) goto zero;
          if (v == 0x45) goto zero;
        } else {
          if (v == 0x51) goto zero;
          if (v == 0x56) goto zero;
          if (v == 0x5e) goto zero;
        }
      } else {
        if (v == 0x68) goto zero;
        if (v == 0x70) goto zero;
        if (v == 0x73) goto zero;
        if (v == 0x76) goto zero;
        if (v == 0x7b) goto zero;
        if (v == 0x7e) goto zero;
        if (v == 0x81) goto zero;
      }
      if (fn_8297FD50(param_1, n->f24->c8, flag) == 0) {
        goto zero;
      }
      u = n->f24->cc;
      goto tail;
    }
    if (v != 0x22) break;
    c = n->f24;
    if (c == 0) goto zero;
    if (c->kind != 0xe) goto zero;
    n = c->f24;
  }
  if (fn_8297FD50(param_1, n->f20, flag) == 0) {
    goto zero;
  }
  u = n->f24;
tail:
  if (fn_8297FD50(param_1, u, flag) == 0) {
    goto zero;
  }
one:
  return 1;
}
