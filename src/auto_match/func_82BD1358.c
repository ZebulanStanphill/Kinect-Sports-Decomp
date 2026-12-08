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

extern unsigned int fn_82B7BD28();
extern void fn_82B7BEB0();
extern void fn_82BA02A8();
extern int fn_82BA03B8();
extern int fn_82BA0FD8();
extern int fn_82BB1BB8();
extern void fn_82BB1BE8();
extern void fn_82BB1D38();
extern unsigned int fn_82BB53C0();
extern unsigned int fn_82BC0088();
extern unsigned int fn_82BC7368();
extern void fn_82BD11A0();
extern int fn_82F6C420();
extern unsigned int lbl_83223EC0;
extern unsigned int lbl_83223EC4;

/* WARNING: Inlined function: __savegprlr_15 */

void fn_82BD1358(void *param_1)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uStack_a0;
  
  iVar18 = *(int *)((int)param_1 + 0xc);
  if (iVar18 < 1) {
    iVar18 = 1;
  }
  pvVar1 = *(void **)(*(int *)((int)param_1 + 8) + 0x5b0);
  puVar5 = (undefined4 *)fn_82B7BD28(pvVar1,0x14);
  puVar19 = puVar5 + 1;
  *puVar5 = pvVar1;
  if (puVar19 == (undefined4 *)0x0) {
    puVar19 = (undefined4 *)0x0;
  }
  else {
    fn_82BA03B8(puVar19,*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x5b0));
  }
  pvVar1 = *(void **)(*(int *)((int)param_1 + 8) + 0x5b0);
  puVar5 = (undefined4 *)fn_82B7BD28(pvVar1,0x14);
  puVar17 = puVar5 + 1;
  *puVar5 = pvVar1;
  if (puVar17 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    fn_82BA03B8(puVar17,*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x5b0));
  }
  iVar20 = 0;
  lbl_83223EC0 = fn_82B7BD28(*(void **)(*(int *)((int)param_1 + 8) + 0x5ac),
                             *(int *)((int)param_1 + 0x10) << 2);
  iVar13 = 0;
  iVar16 = *(int *)((int)param_1 + 0x10);
  if (0 < iVar16) {
    iVar11 = 0;
    do {
      iVar16 = iVar13;
      if (*(int *)((int)param_1 + 0xc) <= iVar13) {
        iVar16 = -1;
      }
      iVar13 = iVar13 + 1;
      *(int *)(iVar11 + lbl_83223EC0) = iVar16;
      iVar16 = *(int *)((int)param_1 + 0x10);
      iVar11 = iVar11 + 4;
    } while (iVar13 < iVar16);
  }
  uVar9 = *(uint *)((int)param_1 + 0xc);
  iVar13 = 0;
  if ((int)uVar9 < iVar16) {
    iVar16 = uVar9 << 2;
    do {
      if (uVar9 == *(uint *)(iVar16 + lbl_83223EC4)) {
        pvVar1 = *(void **)((int)param_1 + 4);
        iVar20 = iVar20 + 1;
        if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
          piVar10 = (int *)(*(int *)((int)pvVar1 + 8) + iVar16);
        }
        else {
          piVar10 = (int *)fn_82BC0088(pvVar1,uVar9);
        }
        pvVar1 = *(void **)((int)param_1 + 4);
        if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
          piVar6 = (int *)(*(int *)((int)pvVar1 + 8) + iVar16);
        }
        else {
          piVar6 = (int *)fn_82BC0088(pvVar1,uVar9);
        }
        *(undefined4 *)(*piVar6 + 0xc) = *(undefined4 *)(*piVar10 + 4);
        pvVar1 = *(void **)((int)param_1 + 4);
        if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
          piVar10 = (int *)(*(int *)((int)pvVar1 + 8) + iVar16);
        }
        else {
          piVar10 = (int *)fn_82BC0088(pvVar1,uVar9);
        }
        if (*(int *)(*piVar10 + 0xc) == 0) {
          uVar8 = puVar17[1];
          puVar5 = puVar17;
        }
        else {
          pvVar1 = *(void **)((int)param_1 + 4);
          if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
            piVar10 = (int *)(*(int *)((int)pvVar1 + 8) + iVar16);
          }
          else {
            piVar10 = (int *)fn_82BC0088(pvVar1,uVar9);
          }
          if (iVar18 <= *(int *)(*piVar10 + 0xc)) goto LAB_82bd156c;
          uVar8 = puVar19[1];
          puVar5 = puVar19;
        }
        puVar7 = (uint *)fn_82BC0088(puVar5,uVar8);
        *puVar7 = uVar9;
      }
LAB_82bd156c:
      uVar9 = uVar9 + 1;
      iVar16 = iVar16 + 4;
      iVar13 = iVar20;
    } while ((int)uVar9 < *(int *)((int)param_1 + 0x10));
  }
  while (iVar16 = iVar18, puVar17[1] != iVar13) {
    while (puVar19[1] != 0) {
      uVar9 = fn_82BC7368((int)puVar19);
      puVar7 = (uint *)fn_82BC0088(puVar17,puVar17[1]);
      *puVar7 = uVar9;
      pvVar1 = *(void **)((int)param_1 + 4);
      if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
        piVar10 = (int *)(*(int *)((int)pvVar1 + 8) + uVar9 * 4);
      }
      else {
        piVar10 = (int *)fn_82BC0088(pvVar1,uVar9);
      }
      *(undefined4 *)(*piVar10 + 0xc) = 0;
      fn_82BD11A0(param_1,uVar9,puVar19,iVar16);
    }
    if (puVar17[1] == iVar13) break;
    uVar9 = *(uint *)((int)param_1 + 0xc);
    iVar18 = iVar16 + 1;
    if ((int)uVar9 < *(int *)((int)param_1 + 0x10)) {
      iVar20 = uVar9 << 2;
      do {
        if (uVar9 == *(uint *)(iVar20 + lbl_83223EC4)) {
          pvVar1 = *(void **)((int)param_1 + 4);
          if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
            piVar10 = (int *)(*(int *)((int)pvVar1 + 8) + iVar20);
          }
          else {
            piVar10 = (int *)fn_82BC0088(pvVar1,uVar9);
          }
          if (*(int *)(*piVar10 + 0xc) == iVar16) {
            puVar7 = (uint *)fn_82BC0088(puVar19,puVar19[1]);
            *puVar7 = uVar9;
          }
        }
        uVar9 = uVar9 + 1;
        iVar20 = iVar20 + 4;
      } while ((int)uVar9 < *(int *)((int)param_1 + 0x10));
    }
  }
  iVar18 = *(int *)((int)param_1 + 8);
  iVar13 = 0;
  pvVar1 = *(void **)(iVar18 + 0xab0);
  iVar16 = *(int *)(*(int *)(iVar18 + 0x550) + 4);
  puVar7 = (uint *)fn_82BA0FD8(iVar16,*(undefined4 *)(iVar18 + 0x5b0));
  iVar18 = puVar17[1];
  do {
    if (iVar18 == 0) {
      if (puVar7 != (uint *)0x0) {
        fn_82B7BEB0((void *)puVar7[-1],puVar7 + -1);
      }
      fn_82BB1D38((int)pvVar1);
      fn_82BA02A8();
      if (0 < iVar13) {
        fn_82BA02A8();
      }
      fn_82BA02A8();
      iVar18 = *(int *)((int)param_1 + 0xc);
      if (iVar18 < *(int *)((int)param_1 + 0x10)) {
        iVar16 = iVar18 << 2;
        do {
          iVar18 = iVar18 + 1;
          *(undefined4 *)(iVar16 + lbl_83223EC0) =
               *(undefined4 *)(*(int *)(iVar16 + lbl_83223EC4) * 4 + lbl_83223EC0);
          iVar16 = iVar16 + 4;
        } while (iVar18 < *(int *)((int)param_1 + 0x10));
      }
      return;
    }
    uVar9 = 0;
    if (*puVar7 != 0) {
      puVar14 = puVar7 + 1;
      do {
        puVar14 = puVar14 + 1;
        *puVar14 = 0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < *puVar7);
    }
    uVar9 = 0;
    if (0 < iVar16) {
      do {
        uVar8 = fn_82BB1BB8(pvVar1,uVar9);
        if ((uVar8 & 0xff) == 0) {
          iVar18 = (uVar9 >> 5) + 2;
          puVar7[iVar18] = 1 << (uVar9 & 0x1f) | puVar7[iVar18];
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar16);
    }
    uVar9 = fn_82BC7368((int)puVar17);
    pvVar2 = *(void **)((int)param_1 + 4);
    if (uVar9 < *(uint *)((int)pvVar2 + 4)) {
      piVar10 = (int *)(*(int *)((int)pvVar2 + 8) + uVar9 * 4);
    }
    else {
      piVar10 = (int *)fn_82BC0088(pvVar2,uVar9);
    }
    iVar18 = *piVar10;
    iVar15 = -1;
    iVar11 = 0;
    iVar20 = *(int *)(iVar18 + 8);
    if (0 < *(int *)(iVar18 + 4)) {
      do {
        iVar15 = iVar15 + 1;
        if (iVar15 == 7) {
          iVar20 = *(int *)(iVar20 + 0x1c);
          iVar15 = 0;
        }
        uVar8 = *(uint *)(*(int *)(iVar15 * 4 + iVar20) * 4 + lbl_83223EC0);
        if (-1 < (int)uVar8) {
          iVar12 = (uVar8 >> 5) + 2;
          puVar7[iVar12] = 1 << (uVar8 & 0x1f) | puVar7[iVar12];
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(iVar18 + 4));
    }
    pvVar2 = *(void **)((int)param_1 + 4);
    bVar4 = false;
    if (uVar9 < *(uint *)((int)pvVar2 + 4)) {
      piVar10 = (int *)(*(int *)((int)pvVar2 + 8) + uVar9 * 4);
    }
    else {
      piVar10 = (int *)fn_82BC0088(pvVar2,uVar9);
    }
    uVar8 = 0;
    iVar18 = *(int *)(*(int *)(*piVar10 + 0x10) + 4);
    if (0 < iVar18) {
      iVar20 = 0;
      do {
        pvVar2 = *(void **)((int)param_1 + 4);
        if (uVar9 < *(uint *)((int)pvVar2 + 4)) {
          piVar10 = (int *)(*(int *)((int)pvVar2 + 8) + uVar9 * 4);
        }
        else {
          piVar10 = (int *)fn_82BC0088(pvVar2,uVar9);
        }
        pvVar2 = *(void **)(*piVar10 + 0x10);
        if (uVar8 < *(uint *)((int)pvVar2 + 4)) {
          puVar5 = (undefined4 *)(*(int *)((int)pvVar2 + 8) + iVar20);
        }
        else {
          puVar5 = (undefined4 *)fn_82BC0088(pvVar2,uVar8);
        }
        uVar3 = *(uint *)(*(int *)*puVar5 * 4 + lbl_83223EC0);
        if ((-1 < (int)uVar3) && ((puVar7[(uVar3 >> 5) + 2] >> (uVar3 & 0x1f) & 1) == 0)) {
          bVar4 = true;
          iVar13 = iVar13 + 1;
          uStack_a0 = uVar3;
          break;
        }
        uVar8 = uVar8 + 1;
        iVar20 = iVar20 + 4;
      } while ((int)uVar8 < iVar18);
    }
    if ((!bVar4) && (uStack_a0 = fn_82BB53C0((int)puVar7), uStack_a0 == 0xffffffff)) {
      iVar18 = *(int *)((int)param_1 + 8);
      *(undefined4 *)(iVar18 + 0x554) = 0x16;
      fn_82F6C420(iVar18 + 0x10,1);
      return;
    }
    *(uint *)(uVar9 * 4 + lbl_83223EC0) = uStack_a0;
    fn_82BB1BE8(pvVar1,uStack_a0);
    iVar18 = puVar17[1];
  } while( true );
}
