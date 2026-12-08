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
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963FA8();
extern int fn_829644B8();
extern int fn_82964628();
extern int fn_82975B00();
extern int fn_8299F910();
extern int fn_8299FA58();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_8299FC30(void *param_1,int *param_2,uint param_3,void *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  bool bVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  bool bVar20;
  uint uVar19;
  longlong lVar21;
  double dVar22;
  int *piStack0000001c;
  uint uStack00000024;
  int in_stack_fffffed8;
  int iStack_d0;
  uint uStack_cc;
  undefined1 auStack_c8 [4];
  uint uStack_c4;
  int aiStack_c0 [2];
  int aiStack_b8 [8];
  
  uStack_c4 = 0;
  piStack0000001c = param_2;
  uStack00000024 = param_3;
  if (param_3 != 0) {
    dVar22 = 0.0;
    piVar16 = param_2;
    do {
      uVar17 = uStack_c4;
      puVar1 = (uint *)*param_2;
      pvVar4 = (void *)0x0;
      pvVar5 = (void *)0x0;
      if (puVar1 != (uint *)0x0) {
        uVar10 = *puVar1;
        uVar3 = uVar10 & 0xfffff;
        fn_8299FA58(param_1,param_4,4,puVar1,&uStack_cc,auStack_c8,&iStack_d0,1,in_stack_fffffed8);
        if (iStack_d0 == 0) {
          if (uVar3 == 2) {
            pvVar4 = (void *)fn_8299F910(param_1,*(undefined4 *)((int)param_1 + 0x230),
                                         *(undefined4 *)((int)param_1 + 0x224),
                                         (ulonglong)puVar1[2] + 8,1,0);
            pvVar5 = (void *)fn_8299F910(param_1);
            if ((pvVar4 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
              uVar11 = 4;
              pvVar9 = param_4;
              fn_8299FA58(param_1,param_4,4,pvVar4,&uStack_cc,auStack_c8,aiStack_c0,1,
                          in_stack_fffffed8);
              iVar7 = aiStack_c0[0];
              if ((aiStack_c0[0] != 0) &&
                 (fn_8299FA58(param_1,pvVar9,uVar11,pvVar5,&uStack_cc,auStack_c8,&iStack_d0,1,
                              in_stack_fffffed8), iVar7 == iStack_d0)) goto LAB_8299fd90;
            }
          }
        }
        else if (uVar3 != 2) {
LAB_8299fd90:
          iVar7 = iStack_d0;
          if (iStack_d0 != 0) {
            if (uVar3 == 3) {
              if (((uVar10 & 0xfff00000) == 0x60f00000) || ((uVar10 & 0xfff00000) == 0x60a00000)) {
                bVar14 = true;
                uVar13 = 0;
                uVar10 = 0xc;
                do {
                  iVar18 = *(int *)(*(int *)(uVar10 + puVar1[2]) * 4 + *(int *)((int)param_1 + 0x14)
                                   );
                  iVar6 = *(int *)(iVar18 + 0x3c);
                  bVar14 = (bool)(uVar13 == *(uint *)(iVar18 + 0x10) & bVar14);
                  if ((iVar6 != 0) && (iVar6 != 0x60000)) {
                    uVar12 = 0xffffffff820515b0;
                    goto LAB_829a01b8;
                  }
                  uVar10 = uVar10 + 4;
                  uVar13 = uVar13 + 1;
                } while (uVar10 < 0x18);
                if (bVar14) {
                  if ((*(uint *)((int)param_1 + 200) & 0xffff) < 0x102) {
                    fn_82975B00(param_1,*(undefined4 *)(piVar16[uVar17] + 0x3c),0x11b8,
                                0xffffffff82051558,*(uint *)((int)param_1 + 200) & 0xff);
                    return -0x7fffbffb;
                  }
                  iVar6 = fn_82963998(0x74);
                  if (iVar6 == 0) {
                    pvVar4 = (void *)0x0;
                  }
                  else {
                    pvVar4 = (void *)fn_829632A0();
                  }
                  if (pvVar4 != (void *)0x0) {
                    uVar11 = 6;
                    uVar10 = 0x72600003;
                    goto LAB_8299ff6c;
                  }
LAB_829a0210:
                  iVar6 = -0x7ff8fff2;
                  goto LAB_829a0188;
                }
              }
            }
            else if ((uVar3 == 2) && ((uVar10 & 0xfff00000) == 0x60500000)) {
              aiStack_b8[1] = 0;
              aiStack_b8[2] = 1;
              aiStack_b8[3] = 2;
              bVar14 = true;
              aiStack_b8[0] = 3;
              bVar20 = true;
              uVar10 = 0;
              do {
                if (uVar10 == 0) {
                  piVar15 = *(int **)((int)pvVar4 + 8);
                }
                else {
                  piVar15 = *(int **)((int)pvVar5 + 8);
                }
                iVar18 = *(int *)(*piVar15 * 4 + *(int *)((int)param_1 + 0x14));
                iVar6 = *(int *)(iVar18 + 0x10);
                bVar14 = (bool)(aiStack_b8[uVar10] == iVar6 & bVar14);
                bVar20 = (bool)(aiStack_b8[uVar10 + 2] == iVar6 & bVar20);
                if (*(int *)(iVar18 + 0x3c) != 0) {
                  uVar12 = 0xffffffff82051500;
LAB_829a01b8:
                  fn_82975B00(param_1,*(undefined4 *)(piVar16[uVar17] + 0x3c),0x11b7,uVar12);
                  return -0x7fffbffb;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < 2);
              if ((bVar14) || (bVar20)) {
                iVar6 = fn_82963998(0x74);
                if (iVar6 == 0) {
                  pvVar4 = (void *)0x0;
                }
                else {
                  pvVar4 = (void *)fn_829632A0();
                }
                if (pvVar4 == (void *)0x0) goto LAB_829a0210;
                uVar10 = 0x72800000;
                if (!bVar20) {
                  uVar10 = 0x72700000;
                }
                uVar10 = uVar10 | 2;
                uVar11 = 4;
LAB_8299ff6c:
                iVar6 = fn_82963A30(pvVar4,uVar10,uVar11,4,0);
                uVar10 = uStack_cc;
                if (iVar6 < 0) goto LAB_829a0188;
                iVar6 = 0;
                lVar21 = 4;
                do {
                  *(undefined4 *)(*(int *)((int)pvVar4 + 0x10) + iVar6) =
                       *(undefined4 *)(*(int *)(*param_2 + 0x10) + iVar6);
                  iVar6 = iVar6 + 4;
                  lVar21 = lVar21 + -1;
                } while (lVar21 != 0);
                pvVar5 = *(void **)(*(int *)(*(int *)(iVar7 + 8) + 0xc) * 4 +
                                   *(int *)((int)param_1 + 0x14));
                iVar7 = *(int *)(**(int **)(*param_2 + 8) * 4 + *(int *)((int)param_1 + 0x14));
                if ((*(uint *)(*(int *)(*(int *)(iVar7 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4
                              ) & 0x800) == 0) {
                  uVar11 = uStack_cc;
                  if (uStack_cc < 4) {
                    piVar15 = (int *)(uStack_cc * 4 + (int)param_4);
                    do {
                      if (*piVar15 == 0) break;
                      uVar11 = uVar11 + 1;
                      piVar15 = piVar15 + 1;
                    } while (uVar11 < 4);
                  }
                  if (uVar11 == 4) goto LAB_829a0010;
                  *(uint *)(iVar7 + 0xc) = uVar11;
                }
                else {
                  uVar11 = *(uint *)(iVar7 + 0xc);
                  if ((3 < uVar11) || (*(int *)(uVar11 * 4 + (int)param_4) != 0)) {
LAB_829a0010:
                    iVar6 = -0x7fffbffb;
                    goto LAB_829a0188;
                  }
                }
                iVar7 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x80),uVar11,0,dVar22);
                if (iVar7 == -1) goto LAB_829a0210;
                pvVar9 = *(void **)(iVar7 * 4 + *(int *)((int)param_1 + 0x14));
                fn_82963FA8(pvVar9,pvVar5);
                *(uint *)((int)pvVar9 + 0xc) = uVar11;
                uVar19 = 0;
                *(uint *)((int)pvVar9 + 0x6c) = uVar11 << 8 | 3;
                if (uVar3 != 0) {
                  iVar18 = 0;
                  iVar6 = uVar3 * 4;
                  do {
                    iVar8 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x80),uVar10,uVar19,
                                        dVar22);
                    if (iVar8 == -1) goto LAB_829a0210;
                    pvVar9 = *(void **)(iVar8 * 4 + *(int *)((int)param_1 + 0x14));
                    iVar2 = *(int *)(*(int *)(*(int *)(*param_2 + 8) + uVar3 * 4) * 4 +
                                    *(int *)((int)param_1 + 0x14));
                    fn_82963FA8(pvVar9,pvVar5);
                    *(uint *)((int)pvVar9 + 0x10) = uVar19;
                    uVar19 = uVar19 + 1;
                    *(uint *)((int)pvVar9 + 0xc) = uVar10;
                    *(undefined4 *)((int)pvVar9 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
                    *(int *)(*(int *)((int)pvVar4 + 8) + iVar18) = iVar7;
                    iVar18 = iVar18 + 4;
                    *(int *)(*(int *)((int)pvVar4 + 8) + iVar6) = iVar8;
                    iVar6 = iVar6 + 4;
                    uVar17 = uStack_c4;
                    piVar16 = piStack0000001c;
                  } while (uVar19 < uVar3);
                }
                *(void **)(uVar11 * 4 + (int)param_4) = pvVar4;
                iVar6 = fn_829644B8(param_1,pvVar4);
                if (iVar6 < 0) goto LAB_829a0188;
                *param_2 = 0;
                param_3 = uStack00000024;
              }
            }
          }
        }
      }
      uStack_c4 = uVar17 + 1;
      param_2 = param_2 + 1;
    } while (uStack_c4 < param_3);
  }
  pvVar4 = (void *)0x0;
  iVar6 = 0;
LAB_829a0188:
  if (pvVar4 != (void *)0x0) {
    fn_82BA02A8();
    fn_829639F0((uint)pvVar4);
  }
  return iVar6;
}
