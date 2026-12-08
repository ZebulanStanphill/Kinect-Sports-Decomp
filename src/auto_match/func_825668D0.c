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
extern int fn_8226D318(int, int, int, int);
extern unsigned fn_8263BDD8(unsigned, int, int, int, void *, void *, void *, void *);
extern unsigned fn_8263C7F0(int, int, int, int, int, int, int, int);
extern unsigned fn_8263C910(int, int, int, int, int *);
extern void fn_8262FBD8(void *, unsigned, unsigned);
extern void *memset(void *, int, unsigned);

typedef struct Blk_825668D0 { char pad[0x20]; unsigned f20; char pad2[0xc]; unsigned f30; } Blk_825668D0;
typedef struct Obj_825668D0 { char pad[0x204]; Blk_825668D0 *f204; unsigned f208; unsigned f20c; } Obj_825668D0;

typedef struct Loc_825668D0 { unsigned s40, s3c, s38, s34; int a[4]; } Loc_825668D0;

void fn_825668D0(Obj_825668D0 *param_1)
{
  Loc_825668D0 L;
  int *q = &L.a[1];
  L.a[0] = 0;
  q[0] = 0;
  q[1] = 0;
  q[2] = 0;
  if (param_1->f208 == 0) {
    param_1->f208 = fn_8263C910(0x140, 0xb4, 0x18280186, 2, L.a);
  }
  if (param_1->f20c == 0) {
    L.a[0] = fn_8226D318(0x140, 0xb4, 0x18280186, 2) + L.a[0];
    param_1->f20c = fn_8263C910(0x140, 0xb4, 0x1a220197, 2, L.a);
  }
  if (param_1->f204 == 0) {
    param_1->f204 = (Blk_825668D0 *)fn_8263C7F0(0x140, 0xb4, 1, 1, 0, 0x18280186, 0, 3);
    fn_8263BDD8((unsigned)param_1->f204, 0, 0, 0, &L.s3c, &L.s40, &L.s34, &L.s38);
    memset((void *)L.s3c, 0, L.s40 * 0xb4);
    fn_8262FBD8(param_1->f204, param_1->f204->f20 & ~0xfff, param_1->f204->f30 & ~0xfff);
  }
}
