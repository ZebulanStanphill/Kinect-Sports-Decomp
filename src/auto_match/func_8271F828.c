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
typedef struct Var_8271F828 { unsigned char tag; unsigned char pad[7]; int val; int pad2; } Var_8271F828;
typedef struct Triple_8271F828 { int first, second, third; } Triple_8271F828;
typedef struct Node_8271F828 { int pad0; int count; int *next; } Node_8271F828;
typedef struct Slot_8271F828 { int pad0; int kind; unsigned obj; unsigned other; int pad10[0xa]; void *fn; } Slot_8271F828;

extern void fn_8267BE38(int);
extern void fn_8267C498(int);
extern Var_8271F828 *fn_82695520(Var_8271F828 *);
extern void fn_82696330(Var_8271F828 *);
extern void fn_8269A990(int, int);
extern int fn_826A7398(int);
extern void fn_826CD420(Triple_8271F828 *, Var_8271F828 *);
extern void fn_826CD840(void *, Triple_8271F828 *);
extern int fn_826F6FA8(int, int);
extern int fn_82700248(int, int);
extern int fn_8271E440();

void fn_8271F828(int param_1, unsigned param_2, int param_3)
{
  Triple_8271F828 t;
  Var_8271F828 a, b, c;
  Var_8271F828 *pv;
  int iVar5;
  int iVar6;
  int uVar1;

  t.first = 0;
  t.second = 0;
  t.third = 0;
  if (param_2 != 0) {
    fn_826CD420(&t, fn_82695520(&c));
    pv = &c;
  }
  else {
    a.tag = 1;
    fn_826CD420(&t, &a);
    pv = &a;
  }
  fn_82696330(pv);
  b.tag = 4;
  b.val = param_3;
  fn_826CD420(&t, &b);
  fn_82696330(&b);
  { int q = fn_826A7398(param_1); iVar5 = fn_82700248(q + 0xa2c, 4); }
  iVar6 = fn_826F6FA8(fn_826A7398(param_1), 0);
  *(int *)(iVar5 + 4) = 4;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (*(unsigned *)(iVar5 + 8) != 0) {
    fn_8267C498(*(int *)(iVar5 + 8));
  }
  { int *pq = (int *)(iVar5 + 8); *pq = iVar6; }
  if (*(unsigned *)(iVar5 + 0xc) != 0) {
    fn_8267C498(*(int *)(iVar5 + 0xc));
  }
  *(int *)(iVar5 + 0xc) = 0;
  *(void **)(iVar5 + 0x2c) = (void *)fn_8271E440;
  fn_826CD840((void *)(iVar5 + 0x30), &t);
  uVar1 = t.first;
  fn_8269A990(t.first, t.second);
  fn_8267BE38(uVar1);
}
