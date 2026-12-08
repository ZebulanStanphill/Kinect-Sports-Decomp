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
typedef struct { void *px; int *rep; } Sp;
typedef struct { void *vt; int uses; int weak; int pad; void *objvt; } Rep;
typedef struct { char pad0[4]; int m4; char pad8[0x108]; void *m110; char pad114[4]; void *m118; } Self;
extern char lbl_821A89BC[];
extern char lbl_821A8D8C[];
extern char lbl_820E975C[];
extern void fn_822315A0(int *);
extern void fn_822794D0(void *, int, int, int, int);
extern Sp *fn_82279C58(Sp *, void *);
extern void fn_8228C2C8(void *, void *);
extern void *fn_8265C9E0(int);
extern void fn_8266F678(void *, int);
extern void fn_8266F6A8(void *, int);
extern void fn_82671E20(void *, int);
extern void fn_82671F28(void *, int);
extern void fn_823F2E20(void **, Sp *);

void fn_82271930(Self *self, int a, int b)
{
  Sp t;
  Sp s0, s1, s2, s3, s4, s5;
  Rep *p;
  void **sub;
  void **d1, **d2;
  unsigned u;
  Sp *pp;
  unsigned k;
  p = (Rep *)fn_8265C9E0(0x140);
  if (p != 0) {
    sub = &p->objvt;
    p->vt = lbl_821A8D8C;
    p->uses = 1;
    p->weak = 1;
    if (sub != 0) {
      fn_822794D0(sub, a, 1, 1, 0);
      *sub = lbl_821A89BC;
    }
  } else p = 0;
  t.rep = (int *)p;
  t.px = &p->objvt;
  d1 = &self->m110;
  fn_823F2E20(d1, &t);
  if (t.rep != 0) fn_822315A0(t.rep);
  p = (Rep *)fn_8265C9E0(0x140);
  if (p != 0) {
    sub = &p->objvt;
    p->vt = lbl_821A8D8C;
    p->uses = 1;
    p->weak = 1;
    if (sub != 0) {
      fn_822794D0(sub, b, 1, 1, 0);
      *sub = lbl_821A89BC;
    }
  } else p = 0;
  t.rep = (int *)p;
  t.px = &p->objvt;
  d2 = &self->m118;
  fn_823F2E20(d2, &t);
  if (t.rep != 0) fn_822315A0(t.rep);
  fn_8266F6A8(fn_82279C58(&s0, *d1)->px, 0x20);
  if (s0.rep != 0) fn_822315A0(s0.rep);
  fn_8266F678(fn_82279C58(&s1, *d1)->px, 1);
  if (s1.rep != 0) fn_822315A0(s1.rep);
  fn_8266F6A8(fn_82279C58(&s2, *d2)->px, 0x20);
  if (s2.rep != 0) fn_822315A0(s2.rep);
  fn_8266F678(fn_82279C58(&s3, *d2)->px, 1);
  if (s3.rep != 0) fn_822315A0(s3.rep);
  u = self->m4;
  if (u != 0) {
    k = u + 0x198;
    pp = fn_82279C58(&s4, *d1);
    fn_82671E20(pp->px, k);
    if (s4.rep != 0) fn_822315A0(s4.rep);
    u = self->m4;
    k = u + 0x198;
    pp = fn_82279C58(&s5, *d2);
    fn_82671F28(pp->px, k);
    if (s5.rep != 0) fn_822315A0(s5.rep);
  }
  fn_8228C2C8(*d1, lbl_820E975C);
  fn_8228C2C8(*d2, lbl_820E975C);
}
