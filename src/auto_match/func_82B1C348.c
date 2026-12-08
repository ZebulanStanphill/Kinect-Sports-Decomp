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

extern int fn_82AA66A8();
extern void fn_82ACA920();
extern void fn_82AD1270();
extern void fn_82AD17B0();
extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern void fn_82AD2128();
extern int fn_82AF7710();
extern int fn_82AF77E0();
extern int fn_82AF7980();
extern unsigned char fn_82B170D8();
extern unsigned char fn_82B175C8();
extern void fn_82B18128();
extern int fn_82B1A7E8();
extern int fn_82B1AAE8();
extern int fn_82B1ADB8();
extern int fn_82B1B020();
extern int fn_82B1B4A0();
extern int fn_82B1B620();
extern int fn_82B1B938();
extern int fn_82B1BA28();
extern int fn_82B1BDE8();
extern int fn_82B1BED8();
extern int fn_82B1BFC8();
extern int fn_82B471E8();
extern unsigned int fn_82B841E8();
extern void fn_82B8A3A0();
extern int fn_82B8AC10();

/* WARNING: Inlined function: __savegprlr_17 */

void fn_82B1C348(ulonglong param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  void *pvVar8;
  uint uVar9;
  ulonglong uVar6;
  ulonglong uVar7;
  uchar uVar12;
  int iVar10;
  void *pvVar11;
  uint *puVar13;
  uint *puVar14;
  bool bVar17;
  uint *puVar15;
  uint *puVar16;
  uint uVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  longlong lVar31;
  double dVar32;
  double dVar33;
  
  pvVar2 = (void *)param_1;
  uVar1 = *(uint *)((int)pvVar2 + 4);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    dVar32 = 1.0;
    dVar33 = 0.0;
    do {
      if ((*(uint *)((int)pvVar2 + 0x28) & 0x10000) != 0) {
        *(uint *)(uVar1 + 0x30) = *(uint *)(uVar1 + 0x30) | 0x20000000;
      }
      if ((*(uint *)(uVar1 + 0x30) & 0x20000000) != 0) {
        puVar23 = (uint *)(uVar1 + 0x18);
        piVar27 = (int *)0x0;
        if (((*(uint *)(uVar1 + 0x1c) & 1) == 0) &&
           (piVar30 = (int *)((*puVar23 & 0xfffffffe) - 0x28), piVar20 = (int *)0x0,
           piVar24 = (int *)0x0, piVar30 != (int *)0x0)) {
          do {
            if (((uint)piVar30[2] >> 0x11 & 1) != 0) {
              fn_82AA66A8(param_1,0xdd3);
              return;
            }
            uVar18 = (uint)piVar30[2] >> 7 & 0x7f;
            if ((uVar18 < 0x15) || (bVar17 = true, 0x18 < uVar18)) {
              bVar17 = false;
            }
            piVar26 = piVar20;
            piVar25 = piVar24;
            if (bVar17) {
              uVar7 = param_1;
              fn_82B8A3A0(pvVar2,1,(float)dVar33,(float)dVar33,(float)dVar33,(float)dVar33);
              uVar6 = param_1;
              fn_82B8A3A0(pvVar2,1,(float)dVar32,(float)dVar33,(float)dVar33,(float)dVar33);
              uVar3 = fn_82B471E8(param_1,piVar30[0xb],0);
              uVar4 = param_1;
              fn_82AD18C0(param_1,uVar6,0);
              uVar5 = fn_82AF7710(param_1,0,piVar30,uVar3,uVar4);
              uVar6 = param_1;
              fn_82AD18C0(param_1,uVar7,0);
              pvVar8 = (void *)fn_82B1BDE8(param_1,0,piVar30,uVar3,uVar6,uVar5);
              uVar3 = fn_82B471E8(param_1,piVar30[0xc],0);
              uVar7 = param_1;
              fn_82AD17B0((uint)pvVar2,pvVar8);
              uVar18 = (uint)piVar30[2] >> 7 & 0x7f;
              if (uVar18 == 0x15) {
                uVar18 = fn_82B1BDE8(param_1,0,piVar30,uVar3,uVar7,uVar5);
              }
              else if (uVar18 == 0x16) {
                uVar18 = fn_82B1B938(param_1,0,piVar30,uVar3,uVar5,uVar7);
              }
              else if (uVar18 == 0x17) {
                uVar18 = fn_82B1BFC8(param_1,0,piVar30,uVar3,uVar7,uVar5);
              }
              else {
                if (uVar18 != 0x18) {
                  fn_82AA66A8(param_1,0x12c0);
                  return;
                }
                uVar18 = fn_82B1BED8(param_1,0,piVar30,uVar3,uVar7,uVar5);
              }
              puVar13 = (uint *)(piVar30 + 1);
              while (puVar19 = (uint *)*puVar13, puVar19 != (uint *)0x0) {
                if (puVar19[4] != 0) {
                  puVar15 = (uint *)(puVar19[3] + 4);
                  for (puVar21 = (uint *)*puVar15; puVar21 != puVar19; puVar21 = (uint *)puVar21[2])
                  {
                    puVar15 = puVar21 + 2;
                  }
                  *puVar15 = puVar19[2];
                  puVar19[2] = *(uint *)(uVar18 + 4);
                  *(uint **)(uVar18 + 4) = puVar19;
                  uVar9 = *puVar19;
                  puVar19[3] = uVar18;
                  *puVar19 = ((((0U >> (uVar9 >> 10 & 6) & 3) << 2 | 0U >> (uVar9 >> 8 & 6) & 3) <<
                               2 | 0U >> (uVar9 >> 6 & 6) & 3) << 2 | 0U >> (uVar9 >> 4 & 6) & 3) <<
                             5 | uVar9 & 0xffffe01f;
                }
                if ((uint *)*puVar13 == puVar19) {
                  puVar13 = puVar19 + 2;
                }
              }
LAB_82b1c620:
              fn_82B8AC10(param_1,piVar30,0,1);
            }
            else {
              if (uVar18 < 0x38) {
                if (uVar18 == 0x37) {
                  for (puVar13 = (uint *)piVar30[1]; puVar13 != (uint *)0x0;
                      puVar13 = (uint *)puVar13[2]) {
                    if (puVar13[4] != 0) {
                      if (((*puVar13 & 0x40000000) == 0) ||
                         (bVar17 = true, (*puVar13 & 0xe000000) != 0)) {
                        bVar17 = false;
                      }
                      if (!bVar17) goto LAB_82b1cc5c;
                    }
                  }
                }
                else if (0x18 < uVar18) {
                  if (uVar18 < 0x1d) {
LAB_82b1c870:
                    pvVar8 = (void *)0x0;
                    puVar13 = (uint *)(piVar30 + 1);
                    while (puVar19 = (uint *)*puVar13, puVar19 != (uint *)0x0) {
                      if ((puVar19[4] != 0) && ((*puVar19 & 0xe000000) != 0)) {
                        if (pvVar8 == (void *)0x0) {
                          uVar18 = (uint)piVar30[2] >> 7 & 0x7f;
                          if (uVar18 == 0x47) {
                            uVar7 = param_1;
                            fn_82B8A3A0(pvVar2,1,(float)dVar32,(float)dVar33,(float)dVar33,
                                        (float)dVar33);
                            iVar10 = piVar30[0xb];
                            uVar6 = param_1;
                            fn_82AD18C0(param_1,uVar7,0);
                            pvVar8 = (void *)fn_82AF7980(param_1,1,piVar30,iVar10,uVar6);
                          }
                          else {
                            if ((uVar18 == 0) || (bVar17 = true, 0x1f < uVar18)) {
                              bVar17 = false;
                            }
                            if (bVar17) {
                              pvVar8 = (void *)fn_82B841E8((uint)pvVar2,piVar30[7],(void *)0x0,
                                                           uVar18 - 0x14,2,4);
                              uVar18 = (uint)pvVar8 & 0xfffffffe;
                              *(int *)(uVar18 + 0x28) = piVar30[10];
                              *(uint *)((piVar30[10] & 0xfffffffeU) + 0x24) = uVar18 + 0x28;
                              *(int **)(uVar18 + 0x24) = piVar30 + 10;
                              piVar30[10] = uVar18;
                              uVar18 = fn_82AD1978(pvVar8,piVar30[0xb]);
                              *(uint *)((int)pvVar8 + 0x2c) = uVar18;
                              uVar18 = fn_82AD1978(pvVar8,piVar30[0xc]);
                              *(uint *)((int)pvVar8 + 0x30) = uVar18;
                            }
                            else {
                              pvVar8 = (void *)fn_82B841E8((uint)pvVar2,piVar30[7],(void *)0x0,
                                                           uVar18 - 0x1c,1,4);
                              uVar18 = (uint)pvVar8 & 0xfffffffe;
                              *(int *)(uVar18 + 0x28) = piVar30[10];
                              *(uint *)((piVar30[10] & 0xfffffffeU) + 0x24) = uVar18 + 0x28;
                              *(int **)(uVar18 + 0x24) = piVar30 + 10;
                              piVar30[10] = uVar18;
                              uVar18 = fn_82AD1978(pvVar8,piVar30[0xb]);
                              *(uint *)((int)pvVar8 + 0x2c) = uVar18;
                            }
                          }
                        }
                        if ((piVar30[2] & 0x3f80U) == 0x2380) {
                          uVar18 = *puVar19;
                          *puVar19 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 |
                                       0U >> (uVar18 >> 8 & 6) & 3) << 2 |
                                      0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                                     0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                        }
                        puVar15 = (uint *)(puVar19[3] + 4);
                        for (puVar21 = (uint *)*puVar15; puVar21 != puVar19;
                            puVar21 = (uint *)puVar21[2]) {
                          puVar15 = puVar21 + 2;
                        }
                        *puVar15 = puVar19[2];
                        puVar19[2] = *(uint *)((int)pvVar8 + 4);
                        *(uint **)((int)pvVar8 + 4) = puVar19;
                        puVar19[3] = (uint)pvVar8;
                      }
                      if ((uint *)*puVar13 == puVar19) {
                        puVar13 = puVar19 + 2;
                      }
                    }
                  }
                  else {
                    if (uVar18 == 0x1e) {
                      uVar18 = 0;
                      puVar13 = (uint *)(piVar30 + 1);
                      while (puVar19 = (uint *)*puVar13, puVar19 != (uint *)0x0) {
                        if (puVar19[4] != 0) {
                          if (((*puVar19 & 0x40000000) == 0) ||
                             (bVar17 = true, (*puVar19 & 0xe000000) != 0)) {
                            bVar17 = false;
                          }
                          if (bVar17) {
                            if (uVar18 == 0) {
                              uVar18 = *(uint *)piVar30[0xb];
                              uVar7 = (ulonglong)
                                      ((uVar18 >> 5 & 0xff) >>
                                      (((uVar18 >> 0x19 & 7) - 1) * 2 & 0x3e));
                              uVar6 = param_1;
                              fn_82AD17B0((uint)pvVar2,(void *)((uint *)piVar30[0xb])[3]);
                              puVar21 = (uint *)uVar6;
                              *puVar21 = *puVar21 & 0xf1ffffff | 0x4000000;
                              fn_82AD1270(puVar21,uVar18 & 0x1f);
                              *puVar21 = (uint)(((uVar7 & 3) << 2 | 0xe0 | uVar7 & 3) << 5) |
                                         *puVar21 & 0xfffffc1f;
                              uVar18 = fn_82B1B020(param_1,0,(int)piVar30,(int)puVar21);
                            }
                            puVar15 = (uint *)(puVar19[3] + 4);
                            for (puVar21 = (uint *)*puVar15; puVar21 != puVar19;
                                puVar21 = (uint *)puVar21[2]) {
                              puVar15 = puVar21 + 2;
                            }
                            *puVar15 = puVar19[2];
                            puVar19[2] = *(uint *)(uVar18 + 4);
                            *(uint **)(uVar18 + 4) = puVar19;
                            puVar19[3] = uVar18;
                          }
                        }
                        if ((uint *)*puVar13 == puVar19) {
                          puVar13 = puVar19 + 2;
                        }
                      }
                      iVar10 = 3;
                      goto LAB_82b1cdcc;
                    }
                    if (uVar18 == 0x21) goto LAB_82b1ca90;
                    if (uVar18 == 0x23) {
                      uVar18 = 2;
                      goto LAB_82b1ca94;
                    }
                    if (uVar18 == 0x24) {
                      for (puVar13 = (uint *)piVar30[1]; puVar13 != (uint *)0x0;
                          puVar13 = (uint *)puVar13[2]) {
                        if (puVar13[4] != 0) {
                          uVar18 = *puVar13;
                          *puVar13 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 |
                                       0U >> (uVar18 >> 8 & 6) & 3) << 2 |
                                      0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                                     0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                        }
                      }
                    }
                  }
                }
              }
              else if (uVar18 == 0x38) {
LAB_82b1cc5c:
                uVar18 = 0;
                puVar13 = (uint *)(piVar30 + 1);
                while (puVar19 = (uint *)*puVar13, puVar19 != (uint *)0x0) {
                  if (puVar19[4] != 0) {
                    if (((*puVar19 & 0x40000000) == 0) ||
                       (bVar17 = true, (*puVar19 & 0xe000000) != 0)) {
                      bVar17 = false;
                    }
                    if (bVar17) {
                      if (uVar18 == 0) {
                        puVar21 = (uint *)piVar30[0xb];
                        if ((piVar30[2] & 0x3f80U) == 0x1c00) {
                          uVar18 = *puVar21;
                          uVar7 = (ulonglong)
                                  ((uVar18 >> 5 & 0xff) >> (((uVar18 >> 0x19 & 7) - 1) * 2 & 0x3e));
                          uVar6 = param_1;
                          fn_82AD17B0((uint)pvVar2,(void *)puVar21[3]);
                          puVar21 = (uint *)uVar6;
                          *puVar21 = *puVar21 & 0xf1ffffff | 0x4000000;
                          fn_82AD1270(puVar21,uVar18 & 0x1f);
                          *puVar21 = (uint)(((uVar7 & 3) << 2 | 0xe0 | uVar7 & 3) << 5) |
                                     *puVar21 & 0xfffffc1f;
                          pvVar8 = (void *)fn_82B1AAE8(param_1,0,piVar30,uVar6);
                          uVar7 = param_1;
                          fn_82AD17B0((uint)pvVar2,pvVar8);
                          puVar21 = (uint *)uVar7;
                          *puVar21 = *puVar21 & 0xf1ffffff | 0x4000000;
                          fn_82AD1270(puVar21,0);
                          *puVar21 = *puVar21 & 0xffffe01f | 0x1c00;
                        }
                        uVar18 = fn_82B1B020(param_1,0,(int)piVar30,(int)puVar21);
                      }
                      puVar15 = (uint *)(puVar19[3] + 4);
                      for (puVar21 = (uint *)*puVar15; puVar21 != puVar19;
                          puVar21 = (uint *)puVar21[2]) {
                        puVar15 = puVar21 + 2;
                      }
                      *puVar15 = puVar19[2];
                      puVar19[2] = *(uint *)(uVar18 + 4);
                      *(uint **)(uVar18 + 4) = puVar19;
                      puVar19[3] = uVar18;
                    }
                  }
                  if ((uint *)*puVar13 == puVar19) {
                    puVar13 = puVar19 + 2;
                  }
                }
                iVar10 = 0x25;
LAB_82b1cdcc:
                piVar30[2] = iVar10 << 7 | piVar30[2] & 0xffffc03fU;
                if (*(short *)((int)piVar30 + 0xe) != 0) {
                  *(undefined2 *)((int)piVar30 + 0xe) = 0;
                }
              }
              else {
                if (uVar18 == 0x3a) {
LAB_82b1ca90:
                  uVar18 = 1;
LAB_82b1ca94:
                  puVar13 = (uint *)*piVar30;
                  while( true ) {
                    if (puVar13 == (uint *)0x0) {
                      fn_82AA66A8(param_1,0x12c1);
                      return;
                    }
                    uVar9 = *puVar13;
                    if (((uVar9 & 0x40000000) == 0) || (bVar17 = true, (uVar9 & 0xe000000) != 0)) {
                      bVar17 = false;
                    }
                    if ((bVar17) && ((uVar9 & 0x1ffe000) == 0xc000)) break;
                    puVar13 = (uint *)puVar13[1];
                  }
                  pvVar8 = (void *)fn_82B841E8((uint)pvVar2,piVar30[7],(void *)0x0,uVar18,2,1);
                  uVar9 = (uint)pvVar8 & 0xfffffffe;
                  puVar19 = (uint *)(piVar30 + 9);
                  *(uint *)(uVar9 + 0x24) = *puVar19;
                  *(uint *)(*puVar19 & 0xfffffffe) = uVar9;
                  *(int **)(uVar9 + 0x28) = piVar30;
                  *puVar19 = uVar9 + 0x28;
                  uVar7 = param_1;
                  fn_82AD18C0(param_1,(ulonglong)puVar13[3],0);
                  pvVar11 = (void *)uVar7;
                  if ((piVar30[2] & 0x3f80U) == 0x1d00) {
                    uVar7 = param_1;
                    fn_82ACA920(pvVar2,pvVar11,*(void **)((int)pvVar11 + 0xc));
                    pvVar11 = (void *)uVar7;
                    fn_82AD1270(pvVar11,4);
                  }
                  uVar9 = fn_82AD1978(pvVar8,(uint)pvVar11);
                  *(uint *)((int)pvVar8 + 0x30) = uVar9;
                  if (uVar18 != 3) {
                    uVar7 = param_1;
                    fn_82B18128(pvVar2,(void *)piVar30[0xb],0);
                    pvVar11 = (void *)uVar7;
                  }
                  uVar18 = fn_82AD1978(pvVar8,(uint)pvVar11);
                  *(uint *)((int)pvVar8 + 0x2c) = uVar18;
                  puVar13 = (uint *)(piVar30 + 1);
                  while (puVar19 = (uint *)*puVar13, puVar19 != (uint *)0x0) {
                    if (puVar19[4] != 0) {
                      puVar15 = (uint *)(puVar19[3] + 4);
                      for (puVar21 = (uint *)*puVar15; puVar21 != puVar19;
                          puVar21 = (uint *)puVar21[2]) {
                        puVar15 = puVar21 + 2;
                      }
                      *puVar15 = puVar19[2];
                      puVar19[2] = *(uint *)((int)pvVar8 + 4);
                      *(uint **)((int)pvVar8 + 4) = puVar19;
                      puVar19[3] = (uint)pvVar8;
                      uVar18 = *puVar19;
                      *puVar19 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 |
                                   0U >> (uVar18 >> 8 & 6) & 3) << 2 | 0U >> (uVar18 >> 6 & 6) & 3)
                                  << 2 | 0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                    }
                    if ((uint *)*puVar13 == puVar19) {
                      puVar13 = puVar19 + 2;
                    }
                  }
                  goto LAB_82b1c620;
                }
                if (0x42 < uVar18) {
                  if (uVar18 < 0x48) goto LAB_82b1c870;
                  if (uVar18 == 0x52) {
                    uVar18 = 3;
                    goto LAB_82b1ca94;
                  }
                }
              }
              if (((uint)piVar30[2] >> 5 & 1) != 0) {
                uVar18 = (uint)piVar30[2] >> 7 & 0x7f;
                if ((uVar18 != 3) && (uVar18 != 0x69)) {
                  fn_82AA66A8(param_1,0x12c0);
                  return;
                }
                *(uint *)(uVar1 + 0x30) = *(uint *)(uVar1 + 0x30) | 0x10000000;
              }
              uVar12 = fn_82B170D8((int)piVar30);
              if (uVar12 != '\0') {
                if (((piVar30[2] & 0x3f80U) != 0x3000) ||
                   (bVar17 = true, (piVar30[2] & 0x380000U) < 0x80001)) {
                  bVar17 = false;
                }
                uVar12 = fn_82B175C8(pvVar2,piVar30,*(void **)(piVar30[0xc - (uint)!bVar17] + 0xc),0
                                    );
                if (uVar12 == '\0') {
                  *(uint *)((int)pvVar2 + 0x28) = *(uint *)((int)pvVar2 + 0x28) | 0x80;
                }
              }
              if ((((piVar30[2] & 0x3f80U) == 0x3000) && ((piVar30[2] & 0x380000U) == 0x80000)) &&
                 (piVar26 = piVar30, piVar25 = piVar30, piVar20 != (int *)0x0)) {
                fn_82AD2128(piVar20,3,piVar30,pvVar2);
                piVar25 = piVar24;
              }
            }
            if (piVar27 == (int *)0x0) {
              if ((*(uint *)(uVar1 + 0x1c) & 1) == 0) {
                piVar20 = (int *)((*puVar23 & 0xfffffffe) - 0x28);
              }
              else {
                piVar20 = (int *)0x0;
              }
              if (piVar30 == piVar20) goto LAB_82b1cefc;
              if ((*(uint *)(uVar1 + 0x1c) & 1) != 0) break;
              uVar18 = *puVar23;
            }
            else {
              uVar18 = piVar27[9];
              if ((uVar18 & 1) == 0) {
                piVar20 = (int *)((uVar18 & 0xfffffffe) - 0x28);
              }
              else {
                piVar20 = (int *)0x0;
              }
              if (piVar30 == piVar20) {
LAB_82b1cefc:
                uVar18 = piVar30[9];
                piVar27 = piVar30;
              }
              if ((uVar18 & 1) != 0) break;
            }
            piVar30 = (int *)((uVar18 & 0xfffffffe) - 0x28);
            piVar20 = piVar26;
            piVar24 = piVar25;
          } while (piVar30 != (int *)0x0);
          if (piVar25 != (int *)0x0) {
            pvVar8 = (void *)fn_82B841E8((uint)pvVar2,uVar1,puVar23,0x75,0,0);
            fn_82AD2128(pvVar8,3,piVar25,pvVar2);
            if (*(void **)(uVar1 + 0x68) != (void *)0x0) {
              fn_82AD2128(pvVar8,3,*(void **)(uVar1 + 0x68),pvVar2);
            }
            *(void **)(uVar1 + 0x68) = pvVar8;
            *(uint *)((int)pvVar8 + 8) = *(uint *)((int)pvVar8 + 8) | 0x2000000;
          }
        }
        if ((*(uint *)(uVar1 + 0x4c) & 0x80000) == 0) {
          puVar23 = *(uint **)(uVar1 + 0x1c);
          puVar13 = (uint *)0x0;
joined_r0x82b1cfe8:
          puVar19 = puVar23;
          if (((uint)puVar23 & 1) == 0) {
joined_r0x82b1cff0:
            if (puVar19 == (uint *)0x0) goto LAB_82b1dc80;
            uVar18 = puVar19[2] >> 7 & 0x7f;
            switch(uVar18) {
            case 0xc:
              uVar3 = fn_82B1A7E8(param_1,0,puVar19,puVar19[0xb],puVar19[0xc]);
              iVar10 = fn_82B1B4A0(param_1,0,puVar19,uVar3,puVar19[0xd]);
              puVar23 = puVar19 + 1;
              while (uVar18 = *puVar23, uVar18 != 0) {
                if (*(int *)(uVar18 + 0x10) != 0) {
                  puVar21 = (uint *)(*(int *)(uVar18 + 0xc) + 4);
                  for (uVar9 = *puVar21; uVar9 != uVar18; uVar9 = *(uint *)(uVar9 + 8)) {
                    puVar21 = (uint *)(uVar9 + 8);
                  }
                  *puVar21 = *(uint *)(uVar18 + 8);
                  *(undefined4 *)(uVar18 + 8) = *(undefined4 *)(iVar10 + 4);
                  *(uint *)(iVar10 + 4) = uVar18;
                  *(int *)(uVar18 + 0xc) = iVar10;
                }
                if (*puVar23 == uVar18) {
                  puVar23 = (uint *)(uVar18 + 8);
                }
              }
              break;
            default:
              if ((uVar18 < 0x20) || (bVar17 = true, 0x52 < uVar18)) {
                bVar17 = false;
              }
              if (bVar17) {
                for (puVar23 = (uint *)puVar19[1]; puVar23 != (uint *)0x0;
                    puVar23 = (uint *)puVar23[2]) {
                  if ((puVar23[4] != 0) && (uVar18 = *puVar23, (uVar18 & 0xe000000) != 0)) {
                    *puVar23 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 | 0U >> (uVar18 >> 8 & 6) & 3)
                                 << 2 | 0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                               0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                  }
                }
                puVar19[2] = puVar19[2] & 0xfffe3fff | 0x4000;
              }
              goto LAB_82b1dc08;
            case 0x10:
            case 0x11:
            case 0x12:
              uVar9 = 0;
              if (uVar18 == 0x12) {
                uVar9 = fn_82AF77E0(param_1,0,puVar19,puVar19[0xd],puVar19[0xd]);
              }
              uVar28 = 0;
              uVar29 = uVar9;
              if (-uVar18 != -0x14) {
                do {
                  uVar7 = param_1;
                  fn_82B18128(pvVar2,(void *)puVar19[0xc],uVar28);
                  uVar6 = param_1;
                  fn_82B18128(pvVar2,(void *)puVar19[0xb],uVar28);
                  uVar9 = fn_82B1A7E8(param_1,0,puVar19,uVar6,uVar7);
                  if (uVar29 != 0) {
                    uVar9 = fn_82B1BA28(param_1,0,puVar19,uVar29,uVar9);
                  }
                  uVar28 = uVar28 + 1;
                  uVar29 = uVar9;
                } while (uVar28 < -uVar18 + 0x14);
              }
              puVar23 = puVar19 + 1;
              while (puVar21 = (uint *)*puVar23, puVar21 != (uint *)0x0) {
                if (puVar21[4] != 0) {
                  puVar14 = (uint *)(puVar21[3] + 4);
                  for (puVar15 = (uint *)*puVar14; puVar15 != puVar21; puVar15 = (uint *)puVar15[2])
                  {
                    puVar14 = puVar15 + 2;
                  }
                  *puVar14 = puVar21[2];
                  puVar21[2] = *(uint *)(uVar9 + 4);
                  *(uint **)(uVar9 + 4) = puVar21;
                  uVar18 = *puVar21;
                  puVar21[3] = uVar9;
                  *puVar21 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 | 0U >> (uVar18 >> 8 & 6) & 3)
                               << 2 | 0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                             0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                }
                if ((uint *)*puVar23 == puVar21) {
                  puVar23 = puVar21 + 2;
                }
              }
              break;
            case 0x14:
              uVar7 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],1);
              uVar6 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],0);
              uVar3 = fn_82AF77E0(param_1,0,puVar19,uVar6,uVar7);
              uVar7 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],2);
              uVar3 = fn_82B1B620(param_1,0,puVar19,uVar3,uVar7);
              uVar7 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],3);
              uVar18 = fn_82B1B620(param_1,0,puVar19,uVar3,uVar7);
              puVar23 = puVar19 + 1;
              while (puVar21 = (uint *)*puVar23, puVar21 != (uint *)0x0) {
                if (puVar21[4] != 0) {
                  puVar14 = (uint *)(puVar21[3] + 4);
                  for (puVar15 = (uint *)*puVar14; puVar15 != puVar21; puVar15 = (uint *)puVar15[2])
                  {
                    puVar14 = puVar15 + 2;
                  }
                  *puVar14 = puVar21[2];
                  puVar21[2] = *(uint *)(uVar18 + 4);
                  *(uint **)(uVar18 + 4) = puVar21;
                  puVar21[3] = uVar18;
                  uVar9 = *puVar21;
                  *puVar21 = ((((0U >> (uVar9 >> 10 & 6) & 3) << 2 | 0U >> (uVar9 >> 8 & 6) & 3) <<
                               2 | 0U >> (uVar9 >> 6 & 6) & 3) << 2 | 0U >> (uVar9 >> 4 & 6) & 3) <<
                             5 | uVar9 & 0xffffe01f;
                }
                if ((uint *)*puVar23 == puVar21) {
                  puVar23 = puVar21 + 2;
                }
              }
              break;
            case 0x20:
            case 0x39:
              uVar18 = 1;
              goto LAB_82b1d37c;
            case 0x22:
              uVar18 = 2;
              goto LAB_82b1d37c;
            case 0x25:
              uVar18 = 3;
              goto LAB_82b1d37c;
            case 0x26:
              uVar18 = 4;
LAB_82b1d37c:
              pvVar8 = (void *)fn_82B841E8((uint)pvVar2,puVar19[7],(void *)0x0,uVar18,2,1);
              uVar18 = (uint)pvVar8 & 0xfffffffe;
              puVar23 = (uint *)(((uint)puVar19 & 0xfffffffe) + 0x24);
              *(uint *)(uVar18 + 0x24) = *puVar23;
              *(uint *)(*puVar23 & 0xfffffffe) = uVar18;
              *(uint *)(uVar18 + 0x28) = (uint)puVar19 & 0xfffffffe;
              *puVar23 = uVar18 + 0x28;
              uVar7 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],0);
              uVar18 = fn_82AD1978(pvVar8,(uint)uVar7);
              *(uint *)((int)pvVar8 + 0x2c) = uVar18;
              uVar7 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],1);
              pvVar11 = (void *)uVar7;
              if ((puVar19[2] & 0x3f80) == 0x1c80) {
                uVar7 = param_1;
                fn_82ACA920(pvVar2,pvVar11,*(void **)((int)pvVar11 + 0xc));
                pvVar11 = (void *)uVar7;
                fn_82AD1270(pvVar11,4);
              }
              uVar18 = fn_82AD1978(pvVar8,(uint)pvVar11);
              *(uint *)((int)pvVar8 + 0x30) = uVar18;
              puVar23 = puVar19 + 1;
              while (puVar21 = (uint *)*puVar23, puVar21 != (uint *)0x0) {
                if (puVar21[4] != 0) {
                  puVar14 = (uint *)(puVar21[3] + 4);
                  for (puVar15 = (uint *)*puVar14; puVar15 != puVar21; puVar15 = (uint *)puVar15[2])
                  {
                    puVar14 = puVar15 + 2;
                  }
                  *puVar14 = puVar21[2];
                  puVar21[2] = *(uint *)((int)pvVar8 + 4);
                  *(uint **)((int)pvVar8 + 4) = puVar21;
                  uVar18 = *puVar21;
                  puVar21[3] = (uint)pvVar8;
                  *puVar21 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 | 0U >> (uVar18 >> 8 & 6) & 3)
                               << 2 | 0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                             0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                }
                if ((uint *)*puVar23 == puVar21) {
                  puVar23 = puVar21 + 2;
                }
              }
              break;
            case 0x27:
              uVar18 = 5;
              goto LAB_82b1d678;
            case 0x28:
              uVar18 = 6;
              goto LAB_82b1d678;
            case 0x29:
              uVar18 = 7;
              goto LAB_82b1d678;
            case 0x2a:
              uVar18 = 8;
              goto LAB_82b1d678;
            case 0x2b:
              uVar18 = 9;
              goto LAB_82b1da50;
            case 0x2c:
              uVar18 = 10;
              goto LAB_82b1da50;
            case 0x2d:
              uVar18 = 0xb;
LAB_82b1da50:
              pvVar8 = (void *)fn_82B841E8((uint)pvVar2,puVar19[7],(void *)0x0,uVar18,1,1);
              uVar18 = (uint)pvVar8 & 0xfffffffe;
              puVar23 = (uint *)(((uint)puVar19 & 0xfffffffe) + 0x24);
              *(uint *)(uVar18 + 0x24) = *puVar23;
              *(uint *)(*puVar23 & 0xfffffffe) = uVar18;
              *(uint *)(uVar18 + 0x28) = (uint)puVar19 & 0xfffffffe;
              *puVar23 = uVar18 + 0x28;
              uVar7 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],0);
              uVar18 = fn_82AD1978(pvVar8,(uint)uVar7);
              *(uint *)((int)pvVar8 + 0x2c) = uVar18;
              puVar23 = puVar19 + 1;
              while (puVar21 = (uint *)*puVar23, puVar21 != (uint *)0x0) {
                if (puVar21[4] != 0) {
                  puVar14 = (uint *)(puVar21[3] + 4);
                  for (puVar15 = (uint *)*puVar14; puVar15 != puVar21; puVar15 = (uint *)puVar15[2])
                  {
                    puVar14 = puVar15 + 2;
                  }
                  *puVar14 = puVar21[2];
                  puVar21[2] = *(uint *)((int)pvVar8 + 4);
                  *(uint **)((int)pvVar8 + 4) = puVar21;
                  puVar21[3] = (uint)pvVar8;
                  uVar18 = *puVar21;
                  *puVar21 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 | 0U >> (uVar18 >> 8 & 6) & 3)
                               << 2 | 0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                             0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                }
                if ((uint *)*puVar23 == puVar21) {
                  puVar23 = puVar21 + 2;
                }
              }
              break;
            case 0x43:
              uVar18 = 0x19;
              goto LAB_82b1d678;
            case 0x44:
              uVar18 = 0x1a;
              goto LAB_82b1d678;
            case 0x45:
            case 0x46:
              uVar18 = 0x1c;
LAB_82b1d678:
              puVar23 = (uint *)fn_82B841E8((uint)pvVar2,puVar19[7],(void *)0x0,uVar18,2,1);
              uVar18 = (uint)puVar23 & 0xfffffffe;
              puVar21 = (uint *)(((uint)puVar19 & 0xfffffffe) + 0x24);
              *(uint *)(uVar18 + 0x24) = *puVar21;
              *(uint *)(*puVar21 & 0xfffffffe) = uVar18;
              *(uint *)(uVar18 + 0x28) = (uint)puVar19 & 0xfffffffe;
              *puVar21 = uVar18 + 0x28;
              uVar7 = param_1;
              fn_82B8A3A0(pvVar2,1,(float)dVar33,(float)dVar33,(float)dVar33,(float)dVar33);
              uVar6 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],0);
              uVar18 = fn_82AD1978(puVar23,(uint)uVar6);
              puVar23[0xb] = uVar18;
              uVar6 = param_1;
              fn_82AD18C0(param_1,uVar7,0);
              uVar18 = fn_82AD1978(puVar23,(uint)uVar6);
              puVar23[0xc] = uVar18;
              puVar21 = puVar19 + 1;
              while (puVar15 = (uint *)*puVar21, puVar14 = puVar19, puVar15 != (uint *)0x0) {
                if (puVar15[4] != 0) {
                  puVar16 = (uint *)(puVar15[3] + 4);
                  for (puVar14 = (uint *)*puVar16; puVar14 != puVar15; puVar14 = (uint *)puVar14[2])
                  {
                    puVar16 = puVar14 + 2;
                  }
                  *puVar16 = puVar15[2];
                  puVar15[2] = puVar23[1];
                  puVar23[1] = (uint)puVar15;
                  puVar15[3] = (uint)puVar23;
                  uVar18 = *puVar15;
                  *puVar15 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 | 0U >> (uVar18 >> 8 & 6) & 3)
                               << 2 | 0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                             0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                }
                if ((uint *)*puVar21 == puVar15) {
                  puVar21 = puVar15 + 2;
                }
              }
              while (puVar21 = (uint *)*puVar14, puVar21 != (uint *)0x0) {
                if ((*puVar21 & 0xe000000) == 0) {
                  puVar15 = (uint *)puVar21[4];
                  for (puVar16 = (uint *)*puVar15; puVar16 != puVar21; puVar16 = (uint *)puVar16[1])
                  {
                    puVar15 = puVar16 + 1;
                  }
                  *puVar15 = puVar21[1];
                  puVar21[1] = *puVar23;
                  *puVar23 = (uint)puVar21;
                  puVar21[4] = (uint)puVar23;
                }
                if ((uint *)*puVar14 == puVar21) {
                  puVar14 = puVar21 + 1;
                }
              }
              if ((puVar19[2] & 0x2000000) != 0) {
                puVar22 = (undefined4 *)(uVar1 + 0x5c);
                puVar23[2] = puVar23[2] | 0x2000000;
                lVar31 = 4;
                do {
                  if ((uint *)*puVar22 == puVar19) {
                    *puVar22 = puVar23;
                  }
                  puVar22 = puVar22 + 1;
                  lVar31 = lVar31 + -1;
                } while (lVar31 != 0);
              }
              break;
            case 0x47:
              uVar7 = param_1;
              fn_82B8A3A0(pvVar2,1,(float)dVar32,(float)dVar33,(float)dVar33,(float)dVar33);
              uVar6 = param_1;
              fn_82B18128(pvVar2,(void *)puVar19[0xb],0);
              uVar4 = param_1;
              fn_82AD18C0(param_1,uVar7,0);
              puVar23 = (uint *)fn_82B1ADB8(param_1,0,puVar19,uVar6,uVar4);
              puVar21 = puVar19 + 1;
              while (puVar15 = (uint *)*puVar21, puVar14 = puVar19, puVar15 != (uint *)0x0) {
                if (puVar15[4] != 0) {
                  puVar16 = (uint *)(puVar15[3] + 4);
                  for (puVar14 = (uint *)*puVar16; puVar14 != puVar15; puVar14 = (uint *)puVar14[2])
                  {
                    puVar16 = puVar14 + 2;
                  }
                  *puVar16 = puVar15[2];
                  puVar15[2] = puVar23[1];
                  puVar23[1] = (uint)puVar15;
                  puVar15[3] = (uint)puVar23;
                  uVar18 = *puVar15;
                  *puVar15 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 | 0U >> (uVar18 >> 8 & 6) & 3)
                               << 2 | 0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                             0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                }
                if ((uint *)*puVar21 == puVar15) {
                  puVar21 = puVar15 + 2;
                }
              }
              while (puVar21 = (uint *)*puVar14, puVar21 != (uint *)0x0) {
                if ((*puVar21 & 0xe000000) == 0) {
                  puVar15 = (uint *)puVar21[4];
                  for (puVar16 = (uint *)*puVar15; puVar16 != puVar21; puVar16 = (uint *)puVar16[1])
                  {
                    puVar15 = puVar16 + 1;
                  }
                  *puVar15 = puVar21[1];
                  puVar21[1] = *puVar23;
                  *puVar23 = (uint)puVar21;
                  puVar21[4] = (uint)puVar23;
                }
                if ((uint *)*puVar14 == puVar21) {
                  puVar14 = puVar21 + 1;
                }
              }
              if ((puVar19[2] & 0x2000000) != 0) {
                puVar22 = (undefined4 *)(uVar1 + 0x5c);
                puVar23[2] = puVar23[2] | 0x2000000;
                lVar31 = 4;
                do {
                  if ((uint *)*puVar22 == puVar19) {
                    *puVar22 = puVar23;
                  }
                  puVar22 = puVar22 + 1;
                  lVar31 = lVar31 + -1;
                } while (lVar31 != 0);
              }
              break;
            case 0x4a:
            case 0x4b:
              uVar18 = 2;
              goto LAB_82b1d4f4;
            case 0x4c:
            case 0x4d:
            case 0x4e:
            case 0x4f:
              uVar18 = 1;
LAB_82b1d4f4:
              pvVar11 = (void *)fn_82B841E8((uint)pvVar2,puVar19[7],(void *)0x0,uVar18,2,1);
              uVar18 = (uint)pvVar11 & 0xfffffffe;
              puVar23 = (uint *)(((uint)puVar19 & 0xfffffffe) + 0x24);
              *(uint *)(uVar18 + 0x24) = *puVar23;
              *(uint *)(*puVar23 & 0xfffffffe) = uVar18;
              *(uint *)(uVar18 + 0x28) = (uint)puVar19 & 0xfffffffe;
              *puVar23 = uVar18 + 0x28;
              uVar18 = fn_82AD1978(pvVar11,puVar19[0xb]);
              *(uint *)((int)pvVar11 + 0x2c) = uVar18;
              uVar18 = puVar19[2] >> 7 & 0x7f;
              pvVar8 = (void *)puVar19[0xc];
              if ((uVar18 == 0x4e) || (uVar18 == 0x4f)) {
                uVar7 = param_1;
                fn_82ACA920(pvVar2,pvVar8,*(void **)((int)pvVar8 + 0xc));
                pvVar8 = (void *)uVar7;
                fn_82AD1270(pvVar8,4);
              }
              uVar18 = fn_82AD1978(pvVar11,(uint)pvVar8);
              *(uint *)((int)pvVar11 + 0x30) = uVar18;
              puVar23 = puVar19 + 1;
              while (puVar21 = (uint *)*puVar23, puVar21 != (uint *)0x0) {
                if (puVar21[4] != 0) {
                  puVar14 = (uint *)(puVar21[3] + 4);
                  for (puVar15 = (uint *)*puVar14; puVar15 != puVar21; puVar15 = (uint *)puVar15[2])
                  {
                    puVar14 = puVar15 + 2;
                  }
                  *puVar14 = puVar21[2];
                  puVar21[2] = *(uint *)((int)pvVar11 + 4);
                  *(uint **)((int)pvVar11 + 4) = puVar21;
                  puVar21[3] = (uint)pvVar11;
                  uVar18 = *puVar21;
                  *puVar21 = ((((0U >> (uVar18 >> 10 & 6) & 3) << 2 | 0U >> (uVar18 >> 8 & 6) & 3)
                               << 2 | 0U >> (uVar18 >> 6 & 6) & 3) << 2 |
                             0U >> (uVar18 >> 4 & 6) & 3) << 5 | uVar18 & 0xffffe01f;
                }
                if ((uint *)*puVar23 == puVar21) {
                  puVar23 = puVar21 + 2;
                }
              }
            }
            fn_82B8AC10(param_1,puVar19,0,1);
LAB_82b1dc08:
            if (puVar13 != (uint *)0x0) {
              puVar23 = *(uint **)(((uint)puVar13 & 0xfffffffe) + 0x28);
              if (puVar19 == (uint *)(-(uint)(((uint)puVar23 & 1) == 0) & (uint)puVar23))
              goto LAB_82b1dc30;
              puVar19 = puVar23;
              if (((uint)puVar23 & 1) != 0) goto LAB_82b1dc80;
              goto joined_r0x82b1cff0;
            }
            if (puVar19 !=
                (uint *)(-(uint)((*(uint *)(uVar1 + 0x1c) & 1) == 0) & *(uint *)(uVar1 + 0x1c))) {
              puVar23 = *(uint **)(uVar1 + 0x1c);
              goto joined_r0x82b1cfe8;
            }
LAB_82b1dc30:
            puVar23 = *(uint **)(((uint)puVar19 & 0xfffffffe) + 0x28);
            puVar13 = puVar19;
            goto joined_r0x82b1cfe8;
          }
        }
      }
LAB_82b1dc80:
      uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4);
    } while (((uVar1 & 1) == 0) && (uVar1 != 0));
  }
  return;
}
