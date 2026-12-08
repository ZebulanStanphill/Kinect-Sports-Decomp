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

extern void fn_82CE5410();
extern int fn_82CE63B0();
extern int fn_82CED628();
extern void fn_82D899A0();
extern void fn_82D94470();
extern void fn_82D94510();
extern void fn_82D94560();
extern void fn_82D94918();
extern void fn_82D949A8();
extern void fn_82D94A38();
extern void fn_82D94AC8();
extern int fn_82D94B58();
extern void fn_82DF2E48();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82DF3418(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar8;
  ulonglong uVar6;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  ulonglong uVar7;
  undefined4 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  void *pvVar16;
  int iVar17;
  int iVar18;
  undefined1 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  undefined4 *puStack0000001c;
  undefined1 uStack_c0;
  char acStack_bf [3];
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  char *pcStack_b4;
  int iStack_b0;
  int iStack_ac;
  uint uStack_a8;
  
  iVar8 = param_1;
  puStack0000001c = param_2;
  fn_82CE5410();
  iVar8 = (**(code **)(**(int **)(iVar8 + 0x10) + 4))(*(int **)(iVar8 + 0x10),0x44);
  *(undefined2 *)(iVar8 + 4) = 0x44;
  uVar6 = fn_82D94B58();
  iVar8 = 0;
  iVar10 = 0;
  puVar9 = (undefined4 *)uVar6;
  uVar7 = uVar6;
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar22 = 0;
    do {
      uVar7 = uVar6;
      fn_82D94918(puVar9,*(void **)(iVar22 + *(int *)(param_1 + 8)));
      iVar10 = iVar10 + 1;
      iVar22 = iVar22 + 4;
    } while (iVar10 < *(int *)(param_1 + 0xc));
  }
  iVar10 = (int)uVar7;
  iVar22 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar23 = 0;
    do {
      uVar7 = uVar6;
      fn_82D94AC8(puVar9,*(void **)(iVar23 + *(int *)(param_1 + 0x20)));
      iVar10 = (int)uVar7;
      iVar22 = iVar22 + 1;
      iVar23 = iVar23 + 4;
    } while (iVar22 < *(int *)(param_1 + 0x24));
  }
  iVar22 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar23 = 0;
    do {
      uVar7 = uVar6;
      fn_82D94A38(puVar9,*(void **)(iVar23 + *(int *)(param_1 + 0x14)));
      iVar10 = (int)uVar7;
      iVar22 = iVar22 + 1;
      iVar23 = iVar23 + 4;
    } while (iVar22 < *(int *)(param_1 + 0x18));
  }
  iVar22 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    iVar23 = 0;
    do {
      uVar7 = uVar6;
      fn_82D949A8(puVar9,*(void **)(*(int *)(param_1 + 0x2c) + iVar23));
      iVar10 = (int)uVar7;
      iVar22 = iVar22 + 1;
      iVar23 = iVar23 + 4;
    } while (iVar22 < *(int *)(param_1 + 0x30));
  }
  fn_82CE5410();
  iVar10 = (**(code **)(**(int **)(iVar10 + 0x10) + 4))(*(int **)(iVar10 + 0x10),0x44);
  *(undefined2 *)(iVar10 + 4) = 0x44;
  puVar11 = (undefined4 *)fn_82D94B58();
  puStack_b8 = puVar11;
  iVar10 = fn_82CED628(puVar11 + 0xe,0xffffffff821458e0);
  uVar1 = puVar9[0xf];
  *(undefined1 *)(puVar11 + 0x10) = 0;
  puVar11[0xf] = uVar1;
  fn_82CE5410();
  iVar10 = (**(code **)(**(int **)(iVar10 + 0x10) + 4))(*(int **)(iVar10 + 0x10),0x44);
  *(undefined2 *)(iVar10 + 4) = 0x44;
  puVar11 = (undefined4 *)fn_82D94B58();
  puStack_bc = puVar11;
  iVar10 = fn_82CED628(puVar11 + 0xe,0xffffffff821458cc);
  uVar1 = puVar9[0xf];
  *(undefined1 *)(puVar11 + 0x10) = 0;
  puVar11[0xf] = uVar1;
  fn_82CE5410();
  iVar10 = (**(code **)(**(int **)(iVar10 + 0x10) + 4))(*(int **)(iVar10 + 0x10),0x44);
  *(undefined2 *)(iVar10 + 4) = 0x44;
  puVar11 = (undefined4 *)fn_82D94B58();
  uVar7 = fn_82CED628(puVar11 + 0xe,0xffffffff821458b4);
  uVar1 = puVar9[0xf];
  *(undefined1 *)(puVar11 + 0x10) = 0;
  puVar11[0xf] = uVar1;
  if (0 < (int)puVar9[3]) {
    pcStack_b4 = "Constrained System";
    do {
      iVar10 = (int)uVar7;
      fn_82CE5410();
      iVar10 = (**(code **)(**(int **)(iVar10 + 0x10) + 4))(*(int **)(iVar10 + 0x10),0x44);
      *(undefined2 *)(iVar10 + 4) = 0x44;
      puVar12 = (undefined4 *)fn_82D94B58();
      fn_82CED628(puVar12 + 0xe,pcStack_b4);
      puVar13 = &uStack_c0;
      puVar12[0xf] = puVar9[0xf];
      fn_82D899A0(puVar13,*(int *)puVar9[2]);
      *(undefined1 *)(puVar12 + 0x10) = *puVar13;
      fn_82D94918(puVar12,*(void **)puVar9[2]);
      uVar7 = uVar6;
      fn_82D94470(puVar9,0);
      do {
        bVar5 = false;
        iVar10 = 0;
        if (0 < (int)puVar12[3]) {
          iVar22 = 0;
          do {
            iVar23 = 0;
            uVar2 = *(uint *)(iVar22 + puVar12[2]);
            if (0 < (int)puVar9[6]) {
              iVar25 = 0;
              do {
                pvVar16 = *(void **)(puVar9[5] + iVar25);
                if ((*(uint *)((int)pvVar16 + 0x14) == uVar2) ||
                   (*(uint *)((int)pvVar16 + 0x18) == uVar2)) {
                  bVar5 = true;
                  fn_82D94A38(puVar12,pvVar16);
                  iVar24 = *(int *)(puVar9[5] + iVar25);
                  uVar3 = *(uint *)(iVar24 + 0x18) ^ *(uint *)(iVar24 + 0x14) ^ uVar2;
                  if ((uVar3 != 0) && (*(char *)(uVar3 + 0xe8) != '\x05')) {
                    fn_82DF2E48(puVar9,puVar12,uVar3);
                  }
                  uVar7 = uVar6;
                  fn_82D94510(puVar9,iVar23);
                }
                else {
                  iVar23 = iVar23 + 1;
                  iVar25 = iVar25 + 4;
                }
              } while (iVar23 < (int)puVar9[6]);
            }
            iVar23 = 0;
            if (0 < (int)puVar9[9]) {
              iVar25 = 0;
              do {
                iStack_b0 = 0;
                iStack_ac = 0;
                uStack_a8 = 0x80000000;
                piVar27 = *(int **)(puVar9[8] + iVar25);
                uVar7 = (**(code **)(*piVar27 + 0x10))(piVar27,&iStack_b0);
                iVar24 = (int)uVar7;
                bVar4 = false;
                iVar20 = 0;
                if (0 < iStack_ac) {
                  iVar21 = 0;
                  iVar17 = iStack_ac;
                  iVar18 = iStack_b0;
                  do {
                    if (*(uint *)(iVar21 + iVar18) == uVar2) {
                      bVar5 = true;
                      fn_82D94AC8(puVar12,*(void **)(puVar9[8] + iVar25));
                      uVar7 = uVar6;
                      fn_82D94560(puVar9,iVar23);
                      bVar4 = true;
                      iVar24 = 0;
                      iVar17 = iStack_ac;
                      iVar18 = iStack_b0;
                      if (0 < iStack_ac) {
                        iVar26 = 0;
                        do {
                          uVar3 = *(uint *)(iVar26 + iVar18);
                          if ((uVar3 != uVar2) && (*(char *)(uVar3 + 0xe8) != '\x05')) {
                            uVar7 = uVar6;
                            fn_82DF2E48(puVar9,puVar12,uVar3);
                            iVar17 = iStack_ac;
                            iVar18 = iStack_b0;
                          }
                          iVar24 = iVar24 + 1;
                          iVar26 = iVar26 + 4;
                        } while (iVar24 < iVar17);
                      }
                    }
                    iVar24 = (int)uVar7;
                    iVar20 = iVar20 + 1;
                    iVar21 = iVar21 + 4;
                  } while (iVar20 < iVar17);
                }
                if (!bVar4) {
                  iVar23 = iVar23 + 1;
                  iVar25 = iVar25 + 4;
                }
                fn_82CE5410();
                uVar7 = ZEXT48(*(int **)(iVar24 + 0x10));
                iStack_ac = 0;
                if ((uStack_a8 & 0x80000000) == 0) {
                  uVar7 = (**(code **)(**(int **)(iVar24 + 0x10) + 0x10))
                                    (uVar7,iStack_b0,uStack_a8 & 0x3fffffff,4);
                }
                uStack_a8 = 0x80000000;
                iStack_b0 = 0;
              } while (iVar23 < (int)puVar9[9]);
            }
            iVar10 = iVar10 + 1;
            iVar22 = iVar22 + 4;
          } while (iVar10 < (int)puVar12[3]);
        }
        puVar15 = puStack0000001c;
      } while (bVar5);
      if ((puVar12[6] == 0) && (puVar12[9] == 0)) {
        pvVar16 = *(void **)puVar12[2];
        if (*(int *)((int)pvVar16 + 0xcc) == 0) {
LAB_82df3924:
          bVar5 = true;
        }
        else {
          pcVar14 = acStack_bf;
          fn_82D899A0(pcVar14,(int)pvVar16);
          bVar5 = false;
          if (*pcVar14 != '\0') goto LAB_82df3924;
        }
        if (*(char *)((int)pvVar16 + 0xe8) == '\x04') {
          if ((*(char *)(puVar11 + 0x10) != '\0') || (uVar19 = 0, bVar5)) {
            uVar19 = 1;
          }
          *(undefined1 *)(puVar11 + 0x10) = uVar19;
          puVar15 = puVar11;
        }
        else {
          puVar15 = puStack_bc;
          if (*(char *)((int)pvVar16 + 0xe8) != '\x05') {
            if ((*(char *)(puStack_b8 + 0x10) != '\0') || (uVar19 = 0, bVar5)) {
              uVar19 = 1;
            }
            *(undefined1 *)(puStack_b8 + 0x10) = uVar19;
            puVar15 = puStack_b8;
          }
        }
        fn_82D94918(puVar15,pvVar16);
        uVar7 = (**(code **)*puVar12)(puVar12,1);
      }
      else {
        piVar27 = puStack0000001c + 4;
        fn_82CE5410();
        if (puVar15[5] == (puVar15[6] & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
          fn_82CE63B0(*(undefined4 *)((int)uVar7 + 0x10),piVar27,4);
        }
        *(undefined4 **)(puVar15[5] * 4 + *piVar27) = puVar12;
        puVar15[5] = puVar15[5] + 1;
      }
    } while (0 < (int)puVar9[3]);
  }
  if (puVar11[3] == 0) {
    (**(code **)*puVar11)(puVar11,1);
    puStack0000001c[1] = 0;
  }
  else {
    puStack0000001c[1] = puVar11;
  }
  puVar11 = puStack0000001c;
  if (puStack_bc[3] == 0) {
    (**(code **)*puStack_bc)(puStack_bc,1);
    *puVar11 = 0;
  }
  else {
    *puStack0000001c = puStack_bc;
  }
  if (puStack_b8[3] == 0) {
    puVar12 = (undefined4 *)(**(code **)*puStack_b8)(puStack_b8,1);
    puVar11[2] = 0;
  }
  else {
    puVar11[2] = puStack_b8;
    puVar12 = puStack_b8;
  }
  if ((int)puVar9[0xc] < 1) {
    puVar11[3] = 0;
  }
  else {
    fn_82CE5410();
    iVar10 = (**(code **)(*(int *)puVar12[4] + 4))((int *)puVar12[4],0x44);
    *(undefined2 *)(iVar10 + 4) = 0x44;
    pvVar16 = (void *)fn_82D94B58();
    fn_82CED628((int)pvVar16 + 0x38,0xffffffff821412f4);
    iVar10 = 0;
    *(undefined4 *)((int)pvVar16 + 0x3c) = puVar9[0xf];
    puVar11[3] = pvVar16;
    if (0 < (int)puVar9[0xc]) {
      do {
        fn_82D949A8(pvVar16,*(void **)(iVar8 + puVar9[0xb]));
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar10 < (int)puVar9[0xc]);
    }
  }
  (**(code **)*puVar9)(uVar6,1);
  return;
}
