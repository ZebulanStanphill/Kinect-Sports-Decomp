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
extern int fn_82AA6648(unsigned *, unsigned *, unsigned);
extern unsigned *fn_82ABE250(int, int, int);
extern unsigned char fn_82ABE2E0(unsigned *);
extern int fn_82ABE650(int, unsigned);
extern int fn_82AD6090(unsigned *, int);
extern int fn_82B8AC10(int, unsigned *, int, int);

void fn_82B8AE98(int param_1, unsigned *param_2)
{
  unsigned uVar1;
  int iVar3;
  unsigned *puVar4;
  unsigned *puVar5;
  unsigned uVar6;
  unsigned char bVar7;
  unsigned *puVar8;
  unsigned iVar10;
  unsigned char cVar11;
  unsigned *puVar12;
  unsigned uVar13;
  unsigned uVar2;
  int iVar9;

  uVar1 = *(unsigned *)(param_1 + 0x28);
  *(unsigned *)(param_1 + 0x28) = uVar1 | 0x1000;
  puVar8 = fn_82ABE250(param_1, 8, 0x26);
  puVar5 = puVar8 + 1;
  puVar8[1] = (unsigned)puVar8 | 1;
  *puVar8 = (unsigned)puVar5 | 1;
  do {
    for (iVar10 = *param_2; iVar10 != 0; iVar10 = *(unsigned *)(iVar10 + 4)) {
      uVar2 = *(unsigned *)(iVar10 + 0xc);
      if ((*puVar5 & 1) == 0) {
        uVar6 = *puVar8 & 0xfffffffe;
        iVar9 = uVar6 - 4;
        if ((iVar9 == 0) || (*(int *)(uVar6 + 4) + 1U > *(unsigned *)(uVar6 + 8))) goto LAB_a;
      }
      else {
LAB_a:
        iVar9 = fn_82AD6090(puVar8, 1);
      }
      iVar3 = *(int *)(iVar9 + 8);
      *(int *)(iVar9 + 8) = iVar3 + 1;
      *(unsigned *)((iVar3 + 4) * 4 + iVar9) = uVar2;
    }
    for (puVar4 = (unsigned *)param_2[1]; puVar4 != 0; puVar4 = (unsigned *)puVar4[2]) {
      uVar13 = puVar4[4];
      if (uVar13 != 0) {
        if (((*puVar4 & 0x40000000) != 0) || (bVar7 = 1, (*puVar4 & 0xe000000) != 0)) {
          bVar7 = 0;
        }
        if (bVar7) {
          if ((*puVar5 & 1) == 0) {
            uVar6 = *puVar8 & 0xfffffffe;
            iVar10 = uVar6 - 4;
            if ((iVar10 == 0) || (*(int *)(uVar6 + 4) + 1U > *(unsigned *)(uVar6 + 8))) goto LAB_b;
          }
          else {
LAB_b:
            iVar10 = fn_82AD6090(puVar8, 1);
          }
          iVar9 = *(int *)(iVar10 + 8);
          *(int *)(iVar10 + 8) = iVar9 + 1;
          *(unsigned *)((iVar9 + 4) * 4 + iVar10) = uVar13;
        }
      }
    }
    fn_82B8AC10(param_1, param_2, 0, 1);
    do {
      if (((*puVar5 & 1) != 0) || (*puVar5 == 0)) {
        *puVar8 = *(unsigned *)(param_1 + 0x3d0);
        *(unsigned **)(param_1 + 0x3d0) = puVar8;
        fn_82ABE650(param_1, uVar1 >> 0xc & 1);
        return;
      }
      puVar4 = (unsigned *)(*puVar8 & 0xfffffffe);
      puVar12 = puVar4 - 1;
      uVar13 = puVar4[1] - 1;
      param_2 = (unsigned *)puVar12[puVar4[1] + 3];
      puVar4[1] = uVar13;
      if (uVar13 == 0) {
        *(unsigned *)(*puVar4 & 0xfffffffe) = *puVar12;
        *(unsigned *)(*puVar12 & 0xfffffffe) = *puVar4;
        fn_82AA6648(puVar8, puVar12, (puVar4[2] + 4 & 0x3fffffff) << 2);
      }
    } while (((param_2[2] & 0x3f80U) == 0x3980) || (cVar11 = fn_82ABE2E0(param_2), cVar11 == 0));
  } while (1);
}
