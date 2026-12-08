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

extern unsigned int DAT_831d12d4;
extern unsigned int DAT_831d1318;
extern int LZCOUNT();
extern int fn_8225F160();
extern int fn_82292AE8();
extern void fn_822A1CA8();
extern void fn_82460540();
extern void fn_82466358();
extern int fn_82466A20();
extern void fn_82467D80();
extern void fn_824695C0();
extern void fn_824696D0();
extern void fn_8246B698();
extern int fn_8246DC40();
extern int fn_8246FA68();
extern int fn_82472D48();
extern unsigned int fn_82512B08();
extern int fn_8266C6D8();
extern int fn_8266C708();
extern int fn_8266EC60();
extern unsigned int lbl_821BC740;

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Removing unreachable block (ram,0x82460aec) */

void fn_82460610(void *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  double dVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined *puStack_80;
  code *pcStack_7c;
  undefined **ppuStack_70;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  
  iVar8 = *(int *)((int)param_1 + 0x54);
  if ((int)param_2 != iVar8) {
    uVar18 = 0x10;
    dVar17 = 0.0;
    if (iVar8 == 5) {
      DAT_831d12d4 = 1;
      if (*(int *)((int)param_1 + 0xc4) == 0) {
        uVar7 = fn_82512B08(0,1);
        *(uint *)((int)param_1 + 0xc4) = uVar7;
      }
    }
    else if (iVar8 == 6) {
      iVar8 = 0;
      iVar14 = 0x10;
      do {
        if (*(int *)(iVar14 + *(int *)((int)param_1 + 0x28)) == 0) goto LAB_824606d4;
        iVar14 = iVar14 + 4;
        iVar8 = iVar8 + 1;
      } while (iVar14 < 0x18);
      iVar8 = -1;
LAB_824606d4:
      iVar14 = 0;
      iVar15 = 0x10;
      do {
        if (*(int *)(iVar15 + *(int *)((int)param_1 + 0x28)) == 1) goto LAB_824606fc;
        iVar15 = iVar15 + 4;
        iVar14 = iVar14 + 1;
      } while (iVar15 < 0x18);
      iVar14 = -1;
LAB_824606fc:
      *(undefined4 *)(iVar8 * 0x11c + *(int *)((int)param_1 + 0x3c) + 0x114) = 0;
      *(undefined4 *)(iVar14 * 0x11c + *(int *)((int)param_1 + 0x3c) + 0x114) = 0;
      fn_824696D0(*(void **)(*(int *)((int)param_1 + 0x38) + 0x3fc),
                  *(float *)(*(int *)((int)param_1 + 0x3c) + 0x114),
                  *(float *)(*(int *)((int)param_1 + 0x3c) + 0x230));
      lVar16 = 2;
      piVar10 = (int *)(*(int *)((int)param_1 + 0x50) + 0x38);
      do {
        if (piVar10[-1] != 0) {
          *(undefined4 *)(piVar10[-1] + 0x88) = 1;
        }
        if (*piVar10 != 0) {
          *(undefined4 *)(*piVar10 + 0x88) = 1;
        }
        piVar10 = piVar10 + 0x10;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    else if (iVar8 == 9) {
      lVar16 = 2;
      piVar10 = (int *)(*(int *)((int)param_1 + 0x50) + 0x38);
      do {
        if (piVar10[-1] != 0) {
          *(undefined4 *)(piVar10[-1] + 0x88) = 1;
        }
        if (*piVar10 != 0) {
          *(undefined4 *)(*piVar10 + 0x88) = 1;
        }
        piVar10 = piVar10 + 0x10;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    *(int *)((int)param_1 + 0x54) = (int)param_2;
    if ((param_2 - 1U & 0xffffffff) < 9) {
      if ((int)(param_2 - 1U) == 0) {
        iVar8 = *(int *)((int)param_1 + 0x34);
        *(undefined4 *)(iVar8 + 0x70) = 0;
        *(undefined4 *)(iVar8 + 4) = 0xffffffff;
        *(undefined4 *)(iVar8 + 0x74) = 2;
        *(undefined4 *)(iVar8 + 0x7c) = 0x12;
        *(undefined4 *)(iVar8 + 500) = 0;
        fn_82467D80(iVar8 + 0x50);
        fn_82467D80(iVar8 + 0x60);
        fn_82466A20(dVar17,dVar17,iVar8);
        iVar8 = *(int *)((int)param_1 + 0x38);
        *(float *)(iVar8 + 0x38) = (float)dVar17;
        *(float *)(iVar8 + 0x60) = (float)dVar17;
        fn_824695C0(*(void **)(iVar8 + 0x3fc),0,0);
        iVar8 = *(int *)((int)param_1 + 0x38);
        *(undefined4 *)((int)param_1 + 0x2c) = 0;
        *(undefined4 *)(iVar8 + 0x464) = *(undefined4 *)((int)param_1 + 100);
        fn_8246DC40(iVar8,3);
        *(undefined4 *)((int)param_1 + 100) = 0;
      }
      else {
        if (param_2 == 2) {
          iVar8 = *(int *)((int)param_1 + 0x38);
          uVar9 = 1;
          *(float *)(iVar8 + 0x38) = (float)dVar17;
          *(float *)(iVar8 + 0x60) = (float)dVar17;
        }
        else {
          if (param_2 == 3) {
            uVar9 = 0;
          }
          else {
            if (param_2 == 4) {
              iVar8 = *(int *)((int)param_1 + 0x38);
              iVar14 = **(int **)((int)param_1 + 0x34);
              iVar15 = (*(int **)((int)param_1 + 0x34))[1];
              *(uint *)(iVar8 + 0x6c) = (uint)(iVar15 == 0);
              *(uint *)(iVar8 + 0x70) = (uint)LZCOUNT((iVar14 + -1) - iVar15) >> 5;
              fn_8246DC40(iVar8,4);
              iVar8 = *(int *)((int)param_1 + 0x4c);
              uVar18 = (*(undefined4 **)((int)param_1 + 0x34))[1];
              *(undefined4 *)(iVar8 + 0xf78) = **(undefined4 **)((int)param_1 + 0x34);
              *(undefined4 *)(iVar8 + 0xf74) = uVar18;
              uVar18 = *(undefined4 *)(*(int *)((int)param_1 + 0x28) + 0x20);
              iVar8 = *(int *)((int)param_1 + 0x4c);
              *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(*(int *)((int)param_1 + 0x28) + 0x1c);
              *(undefined4 *)(iVar8 + 8) = uVar18;
              fn_82472D48(iVar8,0);
              lVar16 = 2;
              piVar10 = (int *)(*(int *)((int)param_1 + 0x50) + 0x34);
              do {
                iVar8 = *piVar10;
                if (iVar8 != 0) {
                  puVar12 = (undefined4 *)((uint)(piVar10 + -9) & 0xfffffff0);
                  uVar18 = *puVar12;
                  uVar19 = puVar12[1];
                  uVar20 = puVar12[2];
                  uVar21 = puVar12[3];
                  *(undefined4 *)(iVar8 + 0x30) = 0;
                  *(float *)(iVar8 + 0x20) = (float)dVar17;
                  puVar12 = (undefined4 *)(iVar8 + 0x10U & 0xfffffff0);
                  *puVar12 = uVar18;
                  puVar12[1] = uVar19;
                  puVar12[2] = uVar20;
                  puVar12[3] = uVar21;
                }
                piVar10 = piVar10 + 0x10;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
              *(float *)((int)param_1 + 0x58) = (float)dVar17;
              *(undefined4 *)((int)param_1 + 0x90) = 0;
              *(float *)((int)param_1 + 0x5c) = (float)dVar17;
              return;
            }
            if (param_2 == 5) {
              iVar8 = fn_82292AE8();
              (*((unsigned int *)(&(DAT_831d1318)) + 0)) = -(uint)(*(int *)(iVar8 + 0x24) != 0) & 2;
              *(undefined4 *)((int)param_1 + 0x60) = 0;
              if (*(int *)(*(int *)((int)param_1 + 0x38) + 0xc) != 5) {
                fn_8246DC40(*(int *)((int)param_1 + 0x38),5);
              }
              if (*(int *)((int)param_1 + 0x28) != 0) {
                uStack_50 = 0;
                pcStack_7c = fn_8246FA68;
                ppuStack_70 = &puStack_80;
                puStack_80 = &lbl_821BC740;
                fn_822A1CA8(&puStack_80,auStack_60);
                fn_82466358(*(int *)((int)param_1 + 0x28));
              }
              *(undefined4 *)((int)param_1 + 0xa8) = 0;
              puVar12 = (undefined4 *)((int)param_1 + 0x60);
              lVar16 = 2;
              do {
                puVar12 = puVar12 + 4;
                *puVar12 = 0;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
              return;
            }
            if (param_2 == 6) {
              uVar9 = fn_8266EC60();
              fn_8266C6D8(uVar9,0x40,0);
              uVar9 = fn_8266EC60();
              fn_8266C708(uVar9,0x40,0);
              iVar8 = *(int *)((int)param_1 + 0x3c);
              iVar14 = *(int *)((int)param_1 + 0x38);
              iVar15 = **(int **)((int)param_1 + 0x34);
              uVar18 = *(undefined4 *)(iVar8 + 0x120);
              uVar19 = *(undefined4 *)(iVar8 + 4);
              uVar20 = *(undefined4 *)(iVar8 + 0x234);
              uVar21 = *(undefined4 *)(iVar8 + 0x118);
              uVar1 = *(undefined4 *)(iVar8 + 0x22c);
              uVar2 = *(undefined4 *)(iVar8 + 0x110);
              uVar3 = *(undefined4 *)(iVar8 + 0x230);
              iVar6 = (*(int **)((int)param_1 + 0x34))[1];
              *(undefined4 *)(iVar14 + 0x1c) = *(undefined4 *)(iVar8 + 0x114);
              *(undefined4 *)(iVar14 + 0x20) = uVar2;
              *(undefined4 *)(iVar14 + 0x24) = uVar21;
              *(undefined4 *)(iVar14 + 0x2c) = uVar19;
              *(undefined4 *)(iVar14 + 0x28) = *(undefined4 *)(iVar14 + 0x38);
              *(undefined4 *)(iVar14 + 0x44) = uVar3;
              *(undefined4 *)(iVar14 + 0x48) = uVar1;
              *(undefined4 *)(iVar14 + 0x4c) = uVar20;
              *(undefined4 *)(iVar14 + 0x54) = uVar18;
              *(uint *)(iVar14 + 0x70) = (uint)LZCOUNT((iVar15 + -1) - iVar6) >> 5;
              *(undefined4 *)(iVar14 + 0x50) = *(undefined4 *)(iVar14 + 0x60);
              fn_8246DC40(iVar14,6);
              lVar16 = 2;
              piVar10 = (int *)(*(int *)((int)param_1 + 0x50) + 0x38);
              do {
                if (piVar10[-1] != 0) {
                  *(undefined4 *)(piVar10[-1] + 0x88) = 0;
                }
                if (*piVar10 != 0) {
                  *(undefined4 *)(*piVar10 + 0x88) = 0;
                }
                piVar10 = piVar10 + 0x10;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
              fn_8246B698(*(void **)((int)param_1 + 0x50),0.001);
              if ((*(uint **)((int)param_1 + 0x34))[1] + 1 < **(uint **)((int)param_1 + 0x34)) {
                fn_82466A20((double)*(float *)(*(int *)((int)param_1 + 0x3c) + 4),
                            (double)*(float *)(*(int *)((int)param_1 + 0x3c) + 0x120));
                uVar11 = 0;
                uVar7 = (*(int *)((int)param_1 + 0x40) - *(int *)((int)param_1 + 0x3c)) / 0x11c;
                if (uVar7 != 0) {
                  do {
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar7);
                }
                *(int *)(*(int *)((int)param_1 + 200) + 0x548) =
                     *(int *)(*(int *)((int)param_1 + 200) + 0x548) + 1;
                fn_82460540(param_1);
              }
              else {
                *(undefined4 *)((int)param_1 + 0x2c) = 1;
              }
              *(undefined4 *)((int)param_1 + 0xa4) = 1;
              return;
            }
            if (param_2 == 7) {
              uVar9 = 7;
            }
            else {
              if (param_2 != 8) {
                lVar16 = 2;
                piVar10 = (int *)(*(int *)((int)param_1 + 0x50) + 0x38);
                do {
                  if (piVar10[-1] != 0) {
                    *(undefined4 *)(piVar10[-1] + 0x88) = 0;
                  }
                  if (*piVar10 != 0) {
                    *(undefined4 *)(*piVar10 + 0x88) = 0;
                  }
                  piVar10 = piVar10 + 0x10;
                  lVar16 = lVar16 + -1;
                } while (lVar16 != 0);
                fVar4 = *(float *)(*(int *)((int)param_1 + 0x3c) + 0x120);
                fVar5 = *(float *)(*(int *)((int)param_1 + 0x3c) + 4);
                if ((fVar5 < fVar4 - 0.1) || (fVar4 + 0.1 < fVar5)) {
                  iVar8 = *(int *)((int)param_1 + 0x38);
                  *(float *)(iVar8 + 0x78) = (float)dVar17;
                  *(uint *)(iVar8 + 0x88) = (uint)(fVar5 <= fVar4);
                  fn_8246DC40(iVar8,8);
                  iVar8 = *(int *)((int)param_1 + 0x3c);
                  uStack_84 = (undefined4)(longlong)*(float *)(iVar8 + 4);
                  uStack_8c = uStack_84;
                  if (fVar5 <= fVar4 == 0) {
                    uVar18 = 0xe;
                    uStack_8c = (undefined4)(longlong)*(float *)(iVar8 + 0x120);
                  }
                  else {
                    uVar18 = 0xf;
                    uStack_84 = (undefined4)(longlong)*(float *)(iVar8 + 0x120);
                  }
                }
                else {
                  iVar8 = *(int *)((int)param_1 + 0x38);
                  *(float *)(iVar8 + 0x78) = (float)dVar17;
                  *(undefined4 *)(iVar8 + 0x88) = 2;
                  fn_8246DC40(iVar8,8);
                  uStack_8c = (undefined4)(longlong)*(float *)(*(int *)((int)param_1 + 0x3c) + 4);
                  uStack_84 = uStack_8c;
                }
                iVar8 = fn_8225F160();
                *(undefined4 *)(iVar8 + 0x1c) = uVar18;
                *(undefined4 *)(iVar8 + 0x18) = 6;
                pfVar13 = (float *)((int)param_1 + 0x68);
                lVar16 = 2;
                *(undefined4 *)(iVar8 + 0x28) = 4;
                *(undefined4 *)(iVar8 + 0x20) = uStack_84;
                *(undefined4 *)(iVar8 + 0x24) = uStack_8c;
                do {
                  pfVar13[3] = (float)dVar17;
                  pfVar13 = pfVar13 + 4;
                  *pfVar13 = (float)dVar17;
                  lVar16 = lVar16 + -1;
                } while (lVar16 != 0);
                return;
              }
              uVar9 = 0xc;
            }
          }
          iVar8 = *(int *)((int)param_1 + 0x38);
        }
        fn_8246DC40(iVar8,uVar9);
      }
    }
  }
  return;
}
