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
struct Sub_82592430;
typedef struct {
  char pad[0x3c];
  unsigned char (*f3c)(struct Sub_82592430 *);
  char pad2[0x54 - 0x40];
  void (*f54)(struct Sub_82592430 *);
} Vt_82592430;
typedef struct Sub_82592430 { Vt_82592430 *vt; char pad[0x5a]; unsigned char f5e; } Sub_82592430;
typedef struct {
  char pad0[0x20];
  Sub_82592430 *sub;
  char pad1[0x4c - 0x24];
  int f4c;
  char pad2[0x1d8 - 0x50];
  unsigned mask;
  char pad3[4];
  unsigned flags[2];
  char pad4[0xb3c - 0x1e8];
  float f3c;
  float pad5;
  float acc;
  int count;
} Obj_82592430;
typedef struct { float v[4]; } Vec4_82592430;
extern char lbl_83280B88[];
extern int fn_825279F8(void);
extern void fn_82528948(Obj_82592430 *);
extern void fn_8255D288(Obj_82592430 *, Vec4_82592430 *, float *);
extern int fn_825602B8(int);
extern int fn_82588B00(void *, Vec4_82592430 *, float);
extern void fn_8252D370(Obj_82592430 *);
extern void fn_8252D6E0(Obj_82592430 *, void *);
extern void fn_825A2810(Obj_82592430 *, void *);
extern void fn_825A2920(Obj_82592430 *, void *);
extern void fn_8252B998(Obj_82592430 *);
extern void fn_825AACA8(Sub_82592430 *);
extern unsigned char fn_8288B760(Sub_82592430 *);
extern void fn_828904D8(Sub_82592430 *);
extern void fn_8253FAD0(Obj_82592430 *);
extern void fn_8252B8B0(Obj_82592430 *);

void fn_82592430(Obj_82592430 *o, void *arg)
{
  int r;
  float f;
  Vec4_82592430 v;
  unsigned mask;
  unsigned bit;
  int i;
  int addr;
  unsigned *fl;
  Sub_82592430 *sub;
  r = fn_825279F8();
  if (r != 0 && r != 3) fn_82528948(o);
  fn_8255D288(o, &v, &f);
  mask = 0;
  for (i = 0, bit = 1; i < 2; i++, bit <<= 1) {
    if (fn_825602B8(i) != 0) {
      if (fn_82588B00(lbl_83280B88 + 0x18 + i * 0xa8, &v, f) != 0 || (o->flags[i] & 2) != 0) mask |= bit;
    }
  }
  o->mask = mask;
  fn_8252D370(o);
  fn_8252D6E0(o, arg);
  fn_825A2810(o, arg);
  fn_825A2920(o, arg);
  fn_8252B998(o);
  sub = o->sub;
  if (sub != 0) {
    fn_825AACA8(sub);
    if (fn_8288B760(sub) != 0 && sub->f5e == 0 && o->f4c != 0 && o->sub != 0 && fn_8288B760(o->sub) != 0 &&
        o->sub->vt->f3c(o->sub) != 0) {
      o->sub->vt->f54(o->sub);
      fn_828904D8(o->sub);
    }
  }
  fn_8253FAD0(o);
  fn_8252B8B0(o);
  o->acc = o->f3c + o->acc;
  o->count = o->count + 1;
}
