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
extern void fn_8265C990(unsigned, unsigned);
extern void fn_82A1CFC8();
extern void Sleep(int);
extern void SetEvent();
extern void fn_82A1FB60(unsigned);
extern void fn_82A20BD8(int);
extern void fn_82BA02A8();
extern void *memset(void *, int, unsigned);
extern unsigned lbl_83219D38;
extern unsigned lbl_8315D2EC;
extern unsigned lbl_8315D3D0;
extern unsigned lbl_83219B8C[];

#define G lbl_83219B8C
/* offsets from lbl_83219B8C / 4 */
void fn_82A21FC0(void)
{
  unsigned *piVar1;
  unsigned *piVar4;
  unsigned *puVar2;
  unsigned uVar3;
  unsigned uVar5;
  int iVar6;

  if (G[0x38/4] != 0) {
    if (G[0x30/4] == 0) goto L58;
    G[0xcc/4] = 0;
    G[0xc0/4] = 1;
    while ((int)G[0xc4/4] == 0) {
      SetEvent();
      Sleep(100);
    }
    G[0xc0/4] = 0;
    G[0xc4/4] = 0;
  }
  if (G[0x30/4] != 0) {
    (*(void (**)(unsigned))(G[0] + 4))(G[0x30/4]);
  }
L58:
  if (G[0x38/4] != 0) {
    (*(void (**)(unsigned))(G[0] + 4))(G[0x38/4]);
  }
  G[0x30/4] = 0;
  G[0x38/4] = 0;
  fn_82A20BD8(1);
  while (piVar4 = (unsigned *)G[0x104/4], piVar1 = (unsigned *)G[0x10/4], uVar3 = lbl_8315D2EC,
         piVar4 != &G[0x104/4]) {
    iVar6 = *piVar4;
    piVar1 = (unsigned *)piVar4[1];
    *piVar1 = iVar6;
    *(unsigned **)(iVar6 + 4) = piVar1;
    fn_8265C990((unsigned)piVar4, uVar3);
  }
  if (G[0x10/4] != 0) {
    uVar5 = 0;
    if (piVar1[1] != 0) {
      iVar6 = 0;
      do {
        fn_8265C990(*(unsigned *)(*piVar1 + iVar6), lbl_8315D2EC);
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar5 < piVar1[1]);
    }
    if (*piVar1 != 0) {
      fn_8265C990(*piVar1, lbl_8315D2EC);
    }
    fn_8265C990((unsigned)piVar1, lbl_8315D2EC);
  }
  if (G[0xac/4] != 0) {
    fn_8265C990(G[0xac/4], lbl_8315D2EC);
  }
  if (G[0x100/4] != 0) {
    fn_8265C990(G[0x100/4], lbl_8315D2EC);
  }
  piVar1 = (unsigned *)G[0x120/4];
  if (G[0x120/4] != 0) {
    uVar5 = 0;
    if (piVar1[1] != 0) {
      iVar6 = 0;
      do {
        fn_8265C990(*(unsigned *)(iVar6 + *piVar1), lbl_8315D2EC);
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar5 < piVar1[1]);
    }
    if (*piVar1 != 0) {
      fn_8265C990(*piVar1, lbl_8315D2EC);
    }
    fn_8265C990(G[0x120/4], lbl_8315D2EC);
  }
  piVar1 = (unsigned *)G[0x124/4];
  iVar6 = G[4/4];
  if (G[0x124/4] != 0) {
    uVar5 = 0;
    if (piVar1[1] != 0) {
      iVar6 = 0;
      do {
        fn_8265C990(*(unsigned *)(iVar6 + *piVar1), lbl_8315D2EC);
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar5 < piVar1[1]);
    }
    if (*piVar1 != 0) {
      fn_8265C990(*piVar1, lbl_8315D2EC);
    }
    fn_8265C990(G[0x124/4], lbl_8315D2EC);
    iVar6 = G[4/4];
  }
  while (uVar3 = lbl_8315D2EC, *(int *)(iVar6 + 0xc) != 0) {
    puVar2 = *(unsigned **)(iVar6 + 0xc);
    *(unsigned *)(iVar6 + 0xc) = *puVar2;
    fn_8265C990((unsigned)puVar2, uVar3);
  }
  fn_82A1FB60(G[8/4]);
  iVar6 = G[0xc/4];
  if (G[0xc/4] != 0) {
    fn_82A1CFC8();
    fn_8265C990(iVar6, lbl_8315D2EC);
  }
  lbl_8315D3D0 = *(unsigned *)lbl_8315D3D0;
  lbl_83219D38 = (unsigned)fn_82BA02A8;
  memset(&G[1], 0, 0x148);
}
