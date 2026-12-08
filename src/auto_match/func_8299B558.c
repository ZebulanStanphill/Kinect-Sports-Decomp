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

extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_829644B8();
extern int fn_82964628();
extern int fn_82964868();
extern int fn_82969030();
extern unsigned __int64 fn_82996970();
extern int fn_8299A410();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_18 */

ulonglong fn_8299B558(void *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint *puVar16;
  ulonglong uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  double dVar23;
  uint auStack_a0 [10];
  
  uVar15 = (ulonglong)*(uint *)((int)param_1 + 0xc);
  auStack_a0[0] = 0;
  auStack_a0[1] = 0;
  auStack_a0[2] = 0;
  auStack_a0[3] = 0;
  auStack_a0[4] = 0;
  auStack_a0[5] = 0;
  if (uVar15 != 0) {
    piVar19 = *(int **)((int)param_1 + 0x18);
    uVar17 = uVar15;
    do {
      puVar16 = (uint *)*piVar19;
      if ((puVar16 != (uint *)0x0) && (uVar18 = *puVar16, uVar18 != 0)) {
        uVar21 = puVar16[1];
        uVar20 = 0;
        if (uVar21 != 0) {
          uVar10 = (ulonglong)puVar16[2];
          lVar11 = 0;
          uVar9 = (ulonglong)*(uint *)((int)param_1 + 0x14);
          uVar8 = (ulonglong)*(uint *)((int)param_1 + 0x80);
          do {
            iVar4 = *(int *)(*(int *)((int)uVar10 + (int)lVar11) * 4 + (int)uVar9);
            if ((ulonglong)*(uint *)(iVar4 + 4) == (uVar8 & 0xffffffff)) {
              uVar13 = (ulonglong)*(byte *)(iVar4 + 0x6e);
              if (5 < uVar13) break;
              if (*(char *)(iVar4 + 0x6f) == '\x03') {
                uVar12 = (ulonglong)uVar18 & 0xfff00000;
                uVar3 = fn_82996970((uint)uVar12);
                if (((int)uVar3 == 0) && ((uVar12 & 0xffffffff) != 0x11000000)) {
                  iVar6 = (int)((uVar13 & 0xffffffff) << 2);
                  uVar14 = *(int *)(iVar4 + 0x10) + 1;
                  if (*(uint *)((int)auStack_a0 + iVar6) < uVar14) {
                    *(uint *)((int)auStack_a0 + iVar6) = uVar14;
                  }
                }
                else {
                  iVar6 = (int)((uVar13 & 0xffffffff) << 2);
                  uVar14 = *(int *)(iVar4 + 0x10) + 1;
                  if ((*(uint *)((int)auStack_a0 + iVar6) < uVar14) && (*(int *)(iVar4 + 0x3c) != 0)
                     ) {
                    *(uint *)((int)auStack_a0 + iVar6) = uVar14;
                  }
                }
              }
            }
            uVar20 = uVar20 + 1;
            lVar11 = lVar11 + 4;
          } while (uVar20 < uVar21);
        }
      }
      uVar17 = uVar17 - 1;
      piVar19 = piVar19 + 1;
    } while (uVar17 != 0);
  }
  uVar18 = 0;
  puVar16 = auStack_a0;
  dVar23 = 0.0;
  do {
    uVar21 = *puVar16;
    if (uVar21 != 0) {
      iVar4 = fn_82963998(0x74);
      if (iVar4 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)fn_829632A0();
      }
      if (pvVar5 == (void *)0x0) {
        return 0xffffffff8007000e;
      }
      iVar4 = fn_82963A30(pvVar5,uVar21 & 0xfffff | 0x72100000,uVar21,uVar21,0);
      if ((longlong)iVar4 < 0) {
        return (longlong)iVar4;
      }
      uVar20 = 0;
      if (uVar21 != 0) {
        iVar4 = 0;
        do {
          iVar6 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),0,uVar20,dVar23);
          *(int *)(*(int *)((int)pvVar5 + 0x10) + iVar4) = iVar6;
          if (*(int *)(*(int *)((int)pvVar5 + 0x10) + iVar4) == -1) {
            fn_82BA02A8();
            fn_829639F0((uint)pvVar5);
            return 0xffffffff8007000e;
          }
          uVar20 = uVar20 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar20 < *puVar16);
      }
      iVar4 = fn_8299A410(param_1,*(void **)((int)param_1 + 0x18),*(uint *)((int)param_1 + 0xc),3,
                          uVar18,uVar21,*(void **)((int)pvVar5 + 0x10));
      if ((longlong)iVar4 < 0) {
        fn_82BA02A8();
        fn_829639F0((uint)pvVar5);
        return (longlong)iVar4;
      }
      uVar20 = 0;
      if (uVar21 != 0) {
        iVar4 = 0;
        do {
          iVar6 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x80),uVar18,uVar20,dVar23);
          if (iVar6 == -1) {
            fn_82BA02A8();
            fn_829639F0((uint)pvVar5);
            return 0xffffffff8007000e;
          }
          uVar21 = *puVar16;
          uVar20 = uVar20 + 1;
          iVar22 = *(int *)(iVar6 * 4 + *(int *)((int)param_1 + 0x14));
          *(uint *)(iVar22 + 0x6c) = uVar18 << 8 | 3;
          *(undefined4 *)(iVar22 + 0x3c) = 0;
          *(int *)(*(int *)((int)pvVar5 + 8) + iVar4) = iVar6;
          iVar4 = iVar4 + 4;
        } while (uVar20 < uVar21);
      }
      iVar4 = fn_829644B8(param_1,pvVar5);
      if ((longlong)iVar4 < 0) {
        return (longlong)iVar4;
      }
    }
    uVar18 = uVar18 + 1;
    puVar16 = puVar16 + 1;
  } while (uVar18 < 6);
  uVar17 = 0;
  if (uVar15 != 0) {
    iVar4 = 0;
    do {
      puVar16 = *(uint **)(iVar4 + *(int *)((int)param_1 + 0x18));
      uVar18 = *puVar16;
      uVar8 = (ulonglong)uVar18 & 0xfff00000;
      uVar21 = uVar18 & 0xfffff;
      uVar9 = fn_82996970((uint)uVar8);
      if (((int)uVar9 != 0) || ((uVar8 & 0xffffffff) == 0x11000000)) {
        if ((uVar8 & 0xffffffff) == 0x11000000) {
          iVar6 = *(int *)(*(int *)puVar16[2] * 4 + *(int *)((int)param_1 + 0x14));
        }
        else {
          iVar6 = *(int *)(((int *)puVar16[2])[uVar21] * 4 + *(int *)((int)param_1 + 0x14));
        }
        if (((*(uint *)(iVar6 + 0x3c) & 0x1f0000) != 0) &&
           (*(int *)(iVar6 + 4) == *(int *)((int)param_1 + 0x88))) {
          iVar6 = fn_82963998(0x74);
          if (iVar6 == 0) {
            pvVar5 = (void *)0x0;
          }
          else {
            pvVar5 = (void *)fn_829632A0();
          }
          if (pvVar5 == (void *)0x0) {
            return 0xffffffff8007000e;
          }
          iVar6 = fn_82963A30(pvVar5,uVar21 | 0x10000000,uVar21,uVar21,0);
          if ((longlong)iVar6 < 0) {
            return (longlong)iVar6;
          }
          if ((uVar18 & 0xfffff) != 0) {
            iVar22 = 0;
            iVar6 = (-(uint)((*puVar16 & 0xfff00000) != 0x11000000) & *puVar16 & 0xfffff) << 2;
            do {
              iVar7 = *(int *)(*(int *)(iVar6 + puVar16[2]) * 4 + *(int *)((int)param_1 + 0x14));
              *(int *)(iVar22 + *(int *)((int)pvVar5 + 8)) = *(int *)(iVar6 + puVar16[2]);
              iVar7 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),0,
                                  *(int *)(iVar7 + 0x10),dVar23);
              uVar21 = uVar21 - 1;
              *(int *)(iVar22 + *(int *)((int)pvVar5 + 0x10)) = iVar7;
              iVar22 = iVar22 + 4;
              *(int *)(iVar6 + puVar16[2]) = iVar7;
              iVar6 = iVar6 + 4;
            } while (uVar21 != 0);
          }
          iVar6 = fn_829644B8(param_1,pvVar5);
          if ((longlong)iVar6 < 0) {
            return (longlong)iVar6;
          }
        }
      }
      uVar17 = uVar17 + 1;
      iVar4 = iVar4 + 4;
    } while ((uVar17 & 0xffffffff) < uVar15);
  }
  uVar17 = 0;
  if (uVar15 != 0) {
    iVar4 = 0;
    do {
      iVar6 = fn_82964868((int)param_1,*(int *)(iVar4 + *(int *)((int)param_1 + 0x18)));
      if ((longlong)iVar6 < 0) {
        return (longlong)iVar6;
      }
      uVar17 = uVar17 + 1;
      puVar2 = (undefined4 *)(iVar4 + *(int *)((int)param_1 + 0x18));
      iVar4 = iVar4 + 4;
      *(undefined4 *)*puVar2 = 0;
    } while ((uVar17 & 0xffffffff) < uVar15);
  }
  uVar18 = *(uint *)((int)param_1 + 0xc);
  uVar21 = 0;
  if (uVar18 != 0) {
    iVar4 = 0;
    do {
      puVar16 = *(uint **)(iVar4 + *(int *)((int)param_1 + 0x18));
      uVar20 = *puVar16;
      if (uVar20 != 0) {
        uVar15 = (ulonglong)uVar20 & 0xfff00000;
        uVar14 = uVar20 & 0xfffff;
        uVar17 = fn_82996970((uint)uVar15);
        if (((int)uVar17 != 0) || ((uVar15 & 0xffffffff) == 0x11000000)) {
          iVar22 = (-(uint)(uVar15 != 0x11000000) & uVar14) * 4;
          iVar6 = *(int *)(*(int *)(iVar22 + puVar16[2]) * 4 + *(int *)((int)param_1 + 0x14));
          uVar1 = *(uint *)(*(int *)(*(int *)(iVar6 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4);
          if (((uVar1 & 0x200) != 0) ||
             (((uVar1 & 0x10) != 0 && (*(char *)(iVar6 + 0x6f) == '\x01')))) {
            iVar6 = fn_82963998(0x74);
            if (iVar6 == 0) {
              pvVar5 = (void *)0x0;
            }
            else {
              pvVar5 = (void *)fn_829632A0();
            }
            if (pvVar5 == (void *)0x0) {
              return 0xffffffff8007000e;
            }
            iVar6 = fn_82963A30(pvVar5,uVar20 & 0xfffff | 0x10000000,uVar14,uVar14,0);
            if ((longlong)iVar6 < 0) {
              return (longlong)iVar6;
            }
            uVar15 = fn_829632F0((int)pvVar5,(uint)puVar16);
            if ((longlong)uVar15 < 0) {
              return uVar15;
            }
            uVar20 = 0;
            if (uVar14 != 0) {
              uVar1 = puVar16[2];
              iVar6 = 0;
              do {
                *(undefined4 *)(iVar6 + *(int *)((int)pvVar5 + 8)) = *(undefined4 *)(iVar22 + uVar1)
                ;
                iVar7 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),0,uVar20,dVar23);
                *(int *)(*(int *)((int)pvVar5 + 0x10) + iVar6) = iVar7;
                *(int *)(puVar16[2] + iVar22) = iVar7;
                uVar1 = puVar16[2];
                if (*(int *)(iVar22 + uVar1) == -1) {
                  return 0xffffffff8007000e;
                }
                uVar20 = uVar20 + 1;
                iVar6 = iVar6 + 4;
                iVar22 = iVar22 + 4;
              } while (uVar20 < uVar14);
            }
            fn_829644B8(param_1,pvVar5);
          }
        }
        fn_82964868((int)param_1,(int)puVar16);
        *puVar16 = 0;
      }
      uVar21 = uVar21 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar21 < uVar18);
  }
  iVar4 = fn_82969030(param_1);
  return (longlong)iVar4;
}
