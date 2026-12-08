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
//BODY
extern void fn_8229BA88(void *);
extern int fn_824BC7E8();
extern void fn_82512A48(void *);
extern void fn_8266C6F8(void *, int);
extern void fn_8266C730(void *, int);
extern void *fn_8266EC60();
extern void fn_82672C20(int, const char *, int, int);
extern float lbl_821CC160;

typedef struct { char pad[0x14]; struct { char pad[0x20]; int f20; } *s; } Q_8229C290;

typedef struct Obj_8229C290 {
  int f0;
  int f4;
  int f8;
  int fc;
  char pad1[0x50];
  int f60;
  float f64;
  char pad2[0x40];
  void *fa8;
  int fac;
  int fb0;
  int fb4;
} Obj_8229C290;

void fn_8229C290(Obj_8229C290 *p)
{
  int *piVar3;
  int a, b;
  if (p->f8 == 0 && p->fc != 0) {
    fn_82672C20(p->f0, "_root.mc_panel.Close", 0, 0);
    fn_82672C20(p->f0, "_root.mc_objective.Close", 0, 0);
    p->f8 = 1;
    fn_8229BA88(p);
    p->f60 = 0;
    p->f64 = lbl_821CC160;
    if (p->fa8 != 0) {
      fn_82512A48(p->fa8);
      p->fa8 = 0;
    }
    if (p->fac != 0) {
      p->fac = 0;
      a = p->fb0;
      fn_8266C6F8(fn_8266EC60(), a);
      b = p->fb4;
      fn_8266C730(fn_8266EC60(), b);
    }
    piVar3 = (int *)fn_824BC7E8();
    *(int *)(*(int *)(*piVar3 + 0x14) + 0x20) = 1;
  }
}
