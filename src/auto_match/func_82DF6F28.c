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
extern int fn_82CE4040();
extern int fn_82CE5410();
extern int fn_82CE6310();
extern int fn_82CFC050();
extern int fn_82DF6CD0();

typedef struct { void *data; int count; unsigned int cap; } Arr_82DF6F28;
typedef struct { unsigned char on; int (*fn)(int); } Cb_82DF6F28;

static __forceinline void Grow_82DF6F28(Arr_82DF6F28 *a, int need, int esz)
{
  int heap;
  int cap;
  int n;

  heap = fn_82CE5410();
  cap = a->cap & 0x3fffffff;
  heap = *(int *)(heap + 0x10);
  if (cap < need) {
    n = cap << 1;
    if (need >= n) {
      n = need;
    }
    fn_82CE6310(heap, a, n, esz);
  }
  a->count = need;
}

typedef struct { int **vt; } Obj_82DF6F28;

int fn_82DF6F28(Cb_82DF6F28 *param_1, int param_2, int param_3, char *param_4)

{
  Obj_82DF6F28 *o;
  char cVar1;
  int iVar3;
  int iVar8;
  int iVar9;
  int i;
  long long *puVar6;
  long long *puVar10;
  int lVar12;
  struct { int uStack_50; int iStack_4c; char auStack_48[8]; } L;
  int base;
  int hdr;
  int need;
  int n2;
  int w;

  o = *(Obj_82DF6F28 **)(param_2 + 8);
  if (((int (*)(Obj_82DF6F28 *))o->vt[0x34 / 4])(o) == 0 && *(short *)(*(int *)(*(int *)(param_2 + 8) + 0x3c) + 4) != 0) {
    L.uStack_50 = 0;
    L.iStack_4c = -1;
    iVar3 = fn_82DF6CD0(param_2, 1, param_3, &L.iStack_4c, &L.uStack_50, L.auStack_48, param_4 + 0xf4);
    if (iVar3 == 0) {
      *(char *)(param_4 + 0x19) = (char)L.uStack_50;
      if (L.iStack_4c != 0) {
        fn_82CFC050(param_4 + 0x74, param_2, L.iStack_4c);
      }
      base = *(int *)(param_2 + 8);
      need = *(int *)(base + 0x24);
      Grow_82DF6F28((Arr_82DF6F28 *)(param_4 + 0x68), need, 1);
      i = 0;
      if (0 < *(int *)(param_4 + 0x6c)) {
        do {
          *(char *)(*(int *)(param_4 + 0x68) + i) = *(char *)(*(int *)(base + 0x20) + i);
          i = i + 1;
        } while (i < *(int *)(param_4 + 0x6c));
      }
      hdr = *(int *)(base + 0x3c);
      need = *(unsigned char *)(hdr + 10) * *(unsigned short *)(hdr + 4);
      Grow_82DF6F28((Arr_82DF6F28 *)(param_4 + 0x50), need, 1);
      fn_82CFC050(*(int *)(param_4 + 0x50), *(unsigned short *)(hdr + 6) * 0x20 + hdr + 0x30,
                  *(unsigned char *)(hdr + 10) * *(unsigned short *)(hdr + 4));
      need = *(unsigned short *)(hdr + 4);
      Grow_82DF6F28((Arr_82DF6F28 *)(param_4 + 0x5c), need, 0x20);
      fn_82CFC050(*(int *)(param_4 + 0x5c), hdr + 0x30, *(unsigned short *)(hdr + 4) << 5);
      puVar6 = (long long *)(param_4 + 0x18);
      lVar12 = 6;
      puVar10 = (long long *)(*(int *)(base + 0x3c) - 8);
      do {
        puVar10 = puVar10 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = *puVar10;
        lVar12 = lVar12 - 1;
      } while (lVar12 != 0);
      iVar3 = *(int *)(param_2 + 0x10);
      if (*(char *)(iVar3 + 0x18) == 1) {
        iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
      }
      else {
        iVar3 = 0;
      }
      iVar8 = *(int *)(param_2 + 0x14);
      if (*(char *)(iVar8 + 0x18) == 1) {
        iVar8 = *(char *)(iVar8 + 0x10) + iVar8;
      }
      else {
        iVar8 = 0;
      }
      cVar1 = param_1->on;
      *(char *)(param_4 + 0x18) = cVar1;
      if (cVar1 != 0) {
        *(int *)(param_4 + 0x10) = param_1->fn(iVar3);
        *(int *)(param_4 + 0x14) = param_1->fn(iVar8);
        return 0;
      }
      *(int *)(param_4 + 8) = iVar3;
      *(int *)(param_4 + 0xc) = iVar8;
      fn_82CE4040(iVar3);
      fn_82CE4040(*(int *)(param_4 + 0xc));
      return 0;
    }
  }
  return 1;
}
