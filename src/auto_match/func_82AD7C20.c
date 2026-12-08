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
extern int fn_82AA6648();
static __forceinline unsigned get_82AD7C20(unsigned tag) { return (tag & 1) ? 0 : tag; }
static __forceinline int present_82AD7C20(unsigned tag) { if (tag) return 1; return 0; }
static __forceinline void unlink_82AD7C20(unsigned tag) {
 unsigned *link = (unsigned *)(tag & ~1u);
 *(unsigned *)(link[1] & ~1u) = link[0];
 *(unsigned *)(link[0] & ~1u) = link[1];
}
static __forceinline void push_82AD7C20(unsigned *head, unsigned *entry) { *entry = head[1]; head[1] = (unsigned)entry; }

extern __declspec(noreturn) void fn_82AA66A8(int, int);
extern int fn_82ABE250();
extern unsigned char fn_82AD3EA8(int,unsigned,unsigned,unsigned,unsigned);
extern int fn_82AD6090();


static int nn_82AD7C20(void *p) { if (p) return 1; return 0; }
void fn_82AD7C20(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  unsigned char bVar7;
  uint *puVar8;
  unsigned char cVar10;
  int iVar9;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int lVar14;
  uint uVar15; uint x;
  
  uVar13 = param_2;
  for (;;) {
    uint *child = *(uint **)(uVar13 + 0xc);
    uint next;
    if (!nn_82AD7C20(child)) break;
    next = *child;
    if (!next) break;
    uVar13 = next;
  }
  x = *(uint *)(uVar13 + 0x24);
  if ((x & 1) == 0 && x != 0) {
    do {
      uVar1 = x;
      if ((*(uint *)(uVar1 + 8) & 0x3f80) == 0x2980) goto found;
      x = *(uint *)((uVar1 & ~1u) + 0x28);
    } while ((x & 1) == 0 && x != 0);
  }
  fn_82AA66A8(param_1,0x12c0);
found:
  puVar8 = (uint *)fn_82ABE250(param_1,8,6);
  puVar5 = puVar8 + 1;
  puVar8[1] = (uint)puVar8 | 1;
  *puVar8 = (uint)puVar5 | 1;
  lVar14 = *(uint *)(param_1 + 0x70) + 1;
  *(int *)(param_1 + 0x70) = (int)lVar14;
  uVar15 = uVar13;
  do {
    for (iVar2 = *(int *)(uVar15 + 8); present_82AD7C20(iVar2); iVar2 = *(int *)(iVar2 + 0xc)) {
      uVar3 = *(undefined4 *)(iVar2 + 4);
      cVar10 = fn_82AD3EA8(param_1,uVar3,uVar13,uVar1,lVar14);
      if (cVar10 == '\0') {
        if ((*puVar5 & 1) == 0) {
          uVar15 = *puVar8 & 0xfffffffe;
          iVar9 = uVar15 - 4;
          if ((iVar9 == 0) || (*(uint *)(iVar9 + 8) + 1U > *(uint *)(iVar9 + 12)))
          goto LAB_82ad7d3c;
        }
        else {
LAB_82ad7d3c:
          iVar9 = fn_82AD6090(puVar8,1);
        }
        iVar4 = *(int *)(iVar9 + 8);
        *(int *)(iVar9 + 8) = iVar4 + 1;
        *(undefined4 *)((iVar4 + 4) * 4 + iVar9) = uVar3;
      }
    }
    if (((puVar8[1] & 1) != 0) || (puVar8[1] == 0)) {
      push_82AD7C20((unsigned *)(param_1 + 0x3cc), puVar8);
      return;
    }
    puVar6 = (uint *)(*puVar8 & 0xfffffffe);
    puVar11 = puVar6 + -1;
    uVar12 = puVar11[2] - 1;
    uVar15 = puVar11[puVar11[2] + 3];
    puVar11[2] = uVar12;
    if (uVar12 == 0) {
      unlink_82AD7C20((unsigned)puVar11);
      fn_82AA6648(puVar8,puVar11,(puVar11[3] + 4) * 4);
    }
    if (*(unsigned *)(uVar15 + 0xc) == 0 || *(unsigned *)(*(unsigned *)(uVar15 + 0xc) + 8) == 0) {
      bVar7 = 0;
    } else bVar7 = 1;
    if (bVar7) {
                    /* WARNING: Subroutine does not return */
      fn_82AA66A8(param_1,0x12c0);
    }
  } while( true );
}

