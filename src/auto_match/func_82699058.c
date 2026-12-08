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
extern void fn_8268CC00(void *);
extern void fn_8269A240(int, void *);
extern void fn_8270D570(void *, void *);
extern void fn_8270D668(void *);

struct Dev;
struct Obj;
struct Ctx;
typedef struct DevVT {
  char p0[0x2c];
  void (*f2c)(struct Dev *, int);
  void (*f30)(struct Dev *);
  char p1[0x6c - 0x34];
  void (*f6c)(struct Dev *, int);
  void (*f70)(struct Dev *);
} DevVT;
typedef struct Dev { DevVT *vt; } Dev;
typedef struct ObjVT {
  char p0[8];
  unsigned char (*f8)(struct Obj *);
  int (*fc)(struct Obj *);
  char p1[0x60 - 0x10];
  void (*f60)(struct Obj *, struct Ctx *);
  char p2[0xa0 - 0x64];
  unsigned char (*fa0)(struct Obj *);
} ObjVT;
typedef struct Obj {
  ObjVT *vt;
  char p0[0x10];
  int prio;
  char p1[0x64 - 0x18];
  unsigned short grp;
  unsigned char flags;
} Obj;
typedef struct Owner { char p0[0xc]; Dev *dev; } Owner;
typedef struct Ctx {
  Owner *owner;
  char p0[0x40 - 4];
  void *s0;
  void *s1;
  int p1;
  unsigned depth;
  unsigned sp;
  unsigned bound;
  Obj *stk[0x40];
} Ctx;
typedef struct Vec { Obj **data; unsigned count; } Vec;

void fn_82699058(Vec *v, Ctx *c)
{
  unsigned cnt = v->count;
  unsigned n;
  unsigned pending = 0;
  int prio = 0;
  Dev *dev = c->owner->dev;
  if (cnt != 0) {
    int off = 0;
    n = cnt;
    do {
      Obj *o = *(Obj **)(off + (int)v->data);
      if (o->prio >= -1 && o->vt->f8(o) != 0 && o->vt->fa0(o) == 0 && (o->flags & 2) == 0) {
        if (pending != 0 && o->prio > prio) {
          pending--;
          fn_8270D668(c);
        }
        if (c->sp > c->bound && c->depth == 0) {
          void *s0 = c->s0;
          void *s1 = c->s1;
          c->depth = 1;
          do {
            if (c->sp <= 0x40) {
              char buf[0x20];
              int t = *(int *)((char *)c->stk[c->sp - 1] + 0x20);
              fn_8268CC00(buf);
              fn_8269A240(t, buf);
              c->s0 = buf;
              dev->vt->f6c(dev, 2);
              c->stk[c->sp - 1]->vt->f60(c->stk[c->sp - 1], c);
              dev->vt->f70(dev);
              c->stk[c->sp - 1] = 0;
            }
            c->sp = c->sp - 1;
          } while (c->sp > c->bound);
          c->s0 = s0;
          c->s1 = s1;
          c->depth = c->depth - 1;
        }
        if (o->grp == 0 || c->depth != 0) {
          DevVT *dvt = dev->vt;
          dvt->f2c(dev, o->vt->fc(o));
          o->vt->f60(o, c);
          dev->vt->f30(dev);
        } else {
          fn_8270D570(c, o);
          pending++;
          prio = o->grp;
        }
      }
      n--;
      off += 4;
    } while (n != 0);
    while (pending != 0) {
      fn_8270D668(c);
      pending--;
    }
  }
}
