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
extern unsigned strlen(const char *);
struct VO_82355538;
typedef struct VT_82355538 { void (*f0)(struct VO_82355538 *); void *pad[2]; void (*f3)(struct VO_82355538 *, int, int); char pad2[0xc8 - 0x10]; int (*f50)(struct VO_82355538 *); } VT_82355538;
typedef struct VO_82355538 { VT_82355538 *vt; char pad[0xe4]; int e8, ec; char pad2[0x114 - 0xf0]; int f114; } VO_82355538;
struct VO2_82355538;
typedef struct VO2VT_82355538 { void (*f0)(struct VO2_82355538 *); } VO2VT_82355538;
typedef struct VO2_82355538 { VO2VT_82355538 *vt; } VO2_82355538;
typedef struct { char pad[0x3e4]; unsigned f3e4; char pad3[0x844 - 0x3e8]; int f844; char pad2[0x84c - 0x848]; int f84c; } Ctx_82355538;
extern int fn_8252DC18(int);
extern void fn_8256A938(void);
extern void *fn_8256BF18(void);
extern void fn_8256CF38(void *, void *);
typedef struct { int pad[2]; int mode; char pad2[0x40 - 0xc]; int f40; } G_82355538;
extern G_82355538 *fn_8225F160(void);
extern void fn_822AB000(int, int);
extern void fn_82356E38(void *);
extern void fn_823577F0(void *, void *);
extern void fn_82351510(void *, int);
extern int *fn_82555A88(unsigned);
extern void fn_82547C80(int, int, int);
extern void fn_82566E58(unsigned, int);
extern void fn_825604A0(void *);
extern void fn_82536288(void *);
extern void fn_822AE9D8(int);
typedef struct { char pad[0x10]; int *b; int *e; } Vv_82355538;
extern Vv_82355538 *fn_8225C590(void);
typedef struct { char pad[0x1c]; int f1c; } Q_82355538;
extern Q_82355538 *fn_8249ABC0(void);
extern void fn_82490FC8(unsigned);
extern void fn_823546D0(void *);
extern void fn_824601C0(unsigned, int *);
extern unsigned char fn_82534820(int);
extern int fn_82535298(int *, int, void *, void *);
extern void *fn_8266EC60(void);
extern void fn_8266C6D8(void *, int, int);
extern void fn_8266C708(void *, int, int);
extern unsigned char lbl_83296BC0[], lbl_83296BD0[];
extern float lbl_821CC160;
extern unsigned lbl_832765BC;
typedef struct { int *begin; int *end; } PV_82355538;
typedef struct { int pad[0x34 / 4]; int f34; } Tgt_82355538;
typedef struct {
  char pad0[0x10];
  int f10;
  Ctx_82355538 *ctx;
  VO_82355538 *o18;
  int **p1c;
  char pad20[0x8];
  unsigned f28;
  char pad2c[0x74];
  int fa0;
  char pada4[0xc];
  int fb0[1];
  char padb4[0x1c8];
  int f27c[1];
  char pad280[0x4];
  int f284[1];
  int f288[1];
  char pad28c[0x4];
  int f290[1];
  unsigned f294;
  char pad298[0x34];
  char name[0x40];
  int f30c[1];
  int f310[1];
  char pad314[0x30];
  int f344;
  char pad348[0x4];
  int f34c;
  char pad350[0x20];
  float f370;
  char pad374[0x8];
  int f37c;
  char pad380[0x2c];
  VO2_82355538 *f3ac;
  char pad3b0[0x1c];
  int f3cc[1];
  char pad3d0[0x4];
  int f3d4[1];
} T_82355538;

void fn_82355538(T_82355538 *t)
{
  void *h;
  int *puVar;
  unsigned ctx;
  VO_82355538 *o;
  int idx, mode3;
  int *q;
  int saved;
  int *pp;
  Vv_82355538 *vv;
  Q_82355538 *qq;
  unsigned a; int b2, c, d;
  int local;
  int x;
  t->f10 = 0;
  fn_8252DC18(1);
  fn_8256A938();
  h = fn_8256BF18();
  fn_8256CF38(h, t->f310);
  fn_8256CF38(h, t->f30c);
  if (fn_8225F160()->mode == 2) {
    fn_822AB000(**t->p1c, t->f34c);
  }
  fn_82356E38(t);
  t->f370 = lbl_821CC160;
  fn_823577F0(t->f3cc, t->f3d4);
  fn_823577F0(t->f27c, t->f284);
  fn_823577F0(t->f288, t->f290);
  fn_82351510(t, 0);
  if (strlen(t->name) != 0 && (ctx = t->ctx->f3e4) != 0 && (a = *(unsigned *)(ctx + 0x8c0)) != 0) {
    puVar = fn_82555A88(a + 0x98);
    if (puVar != 0) {
      fn_82547C80(*puVar + 0xd0, 0, 0);
    }
  }
  if (t->f294 != 0) {
    fn_82566E58(t->f294, t->ctx->f844);
    t->f294 = 0;
  }
  if (t->fa0 != 0) {
    fn_825604A0(t->fb0);
    t->fa0 = 0;
  }
  if (t->f3ac != 0) {
    t->f3ac->vt->f0(t->f3ac);
    fn_82536288(&t->f3ac);
    t->f3ac = 0;
  }
  if (t->p1c != 0) {
    fn_822AE9D8((int)t->p1c);
  }
  if (t->o18 != 0) {
    if (fn_8225F160()->mode == 2) {
      VO_82355538 *ob = t->o18;
      unsigned idx2 = t->f34c;
      int *cur;
      for (cur = (**(PV_82355538 ***)((char *)ob + 0x20))->begin; cur != (**(PV_82355538 ***)((char *)ob + 0x20))->end; cur++) {
        Vv_82355538 *v2 = fn_8225C590();
        int val;
        if (idx2 < (unsigned)(v2->e - v2->b)) {
          val = v2->b[idx2];
        } else {
          val = 0;
        }
        ((Tgt_82355538 *)*cur)->f34 = val;
      }
    }
    o = t->o18;
    c = t->f34c;
    b2 = t->f344;
    o->vt->f3(o, b2, c);
    d = o->vt->f50(o);
    fn_8225F160()->f40 = d;
    qq = fn_8249ABC0();
    {
      int *w = (int *)qq->f1c;
      int s1 = w[0xd4 / 4];
      int s2 = w[0xd8 / 4];
      w[0x20 / 4] = 1;
      w[0xd4 / 4] = b2;
      w[0xd8 / 4] = c;
      w[0xdc / 4] = s1;
      w[0xe0 / 4] = s2;
      w[0xd0 / 4] = -1;
    }
    if (c != o->f114) {
      o->e8 = 0;
      o->ec = 0;
    }
    o->f114 = c;
  }
  if (t->f28 != 0) {
    fn_82490FC8(t->f28);
  }
  fn_823546D0(t);
  fn_82356E38(t);
  if (lbl_832765BC != 0) {
    local = 0;
    fn_824601C0(lbl_832765BC, &local);
    x = local;
    if (fn_82534820(x) != 0) {
      local = x;
      local = fn_82535298(&local, t->ctx->f84c, lbl_83296BC0, lbl_83296BD0);
      fn_82536288(&local);
    }
  }
  t->f37c = 0;
  fn_8266C6D8(fn_8266EC60(), 0x40, 1);
  fn_8266C708(fn_8266EC60(), 0x40, 1);
}
