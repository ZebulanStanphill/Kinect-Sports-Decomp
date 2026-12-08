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

extern int fn_8267BED0();
extern void fn_82687270();
extern void fn_82687E98();
extern int fn_8268A3E8();
extern void fn_8268AE50();
extern int fn_8268B330();
extern void * fn_826C62B8();
extern void fn_827532F0();
extern void fn_827533C8();
extern void fn_82753598();
extern int fn_827538F8();
extern int fn_82753F50();
extern void fn_827543F0();
extern void fn_82754460();
extern int fn_8276A958();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void * fn_827546D8(uint param_1,ulonglong param_2,ulonglong param_3,undefined4 *param_4,int *param_5
                  )

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint *puVar4;
  void *pvVar5;
  char cVar9;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  void *pvVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  int *piVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int *piVar20;
  int *piVar21;
  double dVar22;
  double dVar23;
  undefined4 *puStack0000002c;
  void *pvStack_140;
  int iStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  char *pcStack_130;
  void *pvStack_128;
  void *pvStack_124;
  int *piStack_120;
  int aiStack_118 [2];
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  char *pcStack_104;
  char *pcStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  undefined4 uStack_f4;
  char *pcStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  undefined4 uStack_d8;
  char *pcStack_d4;
  char *pcStack_d0;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  
  iVar15 = *(int *)(param_1 + 0x14);
  pvVar10 = (void *)param_2;
  iStack_13c = 0;
  uStack_e4 = (undefined4)param_3;
  pvStack_f8 = *(void **)(iVar15 + 0x10);
  piVar16 = *(int **)(iVar15 + 0xc);
  iVar15 = *(int *)(iVar15 + 0x14);
  pvVar6 = (void *)0x0;
  aiStack_118[1] = 0;
  pvStack_140 = (void *)0x0;
  puStack0000002c = param_4;
  pvStack_e8 = pvVar10;
  fn_8268B330(auStack_110);
  iVar8 = *(int *)(param_1 + 0x28);
  piStack_120 = (int *)0x0;
  bVar3 = false;
  if (iVar8 != 0) {
    puVar4 = (uint *)(*(uint *)(iVar8 + 0xc) & 0xfffffffc);
    if ((*puVar4 & 0x7fffffff) == 0) {
      puVar4 = (uint *)(**(code **)(**(int **)(*(int *)(iVar8 + 0x14) + 0xc) + 0x3c))();
    }
    else {
      puVar4 = puVar4 + 2;
    }
    fn_8268AE50();
    if (puVar4 == (uint *)0x0) {
      **(int **)(param_1 + 0x28) = **(int **)(param_1 + 0x28) + 1;
      pvVar6 = *(void **)(param_1 + 0x28);
      goto LAB_827547a8;
    }
  }
  pcStack_100 = "Searching again without [Device] flag:";
  dVar22 = 1.0;
  pcStack_130 = "Searching GFxFontLib without [Device] flag: \"";
  pcStack_dc = "GFxFontProvider not installed.";
  pcStack_d0 = "GFxFontLib not installed.";
  pcStack_104 = "Applying GFxFontMap: \"";
  pcStack_d4 = "\"  mapped to \"";
  pcStack_f0 = "\"";
  uVar17 = 0xffffffff820141e4;
  do {
    if (param_5 == (int *)0x0) {
      iVar8 = fn_827538F8((int *)(param_1 + 8),&pvStack_e8);
      if (iVar8 < 0) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)(iVar8 * 0xc + *(int *)(param_1 + 8) + 0x10);
      }
      if (piVar20 != (int *)0x0) {
        *(int *)*piVar20 = *(int *)*piVar20 + 1;
        pvVar6 = (void *)*piVar20;
        goto LAB_827547a8;
      }
    }
    else {
      piStack_120 = aiStack_118;
      iStack_13c = iStack_13c + 1;
      *param_5 = *param_5 + 1;
    }
    piVar20 = *(int **)(param_1 + 0xc);
    if (piVar20 == (int *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(**(code **)(*piVar20 + 100))(piVar20,param_2,param_3,piStack_120);
    }
    fn_82753F50(param_5,param_2,param_3,*(int *)(*(int *)(param_1 + 0x14) + 0xc) != 0,aiStack_118);
    if ((pvVar5 != (void *)0x0) &&
       (((~(ulonglong)(uint)(*(int **)((int)pvVar5 + 0xc))[5] & 0xffffffff) >> 6 & 1) != 0)) {
      if (((param_3 & 3) != 0) &&
         (cVar9 = (**(code **)(**(int **)((int)pvVar5 + 0xc) + 0x40))(), cVar9 == '\0')) {
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = pvVar5;
        }
        pvVar6 = (void *)0x0;
        goto LAB_827547a8;
      }
      uStack_f4 = 0x146;
      pvVar6 = (void *)fn_8267BED0(param_1,0x1c);
      if (pvVar6 == (void *)0x0) {
        pvVar6 = (void *)0x0;
        pvStack_140 = pvVar6;
      }
      else {
        pvVar6 = fn_826C62B8(pvVar6,-(uint)(param_5 == (int *)0x0) & param_1,pvVar5,pvVar10,0,
                             (void *)0x0);
        pvStack_140 = pvVar6;
      }
    }
    uVar19 = 0;
    uVar18 = param_2;
    uVar14 = param_3;
    dVar23 = dVar22;
    if (pvVar6 == (void *)0x0) {
      if (pvStack_f8 != (void *)0x0) {
        uVar7 = fn_8268A3E8(pvStack_f8,(uint *)(param_1 + 0x1c),pvVar10);
        if ((uVar7 & 0xff) != 0) {
          uVar7 = *(uint *)(param_1 + 0x24);
          uVar18 = ((ulonglong)*(uint *)(param_1 + 0x1c) & 0xfffffffc) + 8;
          if (uVar7 != 0x10) {
            uVar14 = CONCAT44(uVar7,uVar7) & 0xfffffffffffffff3 | param_3 & 0xfffffffc;
          }
          dVar23 = (double)*(float *)(param_1 + 0x20);
          uVar19 = (ulonglong)((int)uVar7 >> 2);
          if ((uVar7 & 0xc) == 0) {
            uVar19 = 0;
          }
          uVar19 = (ulonglong)uVar7 & 0x20 | uVar19 & 3;
          pvVar5 = (void *)uVar14;
          if (param_5 == (int *)0x0) {
            piVar20 = (int *)(param_1 + 8);
            pvStack_c8 = (void *)uVar18;
            pvStack_c4 = pvVar5;
            iVar8 = fn_827538F8(piVar20,&pvStack_c8);
            if (iVar8 < 0) {
              piVar21 = (int *)0x0;
            }
            else {
              piVar21 = (int *)(iVar8 * 0xc + *piVar20 + 0x10);
            }
            if (piVar21 != (int *)0x0) {
              piVar1 = (int *)*piVar21;
              if ((double)(float)piVar1[4] != dVar23) {
                uStack_e0 = 0x146;
                pvVar6 = (void *)fn_8267BED0(param_1,0x1c);
                if (pvVar6 == (void *)0x0) {
                  pvVar6 = (void *)0x0;
                }
                else {
                  pvVar6 = fn_826C62B8(pvVar6,param_1,*(void **)(*piVar21 + 0x14),pvVar10,
                                       (int)param_3,*(void **)(*piVar21 + 0x18));
                }
                *(float *)((int)pvVar6 + 0x10) = (float)dVar23;
                pvStack_140 = pvVar6;
                goto LAB_82754ae0;
              }
LAB_82754f98:
              *piVar1 = *piVar1 + 1;
              pvVar6 = (void *)*piVar21;
              goto LAB_827547a8;
            }
LAB_82754ae0:
            pvStack_b8 = pvVar10;
            pvStack_b4 = pvVar5;
            iVar8 = fn_827538F8(piVar20,&pvStack_b8);
            if (iVar8 < 0) {
              piVar21 = (int *)0x0;
            }
            else {
              piVar21 = (int *)(iVar8 * 0xc + *piVar20 + 0x10);
            }
            if (piVar21 != (int *)0x0) {
              piVar1 = (int *)*piVar21;
              if ((double)(float)piVar1[4] == dVar23) goto LAB_82754f98;
              uStack_fc = 0x146;
              pvVar6 = (void *)fn_8267BED0(param_1,0x1c);
              if (pvVar6 == (void *)0x0) {
                pvVar6 = (void *)0x0;
              }
              else {
                pvVar6 = fn_826C62B8(pvVar6,param_1,*(void **)(*piVar21 + 0x14),pvVar10,(int)param_3
                                     ,*(void **)(*piVar21 + 0x18));
              }
              *(float *)((int)pvVar6 + 0x10) = (float)dVar23;
              pvStack_140 = pvVar6;
            }
            if (pvVar6 != (void *)0x0) goto LAB_82754d08;
          }
          else {
            fn_82753598(param_5,pcStack_104,pvVar10,pcStack_d4,(void *)uVar18,pcStack_f0,pvVar5);
          }
        }
      }
      if (piVar16 != (int *)0x0) {
        pvStack_138 = (void *)0x0;
        pvStack_134 = (void *)0x0;
        lVar12 = (ulonglong)*(uint *)(param_1 + 0x14) + 8;
        if ((ulonglong)*(uint *)(param_1 + 0x14) == 0) {
          lVar12 = 0;
        }
        cVar9 = (**(code **)(*piVar16 + 4))
                          (piVar16,&pvStack_138,uVar18,uVar14,*(undefined4 *)(param_1 + 0xc),lVar12,
                           *(undefined4 *)(param_1 + 0x10));
        uVar11 = uVar18;
        if (cVar9 == '\0') {
          uVar13 = 0xffffffff82014208;
          uVar19 = uVar14;
        }
        else {
          uVar13 = uVar17;
          if (uVar19 == 0) {
            uStack_10c = 0x146;
            pvVar6 = (void *)fn_8267BED0(param_1,0x1c);
            if (pvVar6 == (void *)0x0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = fn_826C62B8(pvVar6,-(uint)(param_5 == (int *)0x0) & param_1,pvStack_134,
                                   pvVar10,0,pvStack_138);
            }
            *(float *)((int)pvVar6 + 0x10) = (float)dVar23;
            uVar19 = uVar14;
            pvStack_140 = pvVar6;
          }
          else {
            pvStack_c0 = pvVar10;
            iStack_bc = (int)uVar19;
            iVar8 = fn_827538F8((int *)(param_1 + 8),&pvStack_c0);
            if (iVar8 < 0) {
              piVar20 = (int *)0x0;
            }
            else {
              piVar20 = (int *)(iVar8 * 0xc + *(int *)(param_1 + 8) + 0x10);
            }
            if (piVar20 != (int *)0x0) {
              *(int *)*piVar20 = *(int *)*piVar20 + 1;
              pvVar6 = (void *)*piVar20;
              fn_82687E98(&pvStack_138);
              goto LAB_827547a8;
            }
            uStack_d8 = 0x146;
            pvVar6 = (void *)fn_8267BED0(param_1,0x1c);
            if (pvVar6 == (void *)0x0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = fn_826C62B8(pvVar6,-(uint)(param_5 == (int *)0x0) & param_1,pvStack_134,
                                   pvVar10,(int)uVar19,pvStack_138);
            }
            *(float *)((int)pvVar6 + 0x10) = (float)dVar23;
            uVar11 = param_2;
            pvStack_140 = pvVar6;
          }
        }
        fn_827533C8((uint)param_5,0xffffffff820141f0,uVar11,0xffffffff820141ec,uVar19,uVar13);
        fn_82687E98(&pvStack_138);
      }
    }
LAB_82754d08:
    if ((bVar3) || (param_5 == (int *)0x0)) {
LAB_82754d40:
      if (pvVar6 == (void *)0x0) {
LAB_82754d48:
        if (iVar15 != 0) {
          if (*(int *)(param_1 + 0xc) == 0) {
            uVar2 = *(undefined4 *)(param_1 + 0x10);
          }
          else {
            uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x18);
          }
          uVar19 = fn_8276A958(uVar18,uVar14,iVar15,uVar2);
          if (uVar19 == 0) {
            fn_827533C8((uint)param_5,0xffffffff82014214,uVar18,0xffffffff820141ec,uVar14,
                        0xffffffff82014208);
          }
          else {
            fn_827533C8((uint)param_5,0xffffffff82014214,uVar18,0xffffffff820141ec,uVar14,
                        0xffffffff820141e4);
            uStack_ec = 0x146;
            pvVar6 = (void *)fn_8267BED0(param_1,0x1c);
            if (pvVar6 == (void *)0x0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = fn_826C62B8(pvVar6,-(uint)(param_5 == (int *)0x0) & param_1,(void *)uVar19,
                                   pvVar10,0,(void *)0x0);
            }
            *(float *)((int)pvVar6 + 0x10) = (float)dVar23;
            pvStack_140 = pvVar6;
          }
          if ((uVar19 & 0xffffffff) != 0) {
            fn_82687270((void *)uVar19);
          }
        }
      }
    }
    else if (pvVar6 == (void *)0x0) {
      if ((piVar16 == (int *)0x0) && (aiStack_118[0] == 2)) {
        fn_827532F0(param_5,pcStack_d0);
        goto LAB_82754d40;
      }
      goto LAB_82754d48;
    }
    if ((!bVar3) && (param_5 != (int *)0x0)) {
      if (pvVar6 == (void *)0x0) {
        if ((iVar15 == 0) && (aiStack_118[0] == 2)) {
          fn_827532F0(param_5,pcStack_dc);
          goto LAB_82754e48;
        }
        goto LAB_82754e50;
      }
LAB_82754fcc:
      if (param_5 == (int *)0x0) {
        fn_82754460((void *)(param_1 + 8),&pvStack_140);
      }
      else {
        *param_5 = *param_5 - iStack_13c;
      }
      goto LAB_827547a8;
    }
LAB_82754e48:
    if (pvVar6 != (void *)0x0) goto LAB_82754fcc;
LAB_82754e50:
    if ((piVar16 != (int *)0x0) && ((uVar14 & 0x10) != 0)) {
      lVar12 = 0;
      uVar19 = uVar14 << 0x20 | uVar14 & 0xffffffef;
      pvStack_128 = (void *)0x0;
      pvStack_124 = (void *)0x0;
      if ((ulonglong)*(uint *)(param_1 + 0x14) != 0) {
        lVar12 = (ulonglong)*(uint *)(param_1 + 0x14) + 8;
      }
      cVar9 = (**(code **)(*piVar16 + 4))
                        (piVar16,&pvStack_128,uVar18,uVar19,*(undefined4 *)(param_1 + 0xc),lVar12,0)
      ;
      if (cVar9 == '\0') {
        uVar14 = 0xffffffff82014208;
      }
      else {
        uStack_108 = 0x146;
        pvVar6 = (void *)fn_8267BED0(param_1,0x1c);
        if (pvVar6 == (void *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = fn_826C62B8(pvVar6,-(uint)(param_5 == (int *)0x0) & param_1,pvStack_124,pvVar10,
                               0x10,pvStack_128);
        }
        *(float *)((int)pvVar6 + 0x10) = (float)dVar23;
        uVar14 = uVar17;
        pvStack_140 = pvVar6;
      }
      fn_827533C8((uint)param_5,ZEXT48(pcStack_130),uVar18,0xffffffff820141ec,uVar19,uVar14);
      fn_82687E98(&pvStack_128);
      if (pvVar6 != (void *)0x0) goto LAB_82754fcc;
    }
    if ((param_3 & 0x10) == 0) break;
    fn_827532F0(param_5,pcStack_100);
    uVar19 = param_3 & 0xffffffef;
    param_3 = param_3 << 0x20 | uVar19;
    iVar15 = 0;
    uStack_e4 = (undefined4)uVar19;
    piVar16 = (int *)0x0;
    bVar3 = true;
    param_4 = puStack0000002c;
  } while( true );
  if (param_5 != (int *)0x0) {
    *param_5 = *param_5 - iStack_13c;
  }
  pvVar6 = (void *)0x0;
LAB_827547a8:
  fn_827543F0(aiStack_118);
  return pvVar6;
}
