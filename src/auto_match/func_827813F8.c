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

extern void fn_8277E998();
extern int fn_82780C88();
extern int fn_82781330();

/* WARNING: Inlined function: __savegprlr_20 */

undefined8 fn_827813F8(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  char cVar19;
  uint *puVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  uint uVar30;
  float *pfVar31;
  uint uVar32;
  uint uVar33;
  ulonglong uVar34;
  float *pfVar36;
  ulonglong uVar35;
  ulonglong uVar37;
  float *pfVar38;
  bool bVar39;
  bool bVar40;
  double dVar41;
  uint uStack_80;
  uint auStack_7c [5];
  
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  puVar16 = (uint *)(param_1 + 0x194);
  puVar17 = (uint *)(param_1 + 0x1a4);
  puVar18 = *(uint **)(*(int *)((param_2 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x160)) +
                      (param_2 & 0x3f) * 0x18);
  if (puVar18 != (uint *)0x0) {
    bVar39 = true;
    pfVar38 = (float *)(*(int *)(((*puVar18 & 0xbfffffff) >> 8 & 0xfffffc) +
                                *(int *)(param_1 + 0x110)) + (*puVar18 & 0x3ff) * 8);
    dVar41 = 0.0;
    pfVar31 = pfVar38;
    pfVar29 = pfVar38;
    pfVar36 = pfVar38;
    do {
      pfVar28 = pfVar36;
      pfVar27 = pfVar29;
      if ((*puVar18 >> 0x1e & 1) == 0) {
        fn_8277E998(puVar17,puVar18);
        if ((bVar39) &&
           (pfVar29 = pfVar31 + 1, fVar1 = *pfVar31,
           pfVar28 = (float *)(*(int *)((*puVar18 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x110)) +
                              (*puVar18 & 0x3ff) * 8), pfVar31 = pfVar36,
           dVar41 < (double)((pfVar36[1] - *pfVar29) * (*pfVar28 - *pfVar36) -
                            (pfVar28[1] - pfVar36[1]) * (*pfVar36 - fVar1)))) {
          bVar39 = false;
        }
      }
      else {
        uStack_80 = *puVar18 & 0xbfffffff;
        fn_8277E998(puVar16,&uStack_80);
        if ((bVar39) &&
           (pfVar36 = pfVar38 + 1, fVar1 = *pfVar38,
           pfVar27 = (float *)(*(int *)(((*puVar18 & 0xbfffffff) >> 8 & 0xfffffc) +
                                       *(int *)(param_1 + 0x110)) + (*puVar18 & 0x3ff) * 8),
           pfVar38 = pfVar29,
           (double)((pfVar29[1] - *pfVar36) * (*pfVar27 - *pfVar29) -
                   (pfVar27[1] - pfVar29[1]) * (*pfVar29 - fVar1)) < dVar41)) {
          bVar39 = false;
        }
      }
      pfVar29 = pfVar27;
      pfVar36 = pfVar28;
      puVar18 = (uint *)puVar18[1];
    } while (puVar18 != (uint *)0x0);
    if ((*puVar16 < 2) || (*puVar17 < 2)) {
      return 0;
    }
    if (!bVar39) {
      puVar18 = (uint *)(param_1 + 0x174);
      uVar33 = 1;
      iVar8 = *(int *)**(undefined4 **)(param_1 + 0x1a0);
      iVar9 = *(int *)**(undefined4 **)(param_1 + 0x1b0);
      *(undefined4 *)(param_1 + 0x174) = 0;
      bVar39 = iVar9 == iVar8;
      uVar34 = (ulonglong)bVar39;
      uStack_80 = *(uint *)**(undefined4 **)(param_1 + 0x1a0) | 0x40000000;
      fn_8277E998(puVar18,&uStack_80);
      puVar20 = (uint *)(**(int **)(param_1 + 0x1b0) + (uint)bVar39 * 4);
      uVar10 = *(uint *)(**(int **)(param_1 + 0x1a0) + 4);
      if (uVar10 < *puVar20) {
        uStack_80 = uVar10 | 0x40000000;
        uVar33 = 2;
        fn_8277E998(puVar18,&uStack_80);
      }
      else {
        fn_8277E998(puVar18,puVar20);
        uVar34 = uVar34 + 1;
      }
      uVar10 = *puVar16;
      uVar32 = uVar33 - 1;
      uVar24 = *puVar17;
      do {
        if (uVar10 <= uVar33) {
          if ((ulonglong)uVar24 <= (uVar34 & 0xffffffff)) {
            uVar10 = *puVar18;
            uVar21 = *(undefined4 *)
                      (*(int *)((*puVar16 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                      ((*puVar16 - 1) * 4 & 0x3fc));
            while( true ) {
              if (uVar10 < 2) {
                return 1;
              }
              uVar10 = *(uint *)(*(int *)((*puVar18 - 1 >> 6 & 0x3fffffc) +
                                         *(int *)(param_1 + 0x180)) + ((*puVar18 - 1) * 4 & 0x3fc));
              if (*puVar18 != 0) {
                *puVar18 = *puVar18 - 1;
              }
              iVar8 = *(int *)(((uint)(((ulonglong)*puVar18 - 1 & 0xffffffff) >> 6) & 0x3fffffc) +
                              *(int *)(param_1 + 0x180));
              iVar9 = (int)(((ulonglong)*puVar18 - 1 & 0xff) << 2);
              if ((uVar10 >> 0x1e & 1) == 0) {
                uVar33 = *(uint *)(iVar8 + iVar9);
                uVar24 = uVar10;
              }
              else {
                uVar24 = *(uint *)(iVar8 + iVar9);
                uVar33 = uVar10;
              }
              cVar19 = fn_82781330(param_1,uVar21,uVar33,uVar24);
              if (cVar19 == '\0') break;
              uVar10 = *puVar18;
            }
            return 0;
          }
          uVar37 = (ulonglong)
                   *(uint *)(*(int *)(((uint)uVar34 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0)) +
                            ((uint)((uVar34 & 0xffffffff) << 2) & 0x3fc));
          goto LAB_82781690;
        }
        if ((uVar34 & 0xffffffff) < (ulonglong)uVar24) {
          if ((uVar34 & 0xffffffff) == 0) {
            uVar35 = (ulonglong)
                     *(uint *)(*(int *)((uVar33 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                              (uVar33 & 0xff) * 4);
            uVar37 = (ulonglong)*(uint *)**(undefined4 **)(param_1 + 0x1b0);
            if (uVar35 < uVar37) goto LAB_8278176c;
            uVar34 = 1;
          }
          else {
            iVar8 = *(int *)(param_1 + 0x110);
            uVar11 = *(uint *)(*(int *)((uVar33 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                              (uVar33 & 0xff) * 4);
            uVar35 = (ulonglong)uVar11;
            uVar30 = *(uint *)(*(int *)(((uint)(uVar34 - 1) >> 6 & 0x3fffffc) +
                                       *(int *)(param_1 + 0x1b0)) +
                              ((uint)((uVar34 - 1 & 0xffffffff) << 2) & 0x3fc));
            uVar26 = *(uint *)(*(int *)((uVar32 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                              (uVar32 & 0xff) * 4);
            iVar14 = (uVar11 & 0x3ff) * 8;
            iVar15 = (uVar26 & 0x3ff) * 8;
            iVar9 = *(int *)((uVar11 >> 8 & 0xfffffc) + iVar8);
            pfVar31 = (float *)(*(int *)((uVar30 >> 8 & 0xfffffc) + iVar8) + (uVar30 & 0x3ff) * 8);
            iVar13 = *(int *)((uVar26 >> 8 & 0xfffffc) + iVar8);
            iVar25 = iVar9 + iVar14;
            uVar11 = *(uint *)(*(int *)(((uint)uVar34 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0))
                              + ((uint)((uVar34 & 0xffffffff) << 2) & 0x3fc));
            uVar37 = (ulonglong)uVar11;
            fVar6 = *(float *)(iVar9 + iVar14);
            fVar1 = *pfVar31;
            fVar12 = fVar6 - fVar1;
            fVar7 = *(float *)(iVar13 + iVar15);
            fVar5 = *(float *)(iVar25 + 4);
            fVar2 = *(float *)(iVar13 + iVar15 + 4);
            pfVar29 = (float *)(*(int *)((uVar11 >> 8 & 0xfffffc) + iVar8) + (uVar11 & 0x3ff) * 8);
            bVar39 = (double)((pfVar31[1] - fVar2) * fVar12 - (fVar5 - pfVar31[1]) * (fVar1 - fVar7)
                             ) <= dVar41;
            fVar3 = *pfVar29;
            fVar4 = pfVar29[1];
            bVar40 = (double)((pfVar31[1] - fVar2) * (fVar3 - fVar1) -
                             (fVar4 - pfVar31[1]) * (fVar1 - fVar7)) <= dVar41;
            if ((bVar39) && (bVar40)) {
              bVar39 = (double)((pfVar29[1] - pfVar31[1]) * (fVar6 - fVar3) -
                               (fVar5 - pfVar29[1]) * (fVar3 - fVar1)) <= dVar41;
              fVar1 = *(float *)(iVar25 + 4);
              bVar40 = dVar41 <= (double)((fVar1 - fVar2) * (fVar3 - fVar6) -
                                         (fVar4 - fVar1) * (fVar6 - fVar7));
            }
            if ((bVar39) && (bVar40)) {
              if ((fVar4 - fVar2) * (fVar4 - fVar2) + (fVar3 - fVar7) * (fVar3 - fVar7) <=
                  (fVar5 - pfVar31[1]) * (fVar5 - pfVar31[1]) + fVar12 * fVar12) {
LAB_82781690:
                uVar34 = uVar34 + 1;
                goto LAB_82781694;
              }
            }
            else if (!bVar39) {
              if (!bVar40) {
                return 0;
              }
              goto LAB_82781690;
            }
LAB_8278176c:
            uVar37 = uVar35 | 0x40000000;
            uVar33 = uVar33 + 1;
            uVar32 = uVar32 + 1;
          }
        }
        else {
          uVar11 = uVar33 >> 6;
          uVar30 = uVar33 & 0xff;
          uVar33 = uVar33 + 1;
          uVar32 = uVar32 + 1;
          uVar37 = (ulonglong)
                   *(uint *)(*(int *)((uVar11 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) + uVar30 * 4
                            ) | 0x40000000;
        }
LAB_82781694:
        uVar11 = *puVar18;
        uVar35 = uVar37 >> 0x1e & 1;
        uStack_80 = (uint)uVar37;
        auStack_7c[0] =
             *(uint *)(*(int *)((uVar11 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                      ((uVar11 - 1) * 4 & 0x3fc));
        if (uVar35 == ((ulonglong)(auStack_7c[0] >> 0x1e) & 1)) {
          if (1 < *puVar18) {
            uVar11 = uStack_80 & 0xbfffffff;
            do {
              iVar8 = *(int *)(param_1 + 0x110);
              uVar30 = *puVar18 - 1;
              uVar26 = *puVar18 - 2;
              pfVar31 = (float *)(*(int *)(iVar8 + (uVar11 >> 8 & 0xfffffc)) +
                                 ((uint)((uVar37 & 0xbfffffff) << 3) & 0x1ff8));
              uVar30 = *(uint *)(*(int *)((uVar30 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                                (uVar30 * 4 & 0x3fc));
              uVar26 = *(uint *)(*(int *)((uVar26 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                                (uVar26 * 4 & 0x3fc));
              iVar13 = (uVar26 & 0x3ff) * 8;
              iVar9 = *(int *)(((uVar26 & 0xbfffffff) >> 8 & 0xfffffc) + iVar8);
              pfVar29 = (float *)(*(int *)(((uVar30 & 0xbfffffff) >> 8 & 0xfffffc) + iVar8) +
                                 (uVar30 & 0x3ff) * 8);
              fVar1 = pfVar29[1];
              fVar5 = *pfVar29;
              if ((uint)((double)((fVar1 - pfVar31[1]) * (*(float *)(iVar9 + iVar13) - fVar5) -
                                 (*(float *)(iVar9 + iVar13 + 4) - fVar1) * (fVar5 - *pfVar31)) <
                        dVar41) != (uVar30 >> 0x1e & 1)) break;
              uVar22 = uVar26;
              if ((uVar30 >> 0x1e & 1) != 0) {
                uVar22 = uVar30;
                uVar30 = uVar26;
              }
              cVar19 = fn_82781330(param_1,uVar37,uVar22,uVar30);
              if (cVar19 == '\0') {
                return 0;
              }
              if (*puVar18 != 0) {
                *puVar18 = *puVar18 - 1;
              }
            } while (1 < *puVar18);
          }
        }
        else {
          while (1 < uVar11) {
            uVar21 = *(undefined4 *)
                      (*(int *)((uVar11 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                      ((uVar11 - 1) * 4 & 0x3fc));
            if (*puVar18 != 0) {
              *puVar18 = *puVar18 - 1;
            }
            iVar8 = *(int *)(((uint)(((ulonglong)*puVar18 - 1 & 0xffffffff) >> 6) & 0x3fffffc) +
                            *(int *)(param_1 + 0x180));
            iVar9 = (int)(((ulonglong)*puVar18 - 1 & 0xff) << 2);
            if (uVar35 == 0) {
              uVar23 = *(undefined4 *)(iVar8 + iVar9);
            }
            else {
              uVar23 = uVar21;
              uVar21 = *(undefined4 *)(iVar8 + iVar9);
            }
            cVar19 = fn_82781330(param_1,uVar37,uVar21,uVar23);
            if (cVar19 == '\0') {
              return 0;
            }
            uVar11 = *puVar18;
          }
          if (*puVar18 != 0) {
            *puVar18 = *puVar18 - 1;
          }
          fn_8277E998(puVar18,auStack_7c);
        }
        fn_8277E998(puVar18,&uStack_80);
      } while( true );
    }
    fn_82780C88(param_1);
  }
  return 1;
}
