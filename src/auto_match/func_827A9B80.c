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
extern void fn_827597E0(void *);
extern void fn_827A8B38(void *);

typedef struct {
  int a;
  short b;
  unsigned char c, d, e, f, g, h;
} S;
typedef struct {
  int a;
  short b;
  short c;
} T;
typedef struct {
  int a, b, c, d, e;
  int s14;
  float v[4];
  char pad28[0x50];
  S s[2];
  T t;
  int s98;
  int x9c;
  char pada0[0x24];
  int xc4;
  int xc8;
} Obj;

static void S_init(S *s)
{
  s->a = 0;
  s->b = 0;
  s->g = 0x10;
  s->c = 0;
  s->d = 0;
  s->e = 0;
  s->f = 0;
  s->h = 0;
}

static void V4_zero(float *v) { v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f; v[3] = 0.0f; }
Obj *fn_827A9B80(Obj *p)
{
  int i;
  p->a = 0;
  p->b = 0;
  p->c = 0;
  fn_827A8B38(&p->s14);
  { S *s = p->s; S_init(&s[0]); S_init(&s[1]); }
  p->t.a = 0;
  p->t.b = 0;
  p->t.c = 0;
  fn_827597E0(&p->s98);
  p->xc4 = 0;
  p->x9c = -1;
  V4_zero(p->v);
  p->d = 0;
  p->e = 0;
  p->xc8 = -1;
  return p;
}
