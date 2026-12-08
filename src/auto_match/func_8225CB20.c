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
typedef struct S_8225CB20 { char pad[0x10]; int *obj; int x; } S_8225CB20;
typedef struct Obj_8225CB20 { int (**vt)(struct Obj_8225CB20 *); } Obj_8225CB20;
extern void fn_822509A0(void *);
extern void fn_8225E360(void *, int, const int *);
extern void fn_822C5B18(void *, int);
extern void fn_82359C18(void *);
extern void fn_82521AB0(unsigned *);
extern void fn_82522ED8(unsigned);
extern void fn_82526358(unsigned *, int, int);
extern void fn_82599418(void);
extern void fn_8265CA20(unsigned);
extern void fn_827D81A8(unsigned, int);
extern void fn_82825AD0(void *, int, int);
extern void fn_82829120(void *, int, void *);
extern unsigned char fn_828EA610(unsigned *);
extern void fn_82A1C0F0(unsigned);
extern void fn_82F63108(void);
extern unsigned lbl_83265A24;

void fn_8225CB20(int param_1, int param_2, int param_3)
{
  int saved = param_2;
  unsigned *puVar1;
  unsigned iVar2;
  unsigned *puVar3;
  unsigned *piVar7;
  int n;
  int old;
  unsigned it;
  int it2;
  S_8225CB20 b1;
  S_8225CB20 b2;
  int *list;

  fn_8225E360(&it, param_1, &param_2);
  puVar1 = (unsigned *)((unsigned *)it)[4];
  it = (unsigned)puVar1;
  if (*(unsigned char *)(puVar1 + 0x36) == 0) {
    fn_82526358(puVar1, 0x8001, 0);
  }
  if (fn_828EA610(puVar1) == 0 && *(unsigned char *)(puVar1 + 0x36) == 0 && (old = puVar1[0x49]) != -1) {
    puVar1[0x49] = 0xffffffff;
    fn_827D81A8(lbl_83265A24, old);
    fn_82599418();
  }
  fn_82521AB0(puVar1);
  piVar7 = puVar1 + 0x3c;
  n = 3;
  do {
    if (*piVar7 != 0) {
      fn_82522ED8(*piVar7);
      *piVar7 = 0;
    }
    n--;
    piVar7++;
  } while (n != 0);
  if (puVar1[0x3f] != 0) {
    fn_82522ED8(puVar1[0x3f]);
    puVar1[0x3f] = 0;
  }
  if (puVar1[0x40] != 0) {
    fn_82522ED8(puVar1[0x40]);
    puVar1[0x40] = 0;
  }
  fn_82829120(&it2, param_1 + 0x48, &it);
  iVar2 = *(unsigned *)(it2 + 0x10);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x404) == 0 && *(unsigned *)(iVar2 + 0x40c) < 3 && *(int *)(iVar2 + 1000) == 0x3e5) {
      fn_82A1C0F0(iVar2 + 1000);
    }
    fn_8265CA20(iVar2);
  }
  fn_82825AD0(&it2, param_1 + 0x48, it2);
  if (param_3 == 0) {
    (*(void (**)(unsigned *))*(int *)puVar1)(puVar1);
  }
  list = *(int **)(param_1 + 0x38);
  it = *list;
  while (it != (unsigned)list) {
    fn_822C5B18(&b1, it + 0x18);
    fn_822C5B18(&b2, it + 0x30);
    if (b2.obj == 0) {
      fn_82F63108();
    }
    (*(void (**)(int *, int))(*b2.obj + 4))(b2.obj, saved);
    fn_82359C18(&b2);
    fn_82359C18(&b1);
    fn_822509A0(&it);
    list = *(int **)(param_1 + 0x38);
  }
}
