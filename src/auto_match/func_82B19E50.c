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
extern unsigned fn_82ABDD90(int, unsigned, unsigned, unsigned);
extern unsigned *fn_82ABE250(int, int, int);
extern unsigned fn_82B17F70(int, unsigned, unsigned __int64, unsigned *);

typedef struct List_82B19E50 { int pad[5]; unsigned *head; } List_82B19E50;
void fn_82B19E50(int param_1, unsigned param_2, unsigned __int64 param_3, int param_4)
{
  unsigned uVar1;
  unsigned uVar2;
  unsigned *puVar3;
  unsigned *puVar4;
  unsigned uVar5;
  unsigned uVar6;
  unsigned *puVar7;
  unsigned uVar8;
  unsigned uVar9;
  unsigned uVar10;
  unsigned uVar11;
  unsigned uVar12;
  unsigned *piVar13;
  unsigned iVar14;
  unsigned iVar15;
  unsigned uVar16;
  unsigned uVar17;
  unsigned uVar18;
  unsigned uVar19;
  unsigned uVar20;
  unsigned uVar21;
  unsigned uVar22;
  unsigned uVar23;
  List_82B19E50 *lst;

  piVar13 = fn_82ABE250(param_1, 0x18, 2);
  iVar14 = fn_82B17F70(param_1, param_2, param_3, piVar13);
  if (iVar14 == 0) {
    lst = (List_82B19E50 *)(param_1 + 0x3cc);
    *piVar13 = (unsigned)lst->head;
    lst->head = piVar13;
    return;
  }
  while (piVar13[2] == 0) {
    iVar14 = fn_82B17F70(param_1, *(unsigned *)(*(int *)(*(int *)(iVar14 + 4) + 0x34) + 0xc),
                         param_3, piVar13);
    if (iVar14 == 0) {
      return;
    }
  }
  do {
    if (((*(int *)(*(int *)(param_2 + 4) + 8) != 0) ||
        (iVar14 = *(unsigned *)(*(int *)(param_2 + 4) + 0x10), (*(unsigned *)(iVar14 + 8) & 0x3f80) != 0x680)
        ) || (*(unsigned *)(*(int *)(iVar14 + 0x34) + 0xc) != param_2)) break;
    iVar15 = fn_82B17F70(param_1, iVar14, param_3, piVar13);
    param_2 = iVar14;
  } while (iVar15 != 0);
  if ((piVar13[1] != 1) && (piVar13[1] <= 0x1fff)) {
    piVar13[5] = *(unsigned *)(param_4 + 0x40);
    *(unsigned **)(param_4 + 0x40) = piVar13;
    uVar1 = piVar13[1];
    uVar2 = piVar13[3];
    if ((uVar2 >> 0xd & 0x1fff) == uVar1) {
      puVar3 = (unsigned *)*piVar13;
      uVar20 = 0;
      uVar5 = *puVar3;
      puVar4 = (unsigned *)puVar3[2];
      uVar12 = uVar5;
      puVar7 = puVar4;
      if (puVar4 != 0) {
        do {
          uVar6 = *puVar7;
          if (uVar6 != uVar12 + 1) {
            uVar20 = uVar20 + 1;
          }
          uVar12 = uVar6;
          puVar7 = (unsigned *)puVar7[2];
        } while (puVar7 != 0);
      }
      puVar3 = *(unsigned **)(puVar3[1] + 0x30);
      uVar6 = puVar3[3];
      uVar22 = uVar6 - 8;
      uVar8 = *(unsigned *)(uVar6 + 8);
      iVar14 = fn_82ABDD90(param_1, uVar8 >> 7 & 0x7f, uVar8 >> 0x13 & 7, uVar8 >> 0xe & 7);
      uVar8 = *(unsigned *)(iVar14 + uVar22) & 0x7fff;
      uVar9 = *(unsigned *)(uVar8 * 0x28 + *(int *)(param_1 + 0xc) + 4) >> 4 & 7;
      if (((uVar9 == 2) || (uVar9 == 7)) && (uVar20 <= 1)) {
        uVar9 = *puVar3;
        uVar21 = 0;
        uVar10 = uVar9 >> 0x19 & 7;
        uVar18 = 0;
        if (uVar10 != 0) {
          uVar16 = 0;
          do {
            uVar18 = uVar18 + 1;
            uVar21 = 1 << ((uVar9 >> 5 & 0xff) >> uVar16 & 3) | uVar21;
            uVar16 = uVar16 + 2;
          } while (uVar18 < uVar10);
        }
        uVar9 = *(unsigned *)(uVar6 + 8);
        iVar14 = fn_82ABDD90(param_1, uVar9 >> 7 & 0x7f, uVar9 >> 0x13 & 7, uVar9 >> 0xe & 7);
        uVar6 = *(unsigned *)(iVar14 + uVar22) >> 0xf & 0x3fff;
        if (puVar4 != 0) {
        do {
          uVar16 = 0;
          uVar19 = 0;
          uVar9 = **(unsigned **)(puVar4[1] + 0x30);
          uVar10 = (*(unsigned **)(puVar4[1] + 0x30))[3];
          uVar18 = uVar9 >> 0x19 & 7;
          if (uVar18 != 0) {
            uVar17 = 0;
            do {
              uVar19 = uVar19 + 1;
              uVar16 = 1 << ((uVar9 >> 5 & 0xff) >> uVar17 & 3) | uVar16;
              uVar17 = uVar17 + 2;
            } while (uVar19 < uVar18);
          }
          if (uVar16 != uVar21) {
            return;
          }
          uVar23 = uVar10 - 8;
          uVar9 = *(unsigned *)(uVar10 + 8);
          iVar14 = fn_82ABDD90(param_1, uVar9 >> 7 & 0x7f, uVar9 >> 0x13 & 7, uVar9 >> 0xe & 7);
          if ((*(unsigned *)(iVar14 + uVar23) & 0x7fff) != uVar8) {
            return;
          }
          uVar9 = *(unsigned *)(uVar10 + 8);
          iVar14 = fn_82ABDD90(param_1, uVar9 >> 7 & 0x7f, uVar9 >> 0x13 & 7, uVar9 >> 0xe & 7);
          if ((*(unsigned *)(iVar14 + uVar23) >> 0xf & 0x3fff) !=
              (*puVar4 - uVar5) + uVar6) {
            return;
          }
          puVar4 = (unsigned *)puVar4[2];
        } while (puVar4 != 0);
        }
        if ((float)uVar5 > *(double *)(param_4 + 8)) {
          uVar20 = uVar20 + 1;
        }
        if ((uVar12 - uVar5) + 1 < (*(unsigned *)(param_4 + 4) & 0x7fff)) {
          uVar20 = uVar20 + 1;
        }
        piVar13[3] = uVar2 | 0x4000000;
        piVar13[4] = piVar13[4] & 0xffffe000U | uVar20 & 0x1fff;
        *(unsigned *)(param_4 + 0x4c) = (uVar1 - uVar20) + *(int *)(param_4 + 0x4c);
      }
    }
  }
}
