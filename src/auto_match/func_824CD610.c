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
typedef struct Str_824CD610 { char b[0x20]; } Str_824CD610;
typedef struct SS_824CD610 { int pad4; char buf[156]; } SS_824CD610;

typedef struct L_824CD610 {
  Str_824CD610 s50;
  Str_824CD610 s70;
  Str_824CD610 s90;
  Str_824CD610 sb0;
  Str_824CD610 sd0;
  Str_824CD610 sf0;
  Str_824CD610 s110;
  Str_824CD610 s130;
  SS_824CD610 ss;
} L_824CD610;

extern void *fn_82230110(void *, const char *);
extern void fn_82230300(void *, int, int);
extern void fn_8223CFC0(void *, int, int);
extern void fn_8223DCC8(void *);
extern void *fn_82240158(void *, const char *);
extern void fn_822403C8(void *, void *);
extern void *fn_82520AC8(void *, int);
extern void fn_82897B40(void *);
extern void fn_82897D70(void *);
extern void fn_82897DF8(void *, void *, void *);
extern int fn_828EA268(int);

void fn_824CD610(char *self)
{
  L_824CD610 L;
  char *p;
  unsigned int i;
  void *os;

  fn_82230110(&L.s70, "Floor Plane");
  fn_82897DF8(self + 0x34, self, &L.s70);
  fn_82230300(&L.s70, 1, 0);
  fn_82897D70(self + 0x34);
  fn_82230110(&L.sf0, "Gravity Normal");
  fn_82897DF8(self + 0x8c, self, &L.sf0);
  fn_82230300(&L.sf0, 1, 0);
  fn_82897D70(self + 0x8c);
  p = self + 0xe4;
  i = 0;
  do {
    fn_8223CFC0(&L.ss, 2, 1);
    os = fn_82240158(&L.ss, "SkelJoint");
    fn_82520AC8(os, i);
    fn_822403C8(&L.sb0, L.ss.buf);
    fn_82897DF8(p, self, &L.sb0);
    fn_82230300(&L.sb0, 1, 0);
    fn_82897D70(p);
    fn_8223DCC8(&L.ss);
    i = i + 1;
    p = p + 0x58;
  } while (i < 0x14);
  fn_82230110(&L.s130, "Params Aid");
  *(int *)(self + 0x880) = 0;
  *(int *)(self + 0x8d4) = -1;
  *(unsigned char *)(self + 0x8cc) = 1;
  *(int *)(self + 0x8d0) = 0;
  *(int *)(self + 0x8d8) = fn_828EA268(-1);
  fn_82897DF8(self + 0x874, self, &L.s130);
  fn_82230300(&L.s130, 1, 0);
  fn_82897B40(self + 0x874);
  fn_82230110(&L.s50, "Skeleton Id");
  *(int *)(self + 0x93c) = -1;
  *(int *)(self + 0x8e8) = 0;
  *(unsigned char *)(self + 0x934) = 1;
  *(int *)(self + 0x938) = 0;
  *(int *)(self + 0x940) = fn_828EA268(-1);
  fn_82897DF8(self + 0x8dc, self, &L.s50);
  fn_82230300(&L.s50, 1, 0);
  fn_82897B40(self + 0x8dc);
  fn_82230110(&L.s90, "Is Tracked");
  *(unsigned char *)(self + 0x7d0) = 1;
  fn_82897DF8(self + 0x7c4, self, &L.s90);
  fn_82230300(&L.s90, 1, 0);
  fn_82897D70(self + 0x7c4);
  fn_82230110(&L.sd0, "Is In Game Tracked");
  *(unsigned char *)(self + 0x828) = 1;
  fn_82897DF8(self + 0x81c, self, &L.sd0);
  fn_82230300(&L.sd0, 1, 0);
  fn_82230110(&L.s110, "Joints Tracked Bitfield");
  fn_82897DF8(self + 0x944, self, &L.s110);
  fn_82230300(&L.s110, 1, 0);
  fn_82897D70(self + 0x944);
}
