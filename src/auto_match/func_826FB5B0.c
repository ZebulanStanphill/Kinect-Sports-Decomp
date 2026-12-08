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

/* WARNING: Inlined function: __savegprlr_21 */

void fn_826FB5B0(int *param_1,ulonglong param_2,ulonglong param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  void *pvVar17;
  uint auStack_1a0 [80];
  
  if ((param_3 - param_2 & 0xffffffff) < 2) {
    return;
  }
  puVar11 = auStack_1a0;
  do {
    while( true ) {
      uVar9 = (uint)param_2;
      uVar8 = (uint)param_3;
      uVar10 = uVar8 - uVar9;
      if ((int)uVar10 < 10) break;
      iVar2 = *param_1;
      iVar5 = (int)((param_2 & 0x3fffffff) << 2);
      iVar3 = *(int *)(iVar5 + iVar2);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iVar6 = (int)(((longlong)((int)uVar10 >> 1) +
                     (ulonglong)((int)uVar10 < 0 && (uVar10 & 1) != 0) + param_2 & 0x3fffffff) << 2)
      ;
      iVar3 = *(int *)(iVar6 + iVar2);
      pvVar17 = *(void **)(iVar5 + iVar2);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      if (*(void **)(iVar5 + iVar2) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar5 + iVar2));
      }
      *(undefined4 *)(iVar5 + iVar2) = *(undefined4 *)(iVar6 + iVar2);
      if (pvVar17 != (void *)0x0) {
        *(int *)((int)pvVar17 + 4) = *(int *)((int)pvVar17 + 4) + 1;
      }
      if (*(void **)(iVar6 + iVar2) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar6 + iVar2));
      }
      *(void **)(iVar6 + iVar2) = pvVar17;
      if (pvVar17 != (void *)0x0) {
        fn_8267C498(pvVar17);
      }
      uVar12 = param_2 + 1;
      iVar2 = *param_1;
      uVar13 = param_3 - 1;
      lVar16 = (uVar12 & 0x3fffffff) << 2;
      lVar15 = (uVar13 & 0x3fffffff) << 2;
      iVar3 = (int)lVar16;
      iVar6 = (int)lVar15;
      if (*(short *)(*(int *)(iVar6 + iVar2) + 0x90) < *(short *)(*(int *)(iVar3 + iVar2) + 0x90)) {
        iVar4 = *(int *)(iVar6 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        iVar4 = *(int *)(iVar3 + iVar2);
        pvVar17 = *(void **)(iVar6 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        if (*(void **)(iVar6 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar6 + iVar2));
        }
        *(undefined4 *)(iVar6 + iVar2) = *(undefined4 *)(iVar3 + iVar2);
        if (pvVar17 != (void *)0x0) {
          *(int *)((int)pvVar17 + 4) = *(int *)((int)pvVar17 + 4) + 1;
        }
        if (*(void **)(iVar3 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar3 + iVar2));
        }
        *(void **)(iVar3 + iVar2) = pvVar17;
        if (pvVar17 != (void *)0x0) {
          fn_8267C498(pvVar17);
        }
      }
      iVar2 = *param_1;
      if (*(short *)(*(int *)(iVar5 + iVar2) + 0x90) < *(short *)(*(int *)(iVar3 + iVar2) + 0x90)) {
        iVar4 = *(int *)(iVar5 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        iVar4 = *(int *)(iVar3 + iVar2);
        pvVar17 = *(void **)(iVar5 + iVar2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        if (*(void **)(iVar5 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar5 + iVar2));
        }
        *(undefined4 *)(iVar5 + iVar2) = *(undefined4 *)(iVar3 + iVar2);
        if (pvVar17 != (void *)0x0) {
          *(int *)((int)pvVar17 + 4) = *(int *)((int)pvVar17 + 4) + 1;
        }
        if (*(void **)(iVar3 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar3 + iVar2));
        }
        *(void **)(iVar3 + iVar2) = pvVar17;
        if (pvVar17 != (void *)0x0) {
          fn_8267C498(pvVar17);
        }
      }
      iVar2 = *param_1;
      if (*(short *)(*(int *)(iVar5 + iVar2) + 0x90) <= *(short *)(*(int *)(iVar6 + iVar2) + 0x90))
      goto LAB_826fb870;
      iVar3 = *(int *)(iVar6 + iVar2);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iVar3 = *(int *)(iVar5 + iVar2);
      pvVar17 = *(void **)(iVar6 + iVar2);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      if (*(void **)(iVar6 + iVar2) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar6 + iVar2));
      }
      *(undefined4 *)(iVar6 + iVar2) = *(undefined4 *)(iVar5 + iVar2);
      if (pvVar17 != (void *)0x0) {
        *(int *)((int)pvVar17 + 4) = *(int *)((int)pvVar17 + 4) + 1;
      }
      if (*(void **)(iVar5 + iVar2) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar5 + iVar2));
      }
      *(void **)(iVar5 + iVar2) = pvVar17;
      while( true ) {
        if (pvVar17 != (void *)0x0) {
          fn_8267C498(pvVar17);
        }
LAB_826fb870:
        iVar2 = *param_1;
        sVar1 = *(short *)(*(int *)(iVar5 + iVar2) + 0x90);
        do {
          lVar16 = lVar16 + 4;
          uVar12 = uVar12 + 1;
        } while (*(short *)(*(int *)((int)lVar16 + iVar2) + 0x90) < sVar1);
        do {
          lVar15 = lVar15 + -4;
          uVar13 = uVar13 - 1;
        } while (sVar1 < *(short *)(*(int *)((int)lVar15 + iVar2) + 0x90));
        uVar14 = (uint)uVar13;
        uVar10 = (uint)uVar12;
        if ((int)uVar14 < (int)uVar10) break;
        lVar16 = (uVar12 & 0x3fffffff) << 2;
        lVar15 = (uVar13 & 0x3fffffff) << 2;
        iVar6 = (int)lVar16;
        iVar3 = *(int *)(iVar6 + iVar2);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar4 = (int)lVar15;
        iVar3 = *(int *)(iVar4 + iVar2);
        pvVar17 = *(void **)(iVar6 + iVar2);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        if (*(void **)(iVar6 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar6 + iVar2));
        }
        *(undefined4 *)(iVar6 + iVar2) = *(undefined4 *)(iVar4 + iVar2);
        if (pvVar17 != (void *)0x0) {
          *(int *)((int)pvVar17 + 4) = *(int *)((int)pvVar17 + 4) + 1;
        }
        if (*(void **)(iVar4 + iVar2) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar4 + iVar2));
        }
        *(void **)(iVar4 + iVar2) = pvVar17;
      }
      iVar3 = *(int *)(iVar5 + iVar2);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iVar6 = (int)((uVar13 & 0x3fffffff) << 2);
      iVar3 = *(int *)(iVar6 + iVar2);
      pvVar17 = *(void **)(iVar5 + iVar2);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      if (*(void **)(iVar5 + iVar2) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar5 + iVar2));
      }
      *(undefined4 *)(iVar5 + iVar2) = *(undefined4 *)(iVar6 + iVar2);
      if (pvVar17 != (void *)0x0) {
        *(int *)((int)pvVar17 + 4) = *(int *)((int)pvVar17 + 4) + 1;
      }
      if (*(void **)(iVar6 + iVar2) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar6 + iVar2));
      }
      *(void **)(iVar6 + iVar2) = pvVar17;
      if (pvVar17 != (void *)0x0) {
        fn_8267C498(pvVar17);
      }
      if ((int)(uVar8 - uVar10) < (int)(uVar14 - uVar9)) {
        *puVar11 = uVar9;
        puVar11[1] = uVar14;
        uVar13 = param_3;
        param_2 = uVar12;
      }
      else {
        puVar11[1] = uVar8;
        *puVar11 = uVar10;
      }
      param_3 = uVar13;
      puVar11 = puVar11 + 2;
    }
LAB_826fbac0:
    uVar13 = param_2;
    param_2 = uVar13 + 1;
    if ((int)param_2 < (int)uVar8) {
      while (iVar2 = (int)((uVar13 & 0x3fffffff) << 2), piVar7 = (int *)(iVar2 + *param_1),
            *(short *)(piVar7[1] + 0x90) < *(short *)(*(int *)(iVar2 + *param_1) + 0x90)) {
        iVar2 = piVar7[1];
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        iVar2 = *piVar7;
        pvVar17 = (void *)piVar7[1];
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        if ((void *)piVar7[1] != (void *)0x0) {
          fn_8267C498((void *)piVar7[1]);
        }
        piVar7[1] = *piVar7;
        if (pvVar17 != (void *)0x0) {
          *(int *)((int)pvVar17 + 4) = *(int *)((int)pvVar17 + 4) + 1;
        }
        if ((void *)*piVar7 != (void *)0x0) {
          fn_8267C498((void *)*piVar7);
        }
        *piVar7 = (int)pvVar17;
        if (pvVar17 != (void *)0x0) {
          fn_8267C498(pvVar17);
        }
        if ((uint)uVar13 == uVar9) break;
        uVar13 = uVar13 - 1;
      }
      goto LAB_826fbac0;
    }
    if (puVar11 <= auStack_1a0) {
      return;
    }
    param_2 = (ulonglong)puVar11[-2];
    param_3 = (ulonglong)puVar11[-1];
    puVar11 = puVar11 + -2;
  } while( true );
}
