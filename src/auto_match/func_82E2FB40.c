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
struct I_82E2FB40;
typedef struct IV_82E2FB40 { void *s0; void *s4; void (*f8)(struct I_82E2FB40 *); } IV_82E2FB40;
typedef struct I_82E2FB40 { IV_82E2FB40 *vt; } I_82E2FB40;
struct O_82E2FB40;
typedef struct OV_82E2FB40 { char pad[0x50]; void (*f50)(struct O_82E2FB40 *); } OV_82E2FB40;
typedef struct O_82E2FB40 {
  OV_82E2FB40 *vt;
  char p4[0x90];
  char l94[0x68]; unsigned n_fc;
  char l100[0x68]; unsigned n_168;
  char l16c[0x68]; unsigned n_1d4;
  I_82E2FB40 *f1d8;
} O_82E2FB40;
extern int fn_82E2F3F8(void *, unsigned, I_82E2FB40 **);
extern int fn_82E2F4C8(void *, unsigned, I_82E2FB40 **);
extern int fn_82E2F530(void *, unsigned, I_82E2FB40 **);
extern void fn_82E569B0(void *, int);

int fn_82E2FB40(O_82E2FB40 *o)
{
  I_82E2FB40 *p;
  unsigned i;
  unsigned *np;

  o->vt->f50(o);
  p = 0;
  for (i = 0; i < o->n_fc; i++) {
    if (fn_82E2F3F8(o->l94, i, &p) != 0) {
      if (p != 0) {
        p->vt->f8(p);
        p = 0;
      }
    }
  }
  fn_82E569B0(o->l94, 0);
  np = &o->n_fc;
  *np = 0;
  p = 0;
  for (i = 0; i < o->n_168; i++) {
    if (fn_82E2F4C8(o->l100, i, &p) != 0) {
      if (p != 0) {
        p->vt->f8(p);
        p = 0;
      }
    }
  }
  fn_82E569B0(o->l100, 0);
  np = &o->n_168;
  *np = 0;
  p = 0;
  for (i = 0; i < o->n_1d4; i++) {
    if (fn_82E2F530(o->l16c, i, &p) != 0) {
      if (p != 0) {
        p->vt->f8(p);
        p = 0;
      }
    }
  }
  fn_82E569B0(o->l16c, 0);
  np = &o->n_1d4;
  *np = 0;
  if (o->f1d8 != 0) {
    o->f1d8->vt->f8(o->f1d8);
    o->f1d8 = 0;
  }
  return 0;
}
