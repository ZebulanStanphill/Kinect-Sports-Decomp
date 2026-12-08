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
extern int fn_82CE5410();
extern void fn_82CF68D8(void *, int, int);
extern void fn_82CFC050(void *, void *, int);
extern unsigned fn_82D00D60(int, int, void *, int);
extern void fn_82D01108(int *);
extern void RtlEnterCriticalSection(int);
extern void RtlLeaveCriticalSection(int);

typedef struct Heap_82CF7DA0 { int pad[0x1]; void *(*alloc)(void *, unsigned); } HeapVt_82CF7DA0;
typedef struct HeapObj_82CF7DA0 { HeapVt_82CF7DA0 *vt; } HeapObj_82CF7DA0;
typedef struct VT2_82CF7DA0 { int pad[11]; void (*f2c)(void *, int, int); } VT2_82CF7DA0;
typedef struct Obj2_82CF7DA0 { VT2_82CF7DA0 *vt; } Obj2_82CF7DA0;
typedef struct Ctx_82CF7DA0 { int pad[4]; Obj2_82CF7DA0 *o2; HeapObj_82CF7DA0 *heap; } Ctx_82CF7DA0;

void *fn_82CF7DA0(int param_1, int *param_2)
{
  int *piVar1;
  int uVar2;
  int uVar3;
  int iVar6;
  int iVar7;
  Ctx_82CF7DA0 *c;
  Ctx_82CF7DA0 *c2;
  unsigned uVar5;
  int *piVar9;
  int *puVar10;
  int *puVar12;
  int iVar13;
  int *puVar14;
  char auStack_90[80];
  int uVar4;
  unsigned n;

  RtlEnterCriticalSection(param_1 + 0x18);
  fn_82D01108(param_2);
  piVar1 = *(int **)(param_1 + 0x44);
  uVar5 = (unsigned)piVar1[1];
  n = uVar5 & 0x7fffffff;
  if (n != 0) {
    param_2[2] = n;
    c = (Ctx_82CF7DA0 *)fn_82CE5410();
    param_2[1] = (int)c->heap->vt->alloc(c->heap, n * 0x48);
    fn_82CF68D8((void *)param_2[1], 0, n * 0x48);
    c = (Ctx_82CF7DA0 *)fn_82CE5410();
    iVar7 = (int)c->heap->vt->alloc(c->heap, n << 2);
    *param_2 = iVar7;
    puVar14 = (int *)param_2[1];
    c2 = (Ctx_82CF7DA0 *)fn_82CE5410();
    iVar6 = piVar1[2];
    iVar13 = 0;
    if (-1 < iVar6) {
      piVar9 = (int *)*piVar1;
      do {
        if (*piVar9 != -1) break;
        iVar13 = iVar13 + 1;
        piVar9 = piVar9 + 4;
      } while (iVar13 <= iVar6);
    }
    if (iVar13 <= iVar6) {
      puVar12 = (int *)(iVar7 + -4);
      do {
        puVar10 = (int *)(iVar13 * 0x10 + *piVar1);
        uVar2 = puVar10[1];
        uVar3 = puVar10[2];
        puVar12[1] = *puVar10;
        uVar5 = fn_82D00D60(param_1 + 8, uVar2, auStack_90, 0x10);
        puVar14[0x11] = (int)uVar5;
        fn_82CFC050(puVar14 + 1, auStack_90, uVar5 << 2);
        *puVar14 = uVar3;
        puVar12 = puVar12 + 1;
        c2->o2->vt->f2c(c2->o2, *puVar12, uVar3);
        iVar6 = piVar1[2];
        iVar13 = iVar13 + 1;
        puVar14 = puVar14 + 0x12;
        if (iVar13 <= iVar6) {
          piVar9 = (int *)(iVar13 * 0x10 + *piVar1);
          do {
            if (*piVar9 != -1) break;
            iVar13 = iVar13 + 1;
            piVar9 = piVar9 + 4;
          } while (iVar13 <= iVar6);
        }
      } while (iVar13 <= iVar6);
    }
  }
  RtlLeaveCriticalSection(param_1 + 0x18);
  return 0;
}
