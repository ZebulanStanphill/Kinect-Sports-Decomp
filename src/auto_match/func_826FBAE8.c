typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern void fn_8267C498();
extern unsigned char fn_826FA080();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_826FBAE8(int *param_1,ulonglong param_2,ulonglong param_3,undefined1 param_4)

{
  unsigned int stack0x0000002f = 0;

  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uchar uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  void *pvVar18;
  undefined1 uStack0000002f;
  uint auStack_1a0 [80];
  
  if ((param_3 - param_2 & 0xffffffff) < 2) {
    return;
  }
  puVar12 = auStack_1a0;
  uStack0000002f = param_4;
  do {
    while( true ) {
      uVar8 = (uint)param_2;
      uVar7 = (uint)param_3;
      uVar10 = uVar7 - uVar8;
      if ((int)uVar10 < 10) break;
      iVar1 = *param_1;
      iVar5 = (int)((param_2 & 0x3fffffff) << 2);
      iVar3 = *(int *)(iVar5 + iVar1);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iVar2 = (int)(((longlong)((int)uVar10 >> 1) +
                     (ulonglong)((int)uVar10 < 0 && (uVar10 & 1) != 0) + param_2 & 0x3fffffff) << 2)
      ;
      iVar3 = *(int *)(iVar2 + iVar1);
      pvVar18 = *(void **)(iVar5 + iVar1);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      if (*(void **)(iVar5 + iVar1) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar5 + iVar1));
      }
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar2 + iVar1);
      if (pvVar18 != (void *)0x0) {
        *(int *)((int)pvVar18 + 4) = *(int *)((int)pvVar18 + 4) + 1;
      }
      if (*(void **)(iVar2 + iVar1) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar2 + iVar1));
      }
      *(void **)(iVar2 + iVar1) = pvVar18;
      if (pvVar18 != (void *)0x0) {
        fn_8267C498(pvVar18);
      }
      uVar13 = param_2 + 1;
      uVar14 = param_3 - 1;
      lVar17 = (uVar13 & 0x3fffffff) << 2;
      lVar16 = (uVar14 & 0x3fffffff) << 2;
      iVar1 = (int)lVar17;
      iVar3 = (int)lVar16;
      uVar9 = fn_826FA080(&stack0x0000002f,*(void **)(iVar3 + *param_1),*(void **)(iVar1 + *param_1)
                         );
      if (uVar9 != '\0') {
        iVar2 = *param_1;
        iVar4 = *(int *)(iVar3 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        iVar4 = *(int *)(iVar1 + iVar2);
        pvVar18 = *(void **)(iVar3 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        if (*(void **)(iVar3 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar3 + iVar2));
        }
        *(undefined4 *)(iVar3 + iVar2) = *(undefined4 *)(iVar1 + iVar2);
        if (pvVar18 != (void *)0x0) {
          *(int *)((int)pvVar18 + 4) = *(int *)((int)pvVar18 + 4) + 1;
        }
        if (*(void **)(iVar1 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar1 + iVar2));
        }
        *(void **)(iVar1 + iVar2) = pvVar18;
        if (pvVar18 != (void *)0x0) {
          fn_8267C498(pvVar18);
        }
      }
      uVar9 = fn_826FA080(&stack0x0000002f,*(void **)(iVar5 + *param_1),*(void **)(iVar1 + *param_1)
                         );
      if (uVar9 != '\0') {
        iVar2 = *param_1;
        iVar4 = *(int *)(iVar5 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        iVar4 = *(int *)(iVar1 + iVar2);
        pvVar18 = *(void **)(iVar5 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        if (*(void **)(iVar5 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar5 + iVar2));
        }
        *(undefined4 *)(iVar5 + iVar2) = *(undefined4 *)(iVar1 + iVar2);
        if (pvVar18 != (void *)0x0) {
          *(int *)((int)pvVar18 + 4) = *(int *)((int)pvVar18 + 4) + 1;
        }
        if (*(void **)(iVar1 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar1 + iVar2));
        }
        *(void **)(iVar1 + iVar2) = pvVar18;
        if (pvVar18 != (void *)0x0) {
          fn_8267C498(pvVar18);
        }
      }
      uVar9 = fn_826FA080(&stack0x0000002f,*(void **)(iVar3 + *param_1),*(void **)(iVar5 + *param_1)
                         );
      if (uVar9 == '\0') goto LAB_826fbdbc;
      iVar1 = *param_1;
      iVar2 = *(int *)(iVar3 + iVar1);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      iVar2 = *(int *)(iVar5 + iVar1);
      pvVar18 = *(void **)(iVar3 + iVar1);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      if (*(void **)(iVar3 + iVar1) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar3 + iVar1));
      }
      *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(iVar5 + iVar1);
      if (pvVar18 != (void *)0x0) {
        *(int *)((int)pvVar18 + 4) = *(int *)((int)pvVar18 + 4) + 1;
      }
      if (*(void **)(iVar5 + iVar1) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar5 + iVar1));
      }
      *(void **)(iVar5 + iVar1) = pvVar18;
      while( true ) {
        if (pvVar18 != (void *)0x0) {
          fn_8267C498(pvVar18);
        }
LAB_826fbdbc:
        do {
          lVar17 = lVar17 + 4;
          uVar13 = uVar13 + 1;
          uVar9 = fn_826FA080(&stack0x0000002f,*(void **)((int)lVar17 + *param_1),
                              *(void **)(iVar5 + *param_1));
        } while (uVar9 != '\0');
        do {
          lVar16 = lVar16 + -4;
          uVar14 = uVar14 - 1;
          uVar9 = fn_826FA080(&stack0x0000002f,*(void **)(iVar5 + *param_1),
                              *(void **)((int)lVar16 + *param_1));
        } while (uVar9 != '\0');
        iVar1 = *param_1;
        uVar15 = (uint)uVar14;
        uVar10 = (uint)uVar13;
        if ((int)uVar15 < (int)uVar10) break;
        lVar17 = (uVar13 & 0x3fffffff) << 2;
        lVar16 = (uVar14 & 0x3fffffff) << 2;
        iVar2 = (int)lVar17;
        iVar3 = *(int *)(iVar2 + iVar1);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar4 = (int)lVar16;
        iVar3 = *(int *)(iVar4 + iVar1);
        pvVar18 = *(void **)(iVar2 + iVar1);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        if (*(void **)(iVar2 + iVar1) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar2 + iVar1));
        }
        *(undefined4 *)(iVar2 + iVar1) = *(undefined4 *)(iVar4 + iVar1);
        if (pvVar18 != (void *)0x0) {
          *(int *)((int)pvVar18 + 4) = *(int *)((int)pvVar18 + 4) + 1;
        }
        if (*(void **)(iVar4 + iVar1) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar4 + iVar1));
        }
        *(void **)(iVar4 + iVar1) = pvVar18;
      }
      iVar3 = *(int *)(iVar5 + iVar1);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iVar2 = (int)((uVar14 & 0x3fffffff) << 2);
      iVar3 = *(int *)(iVar2 + iVar1);
      pvVar18 = *(void **)(iVar5 + iVar1);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      if (*(void **)(iVar5 + iVar1) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar5 + iVar1));
      }
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar2 + iVar1);
      if (pvVar18 != (void *)0x0) {
        *(int *)((int)pvVar18 + 4) = *(int *)((int)pvVar18 + 4) + 1;
      }
      if (*(void **)(iVar2 + iVar1) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar2 + iVar1));
      }
      *(void **)(iVar2 + iVar1) = pvVar18;
      if (pvVar18 != (void *)0x0) {
        fn_8267C498(pvVar18);
      }
      if ((int)(uVar7 - uVar10) < (int)(uVar15 - uVar8)) {
        *puVar12 = uVar8;
        puVar12[1] = uVar15;
        uVar14 = param_3;
        param_2 = uVar13;
      }
      else {
        puVar12[1] = uVar7;
        *puVar12 = uVar10;
      }
      param_3 = uVar14;
      puVar12 = puVar12 + 2;
    }
LAB_826fc020:
    uVar14 = param_2;
    param_2 = uVar14 + 1;
    if ((int)param_2 < (int)uVar7) {
      while( true ) {
        iVar1 = (int)((uVar14 & 0x3fffffff) << 2);
        puVar11 = (undefined4 *)(*param_1 + iVar1);
        uVar9 = fn_826FA080(&stack0x0000002f,(void *)puVar11[1],(void *)*puVar11);
        if (uVar9 == '\0') break;
        piVar6 = (int *)(*param_1 + iVar1);
        iVar1 = piVar6[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        iVar1 = *piVar6;
        pvVar18 = (void *)piVar6[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        if ((void *)piVar6[1] != (void *)0x0) {
          fn_8267C498((void *)piVar6[1]);
        }
        piVar6[1] = *piVar6;
        if (pvVar18 != (void *)0x0) {
          *(int *)((int)pvVar18 + 4) = *(int *)((int)pvVar18 + 4) + 1;
        }
        if ((void *)*piVar6 != (void *)0x0) {
          fn_8267C498((void *)*piVar6);
        }
        *piVar6 = (int)pvVar18;
        if (pvVar18 != (void *)0x0) {
          fn_8267C498(pvVar18);
        }
        if ((uint)uVar14 == uVar8) break;
        uVar14 = uVar14 - 1;
      }
      goto LAB_826fc020;
    }
    if (puVar12 <= auStack_1a0) {
      return;
    }
    param_2 = (ulonglong)puVar12[-2];
    param_3 = (ulonglong)puVar12[-1];
    puVar12 = puVar12 + -2;
  } while( true );
}
