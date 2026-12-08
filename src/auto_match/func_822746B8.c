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
extern int fn_82275128();
extern void fn_82275180(int, void *);

typedef struct V_822746B8 { int s0[2]; void (*f8)(void *, int, int); int sc; void (*f10)(void *); } V_822746B8;
typedef struct O_822746B8 { V_822746B8 *vt; int pad[11]; int f30; } O_822746B8;
typedef struct H_822746B8 { int pad[5]; int f14; int pad2[7]; O_822746B8 **f34; O_822746B8 **f38; } H_822746B8;

void fn_822746B8(int *param_1, int param_2)
{
  int iVar2;
  int iVar3;
  O_822746B8 **pp;
  int *q = param_1;


  if (q != (int *)0x0) {
    (*(void (**)(void *))(*q + 0x10))(q);
  }
  iVar2 = fn_82275128();
  iVar3 = iVar2 + 0x44;
  if (param_2 == 0) {
    iVar3 = iVar2 + 0x5c;
  }
  fn_82275180(iVar3, &param_1);
  if (q[2] != 0) {
    H_822746B8 *h = (H_822746B8 *)iVar2;
    if (--h->f14 == 0) {
      for (pp = h->f34; pp != h->f38; pp += 2) {
        O_822746B8 *o = *pp;
        o->f30 = 1;
        o->vt->f8(o, iVar2, 2);
      }
    }
  }
}
