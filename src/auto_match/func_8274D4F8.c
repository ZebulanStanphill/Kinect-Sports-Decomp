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
typedef struct { unsigned char tag; char pad[7]; union { int i; double d; } v; } Val_8274D4F8;
typedef struct { int r[4]; } Rect_8274D4F8;
typedef struct Sub_8274D4F8 Sub_8274D4F8;
typedef struct { int pad[5]; void (*f14)(Rect_8274D4F8 *, Sub_8274D4F8 *); } Vt_8274D4F8;
struct Sub_8274D4F8 { Vt_8274D4F8 *vt; };
typedef struct Obj_8274D4F8 Obj_8274D4F8;
typedef struct { int pad[10]; void (*f28)(Obj_8274D4F8 *, int *, int *, void *, unsigned char *); } Vt2_8274D4F8;
extern void fn_8267C4C8(void *);
extern void fn_82681728(int *, unsigned, char *);
extern void fn_826824B0(void *);
extern void fn_82687270(void *);
extern void fn_826944C8(int *);
extern void fn_82695FA0(Val_8274D4F8 *, Val_8274D4F8 *);
extern void *fn_826961B0(Val_8274D4F8 *, void *);
extern void fn_82696330(Val_8274D4F8 *);
extern void *fn_826B32D0(int, unsigned, int, int, int);
extern void fn_82745128(void *, int, Val_8274D4F8 *);

void fn_8274D4F8(unsigned param_1, unsigned param_2, unsigned param_3, unsigned param_4)
{
  struct {
    unsigned char st;
    int ref[3];
    union { Val_8274D4F8 v; __int64 q; } e0;
    Rect_8274D4F8 rect;
    Val_8274D4F8 t1;
    Val_8274D4F8 t3;
    Val_8274D4F8 t4;
    Val_8274D4F8 t2;
    Val_8274D4F8 arr[4];
  } L;
  void *uVar2;
  int *rc;
  int i;
  Val_8274D4F8 *pv;
  if (param_3 != 0) {
    fn_8267C4C8((void *)param_3);
  }
  if (*(unsigned *)(param_1 + 0x30) != 0) {
    fn_82687270((void *)*(unsigned *)(param_1 + 0x30));
  }
  *(unsigned *)(param_1 + 0x30) = param_3;
  if (param_4 != 0) {
    fn_8267C4C8((void *)param_4);
  }
  if (*(unsigned *)(param_1 + 0x34) != 0) {
    fn_82687270((void *)*(unsigned *)(param_1 + 0x34));
  }
  *(unsigned *)(param_1 + 0x34) = param_4;
  (*(Sub_8274D4F8 **)(param_3 + 0xc))->vt->f14(&L.rect, *(Sub_8274D4F8 **)(param_3 + 0xc));
  for (i = 0; i < 4; i++) {
    L.arr[i].tag = 0;
  }
  L.t1.tag = 4;
  L.t1.v.i = 0;
  fn_82695FA0(&L.arr[0], &L.t1);
  fn_82696330(&L.t1);
  L.t2.tag = 4;
  L.t2.v.i = 0;
  fn_82695FA0(&L.arr[1], &L.t2);
  fn_82696330(&L.t2);
  L.t3.tag = 3;
  L.e0.q = L.rect.r[2] - L.rect.r[0];
  L.t3.v.d = (float)L.e0.q;
  fn_82695FA0(&L.arr[2], &L.t3);
  fn_82696330(&L.t3);
  L.t4.tag = 3;
  L.e0.q = L.rect.r[3] - L.rect.r[1];
  L.t4.v.d = (float)L.e0.q;
  fn_82695FA0(&L.arr[3], &L.t4);
  fn_82696330(&L.t4);
  uVar2 = fn_826B32D0(param_2, *(unsigned *)(*(int *)(param_2 + 0x78) + 0x28c), *(int *)(param_2 + 0x78) + 0x44, 0, -1);
  fn_82745128(uVar2, param_2 + 0x78, L.arr);
  L.st = 4;
  fn_82681728(L.ref, *(unsigned *)(param_2 + 0x78) + 0x254, "rectangle");
  ((Vt2_8274D4F8 *)*(int *)(param_1 + 0x10))->f28((Obj_8274D4F8 *)(param_1 + 0x10), (int *)(param_2 + 0x78), L.ref, fn_826961B0(&L.e0.v, uVar2), &L.st);
  rc = (int *)L.ref[0];
  if (--rc[2] == 0) fn_826944C8(rc);
  fn_82696330(&L.e0.v);
  if (uVar2 != 0) {
    fn_826824B0(uVar2);
  }
  pv = L.arr + 4;
  i = 3;
  do {
    pv--;
    fn_82696330(pv);
    i--;
  } while (i >= 0);
}
