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
typedef struct Surf_82F17A50 {
  int pad0;
  int w;
  int h;
  short pad1;
  short bpp;
  unsigned int fmt;
  char pad2[0x14];
  int c[10];
} Surf_82F17A50;
typedef struct Res_82F17A50 { void *a; void *b; char pad[0x3918 - 8]; int f3918; char pad2[0x3928 - 0x391c]; int f3928; int f392c; int f3930; int f3934; int f3938; int pad3; int f3940; int f3944; int f3948; } Res_82F17A50;

extern void *memcpy(void *, const void *, unsigned int);
extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern Res_82F17A50 *fn_82F17960(int *, Surf_82F17A50 *, Surf_82F17A50 *, int, int);
extern void fn_82EDEBE8(Res_82F17A50 *, int, int, int, int);

static int iabs(int x) { return x < 0 ? -x : x; }

Res_82F17A50 * fn_82F17A50(int *param_1, Surf_82F17A50 *param_2, Surf_82F17A50 *param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int height, int a10, int a11, int a12, int a13, int a14)
{
  Surf_82F17A50 *s1;
  Surf_82F17A50 *s2;
  Res_82F17A50 *piVar4;
  unsigned int sz1;
  unsigned int sz2;
  int iVar7;

  if (param_4 < 0 || param_5 < 0 || param_8 < 0 || height < 0 || param_6 < 0 || param_7 < 0 ||
      param_4 + param_8 > param_2->w || param_5 + height > iabs(param_2->h) ||
      param_6 + param_8 > param_3->w || param_7 + height > iabs(param_3->h)) {
    *param_1 = 1;
    return 0;
  }
  sz1 = 0;
  if (param_2->fmt == 0 && param_2->bpp == 8) {
    sz1 = 0x400;
  }
  else if (param_2->fmt == 3) {
    sz1 = 0xc;
  }
  s1 = (Surf_82F17A50 *)fn_8265C940(sz1 + 0x28, 0x248c8000);
  if (s1 == 0) {
    *param_1 = 2;
    return 0;
  }
  memcpy(s1, param_2, sz1 + 0x28);
  if (param_3->fmt == 0 && param_3->bpp == 8) {
    sz2 = 0x400;
  }
  else {
    sz2 = param_3->fmt == 3 ? 0xc : 0;
  }
  s2 = (Surf_82F17A50 *)fn_8265C940(sz2 + 0x28, 0x248c8000);
  if (s2 == 0) {
    *param_1 = 2;
    fn_8265C990(s1, 0x248c8000);
    return 0;
  }
  memcpy(s2, param_3, sz2 + 0x28);
  s1->w = param_8;
  s2->w = param_8;
  s1->h = param_2->h > 0 ? height : -height;
  s2->h = param_3->h > 0 ? height : -height;
  piVar4 = fn_82F17960(param_1, s1, s2, a10, a14);
  fn_8265C990(s1, 0x248c8000);
  fn_8265C990(s2, 0x248c8000);
  if (*param_1 == 0) {
    piVar4->f392c = param_4;
    piVar4->f3918 = 1;
    piVar4->f3930 = param_5;
    piVar4->f3934 = param_6;
    piVar4->f3938 = param_7;
    piVar4->f3940 = a11;
    piVar4->f3944 = a12;
    piVar4->f3948 = a13;
    if (a11 == 0 || a12 == 0 || a13 == 0) {
      a11 = param_2->w;
    }
    fn_82EDEBE8(piVar4, a11, param_2->h, param_3->w, param_3->h);
    return piVar4;
  }
  if (piVar4 != 0) {
    if (piVar4->a != 0) {
      fn_8265C990(piVar4->a, 0x248c8000);
      piVar4->a = 0;
    }
    if (piVar4->b != 0) {
      fn_8265C990(piVar4->b, 0x248c8000);
      piVar4->b = 0;
    }
    fn_8265C990(piVar4, 0x248c8000);
    return 0;
  }
  return 0;
}
