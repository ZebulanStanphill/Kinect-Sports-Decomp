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
extern int fn_8251FA58(void *);
extern int fn_8252CF08();
extern int fn_8252D108();
extern int fn_8252D240();
extern int fn_825A23C0();
extern int fn_8265C9E0();
typedef struct { int count; char *items; } L;
extern L *fn_8251F720(void *, int);
typedef struct { unsigned f0, f4, f8, fc; unsigned char f10, f11, f12; } Blk;
typedef struct { L *list; int flag; int f188; char pad[0x2c - 0xc]; Blk *f1ac; int f1b0; } Q;
typedef struct { char pad[0x180]; Q q; } A;
static __forceinline L *Reset(Q *q, void *src)
{
  L *l;
  if (q->list != 0) {
    if (q->flag != 0) fn_8251FA58(q->list);
    q->list = 0;
  }
  l = fn_8251F720(src, 0);
  q->list = l;
  q->flag = 1;
  return l;
}
void fn_8252CDB8(A *param_1, int param_2)
{
  Q *piVar8 = &param_1->q;
  L *piVar2;
  int iVar4, iVar6, iVar7; Blk *puVar5;
  if (*(unsigned *)(param_2 + 0xe4) != 0) {
    piVar2 = Reset(piVar8, (void *)(param_2 + 0xe4));
    if (piVar2 != 0) {
      iVar4 = 0;
      iVar6 = 0;
      if (0 < piVar2->count) {
        iVar7 = 0;
        do {
          char cVar1 = piVar2->items[iVar7 + 0x5b];
          if (iVar4 <= cVar1) iVar4 = cVar1;
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x5c;
        } while (iVar6 < piVar2->count);
      }
      *(int *)((char *)param_1 + 0x1a4) = iVar4 + 1;
      fn_8252D108(param_1);
    }
  }
  piVar8->f188 = fn_825A23C0(0x40, 3);
  if (*(unsigned *)(param_2 + 0xdc) != 0 && fn_8252D240(param_1, param_2 + 0xdc, param_2 + 0xe0) == 0) {
    fn_8252CF08(param_1);
  }
  *(int *)((char *)param_1 + 0x19c) = 1;
  puVar5 = (Blk *)fn_8265C9E0(0x14);
  if (puVar5 != 0) {
    puVar5->f0 = 0; puVar5->f4 = 0; puVar5->f8 = 0; puVar5->f10 = 0; puVar5->f11 = 0; puVar5->f12 = 0;
  }
  piVar8->f1ac = puVar5;
  piVar8->f1b0 = 0;
}
