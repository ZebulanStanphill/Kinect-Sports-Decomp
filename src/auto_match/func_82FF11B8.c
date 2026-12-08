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
extern void fn_82FEFD50(void *);
extern void fn_82FF0250(void *);
extern int fn_82FF1138(void);
extern int fn_83003A80(int, int, int);
extern void fn_83027368(unsigned int, int, int);
extern float fn_83028CB0(int, int);

struct Dev;
typedef struct DVT { char pad[0x9c]; int (*f9c)(struct Dev *, float *, int, void *, int, int, void *, int); } DVT;
typedef struct Dev { DVT *vt; } Dev;
typedef struct F { float x, y; } F;
typedef struct Q { char pad[0x10]; float f10; } Q;
typedef struct S {
  char p0[0x1c];
  float a1c, a20, a24;
  char a28[8];
  float f30, f34;
  unsigned int f38;
  char p3c[0x68 - 0x3c];
  union { Dev *dev; int f68; };
  int f6c;
  int f70;
  float f74;
  char p78[4];
  float f7c;
  char p80[4];
  float f84, f88;
  char p8c[0xd8 - 0x8c];
  unsigned char b8;
  unsigned char b9;
  unsigned char ba;
  char pdb[0x178 - 0xdb];
  Q *f178;
} S;

int fn_82FF11B8(S *s, float *p)
{
  int iVar2;
  int u;
  int r;
  iVar2 = fn_82FF1138();
  u = fn_83003A80(*(int *)(iVar2 + 0x68), *(int *)(iVar2 + 0x70), iVar2 + 0x150);
  if (s->f38 != 0) {
    fn_83027368(s->f38, u, iVar2 + 0x150);
  }
  if ((s->ba & 2) != 0) {
    *p = fn_83028CB0(s->f68, s->f6c);
    fn_82FEFD50(s);
  }
  r = s->dev->vt->f9c(s->dev, p, -1, &s->a1c, s->f70, (~(unsigned int)s->b9 >> 6) & 1, s->a28, 1);
  s->b9 = s->b9 | 0x40;
  s->f84 = s->f30 + p[2];
  s->f88 = s->f34 + p[3];
  s->f7c = p[1];
  s->f74 = p[0];
  fn_82FF0250(s);
  if ((s->ba & 2) != 0 && s->f178 != 0) {
    s->f84 = s->f178->f10 + s->f84;
  }
  s->b8 = s->b8 | 1;
  return r;
}
