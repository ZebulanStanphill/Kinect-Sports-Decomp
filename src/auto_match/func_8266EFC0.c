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
struct If_8266EFC0;
typedef struct IfVT_8266EFC0 {
  void *s[4];
  void (*f10)(struct If_8266EFC0 *);
  void (*f14)(struct If_8266EFC0 *);
} IfVT_8266EFC0;
typedef struct If_8266EFC0 {
  IfVT_8266EFC0 *vt;
} If_8266EFC0;

typedef struct Ent_8266EFC0 {
  int a;
  int b;
  unsigned c;
} Ent_8266EFC0;

typedef struct Pair_8266EFC0 {
  void *first;
  void *second;
} Pair_8266EFC0;

typedef struct Obj_8266EFC0 {
  char pad[0x24];
  If_8266EFC0 *iface;
  char pad28[0xcc - 0x28];
  int fcc;
  char padd0[0xd8 - 0xd0];
  Ent_8266EFC0 *begin;
  Ent_8266EFC0 *end;
  char pade0[0xec - 0xe0];
  int fec;
  char pad_f0[0x1d8 - 0xf0];
  unsigned f1d8;
} Obj_8266EFC0;

extern void fn_822315A0(void *);
extern void fn_8266C540(Obj_8266EFC0 *);
extern void fn_8266C630(Obj_8266EFC0 *);
extern void fn_8266D9F0(Pair_8266EFC0 *, Ent_8266EFC0 *);
extern void fn_8266EC00(Ent_8266EFC0 *, Ent_8266EFC0 *, int, int);
extern unsigned fn_8266F580(void *);
extern void *fn_8266F688(void *);
extern int fn_8266F680(void *);
extern int fn_8266F6A0(void *);
extern unsigned fn_8266F6B0(void *);
extern void fn_82670438(void *, int);

void fn_8266EFC0(Obj_8266EFC0 *o, int a, int b, void *c)
{
  Ent_8266EFC0 *e;
  o->iface->vt->f10(o->iface);
  if (o->fec != 0) {
    { Ent_8266EFC0 *en = o->end; Ent_8266EFC0 *be = o->begin; if (be != en) fn_8266EC00(be, en, 0, 0); }
    o->fec = 0;
  }
  fn_8266C540(o);
  for (e = o->begin; e != o->end; e++) {
    Pair_8266EFC0 pr;
    void *p;
    void *t;
    fn_8266D9F0(&pr, e);
    p = pr.first;
    if (p != 0 && fn_8266F580(p) == 0 && (e->c >= 2) == a) {
      t = fn_8266F688(p);
      if ((b == 0 || fn_8266F680(p) != 0) && (t == 0 || t == c || c == 0)) {
        if (fn_8266F6A0(p) == 0 && (fn_8266F6B0(p) & o->f1d8) == 0)
          fn_82670438(p, o->fcc);
      }
    }
    if (pr.second != 0) fn_822315A0(pr.second);
  }
  fn_8266C630(o);
  o->iface->vt->f14(o->iface);
}
