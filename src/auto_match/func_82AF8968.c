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

extern int fn_82B80EE0();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_82AF8968(double param_1,undefined8 param_2,int param_3,int param_4,ulonglong *param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  void *pvVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  int *piVar10;
  ulonglong uVar9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar19;
  ulonglong uVar18;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  bool bVar24;
  double dVar25;
  ulonglong *puStack0000002c;
  ulonglong auStack_a8 [2];
  
  uVar19 = 0;
  uVar11 = *(uint *)(param_4 + 8) >> 0xe & 7;
  uVar8 = 0;
  uVar13 = *(uint *)(param_3 + 8) >> 0xe;
  uVar12 = uVar13 & 7;
  piVar10 = (int *)(param_4 + 0x2c);
  do {
    if ((*(uint *)(param_3 + 8) >> 0x13 & 7) <= uVar8) {
      puVar1 = *(uint **)(param_3 + 0x2c);
      puVar2 = *(uint **)(param_4 + 0x2c);
      if (((*puVar1 >> 0x19 & 7) == uVar12) && ((*puVar2 >> 0x19 & 7) == uVar11)) {
        uVar8 = 0;
        uVar15 = 0;
        for (puVar3 = *(uint **)(param_3 + 4); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[2]) {
          piVar10 = (int *)puVar3[4];
          if (((piVar10 != (int *)0x0) && ((*puVar3 & 0xe000000) != 0)) &&
             ((piVar10[2] & 0x3f80U) == 0x3800)) {
            if ((*piVar10 == 0) || (bVar24 = true, *(int *)(*piVar10 + 4) == 0)) {
              bVar24 = false;
            }
            if ((bVar24) ||
               (((*(uint *)(piVar10[7] + 0x4c) ^ *(uint *)(*(int *)(param_3 + 0x1c) + 0x4c)) &
                0x7ffff) != 0)) {
              uVar8 = 1 << (*puVar3 >> 5 & 3) | uVar8;
            }
          }
        }
        for (puVar3 = *(uint **)(param_4 + 4); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[2]) {
          piVar10 = (int *)puVar3[4];
          if (((piVar10 != (int *)0x0) && ((*puVar3 & 0xe000000) != 0)) &&
             ((piVar10[2] & 0x3f80U) == 0x3800)) {
            if ((*piVar10 == 0) || (bVar24 = true, *(int *)(*piVar10 + 4) == 0)) {
              bVar24 = false;
            }
            if ((bVar24) ||
               (((*(uint *)(piVar10[7] + 0x4c) ^ *(uint *)(*(int *)(param_4 + 0x1c) + 0x4c)) &
                0x7ffff) != 0)) {
              uVar15 = 1 << (*puVar3 >> 5 & 3) | uVar15;
            }
          }
        }
        uVar14 = 0;
        uVar17 = 0;
        auStack_a8[0] = 0;
        puStack0000002c = param_5;
        if ((uVar13 & 7) != 0) {
          iVar16 = 0;
          do {
            if ((1 << (uVar17 & 0x3f) & uVar8) == 0) {
              uVar23 = 0;
              uVar13 = (*puVar1 >> 5 & 0xff) >> (uVar19 & 0x3f) & 3;
              if (param_3 == param_4) {
                uVar23 = uVar17 + 1;
              }
              if (uVar23 < uVar11) {
                uVar22 = ((ulonglong)uVar14 & 0x3fffffff) << 2;
                uVar21 = uVar23 << 1;
                do {
                  if ((1 << (uVar23 & 0x3f) & uVar15) == 0) {
                    uVar5 = (*puVar2 >> 5 & 0xff) >> (uVar21 & 0x3f) & 3;
                    bVar24 = uVar5 == uVar13;
                    if ((*(uint *)((int)puVar1[3] + 8) & 0x3f80) == 16000) {
                      fn_82B80EE0((void *)puVar1[3],uVar13,*puVar1 & 0x1f);
                      dVar25 = param_1;
                      fn_82B80EE0((void *)puVar2[3],uVar5,*puVar2 & 0x1f);
                      bVar24 = dVar25 == param_1;
                      param_5 = puStack0000002c;
                    }
                    if (bVar24) {
                      uVar5 = (uint)((uVar22 & 0xffffffff) >> 3) & 0x1ffffff8;
                      uVar20 = uVar22 & 0x3f;
                      uVar14 = uVar14 + 1;
                      uVar22 = uVar22 + 4;
                      *(ulonglong *)((int)auStack_a8 + uVar5) =
                           (ulonglong)(iVar16 + uVar23) << uVar20 |
                           *(ulonglong *)((int)auStack_a8 + uVar5);
                    }
                  }
                  uVar23 = uVar23 + 1;
                  uVar21 = uVar21 + 2;
                } while (uVar23 < uVar11);
              }
            }
            uVar17 = uVar17 + 1;
            uVar19 = uVar19 + 2;
            iVar16 = iVar16 + 4;
          } while (uVar17 < uVar12);
        }
        uVar13 = 1;
        if (0x80000 < (*(uint *)(param_3 + 8) & 0x380000)) {
          piVar10 = (int *)(param_4 + 0x30);
          do {
            puVar2 = *(uint **)((int)piVar10 + (param_3 - param_4));
            uVar8 = 0;
            puVar1 = (uint *)*piVar10;
            if (uVar14 != 0) {
              uVar20 = 0;
              uVar22 = ((ulonglong)uVar14 & 0x3fffffff) * 4 - 4;
              do {
                uVar11 = *puVar2;
                uVar6 = uVar20 & 0x3f;
                pvVar4 = (void *)puVar2[3];
                uVar12 = (uint)((uVar20 & 0xffffffff) >> 3) & 0x1ffffff8;
                uVar18 = (2L << (uVar20 + 3 & 0x3f)) - 1U & -1L << uVar6;
                uVar7 = (*(ulonglong *)((int)auStack_a8 + uVar12) & uVar18) >> uVar6;
                uVar19 = (uVar11 >> 5 & 0xff) >> ((uint)uVar7 >> 1 & 0x3e) & 3;
                uVar15 = (*puVar1 >> 5 & 0xff) >> ((uint)((uVar7 & 0xffffffff) << 1) & 6) & 3;
                bVar24 = uVar15 == uVar19;
                if ((*(uint *)((int)pvVar4 + 8) & 0x3f80) == 16000) {
                  fn_82B80EE0(pvVar4,uVar19,uVar11 & 0x1f);
                  dVar25 = param_1;
                  fn_82B80EE0((void *)puVar1[3],uVar15,*puVar1 & 0x1f);
                  bVar24 = dVar25 == param_1;
                }
                if (bVar24) {
                  uVar8 = uVar8 + 1;
                  uVar20 = uVar20 + 4;
                }
                else {
                  uVar9 = uVar22 + 3;
                  uVar11 = (uint)uVar22;
                  uVar7 = uVar22 & 0x3f;
                  uVar14 = uVar14 - 1;
                  uVar22 = uVar22 - 4;
                  *(ulonglong *)((int)auStack_a8 + uVar12) =
                       *(ulonglong *)((int)auStack_a8 + uVar12) & ~uVar18 |
                       (((2L << (uVar9 & 0x3f)) - 1U &
                         *(ulonglong *)((int)auStack_a8 + (uVar11 >> 3 & 0x1ffffff8)) & -1L << uVar7
                        ) >> uVar7 & 0xffffffff) << uVar6;
                }
                param_5 = puStack0000002c;
              } while (uVar8 < uVar14);
            }
            uVar13 = uVar13 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar13 < (*(uint *)(param_3 + 8) >> 0x13 & 7));
        }
        if (uVar14 != 0) {
          *(uint *)(param_5 + 1) = uVar14 & 0x1f | *(uint *)(param_5 + 1) & 0xffffffe0;
          *param_5 = auStack_a8[0];
          return 1;
        }
      }
      return 0;
    }
    iVar16 = *(int *)(*(int *)((param_3 - param_4) + (int)piVar10) + 0xc);
    if (iVar16 != *(int *)(*piVar10 + 0xc)) {
      if ((*(uint *)(iVar16 + 8) & 0x3f80) != 16000) {
        return 0;
      }
      if ((*(uint *)(*(int *)(*piVar10 + 0xc) + 8) & 0x3f80) != 16000) {
        return 0;
      }
    }
    uVar8 = uVar8 + 1;
    piVar10 = piVar10 + 1;
  } while( true );
}
