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

extern unsigned int fn_8278FDC8();
extern unsigned int fn_8279A940();
extern void fn_8279A9F8();
extern int fn_8279AA48();
extern int fn_8279ADE8();
extern int fn_8279AE60();
extern int fn_8279B2C8();
extern int fn_8279E700();
extern void fn_8279E7B0();
extern int fn_8279E858();
extern unsigned int fn_827A2BA0();
extern int fn_827A84D0();
extern unsigned int fn_827A8998();
extern int fn_827AB770();
extern int fn_827ABAF0();
extern int fn_827AEB38();

/* WARNING: Inlined function: __savegprlr_17 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_8279FB38(ulonglong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  uint *puVar11;
  void *pvVar12;
  byte bVar13;
  byte bVar14;
  bool bVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  ulonglong uVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar24;
  longlong lVar23;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  int iVar29;
  uint uVar30;
  ulonglong uVar28;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  byte bVar37;
  ulonglong uVar38;
  int iVar39;
  int *piVar40;
  byte bVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  undefined8 uStack_a30;
  float fStack_a28;
  float fStack_a24;
  int *piStack_a20;
  undefined4 uStack_a1c;
  uint uStack_a18;
  undefined4 uStack_a14;
  byte bStack_a10;
  undefined1 auStack_a00 [1324];
  int **ppiStack_4d4;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c0;
  int iStack_bc;
  char cStack_b4;
  char cStack_b3;
  
  pvVar12 = (void *)param_1;
  uVar26 = (ulonglong)*(uint *)((int)pvVar12 + 8);
  uVar17 = fn_8279A940(pvVar12);
  uVar31 = *(uint *)((int)pvVar12 + 0x10c);
  if ((*(byte *)((int)pvVar12 + 0x13c) & 0x30) != 0) {
    *(byte *)((int)pvVar12 + 0x13f) = *(byte *)((int)pvVar12 + 0x13f) | 2;
  }
  bStack_a10 = *(byte *)((int)pvVar12 + 0x98) >> 2 & 1;
  uVar38 = param_1 + 0x24;
  uStack_a1c = 0;
  uStack_a18 = 0;
  dVar50 = 0.0;
  piVar19 = (int *)uVar38;
  uStack_a14 = 0;
  iVar39 = 0;
  piStack_a20 = piVar19;
  fn_8279E700(auStack_a00,param_1,*(undefined4 *)((int)pvVar12 + 0x134));
  uVar36 = 0;
  uVar33 = 0;
  dVar51 = 0.5;
  dVar52 = 0.5;
  do {
    uVar20 = (ulonglong)uStack_a18;
    piVar40 = piStack_a20;
LAB_8279fbe0:
    iVar24 = (int)uVar26;
    if ((((uVar26 + 0xc & 0xffffffff) == 0) || (iVar39 < 0)) ||
       (bVar15 = false, *(int *)(iVar24 + 0x10) <= iVar39)) {
      bVar15 = true;
    }
    iVar21 = (int)uVar20;
    if (bVar15) {
      if (((piVar40 == (int *)0x0) || ((ulonglong)(uint)piVar40[1] <= (uVar20 & 0xffffffff))) ||
         (bVar15 = false, iVar21 < 0)) {
        bVar15 = true;
      }
      if (!bVar15) {
        uVar26 = uVar20;
        if (iVar21 < 0) {
          uVar26 = 0xffffffffffffffff;
        }
        if (((piVar40 == (int *)0x0) || ((ulonglong)(uint)piVar40[1] <= (uVar20 & 0xffffffff))) ||
           (bVar15 = false, iVar21 < 0)) {
          bVar15 = true;
        }
        if (!bVar15) {
          fn_827ABAF0(piVar40,uVar20,*(uint *)((int)pvVar12 + 0x28) - uVar26);
        }
        *(byte *)((int)pvVar12 + 0x98) = *(byte *)((int)pvVar12 + 0x98) | 1;
      }
      bVar15 = false;
      bVar37 = *(byte *)((int)pvVar12 + 0x13d);
      *(uint *)((int)pvVar12 + 0x100) = uVar36;
      bVar14 = *(byte *)((int)pvVar12 + 0x13c) >> 2;
      bVar41 = bVar14 & 3;
      *(uint *)((int)pvVar12 + 0x104) = uVar33;
      *(byte *)((int)pvVar12 + 0x13f) = *(byte *)((int)pvVar12 + 0x13f) & 0xfc;
      *(short *)((int)pvVar12 + 0x138) = *(short *)((int)pvVar12 + 0x138) + 1;
      if ((((bVar37 & 1) != 0) || ((bVar37 & 2) != 0)) || (cStack_b3 != '\0')) {
        dVar46 = (double)*(float *)((int)pvVar12 + 0xf0);
        uStack_a30 = *(ulonglong *)((int)pvVar12 + 0xf0);
        dVar44 = (double)*(float *)((int)pvVar12 + 0xf4);
        fStack_a28 = *(float *)((int)pvVar12 + 0xf8);
        dVar45 = (double)fStack_a28;
        fStack_a24 = *(float *)((int)pvVar12 + 0xfc);
        dVar43 = (double)fStack_a24;
        dVar42 = dVar46;
        dVar48 = dVar45;
        if ((bVar37 & 1) != 0) {
          bVar13 = *(byte *)((int)pvVar12 + 0x13c) & 3;
          dVar48 = (double)((float)uVar36 + 80.0);
          if (bVar13 == 1) {
            dVar47 = dVar45 - dVar48;
LAB_827a033c:
            dVar42 = (double)(float)dVar47;
            uStack_a30 = CONCAT44((float)dVar47,*(float *)((int)pvVar12 + 0xf4));
          }
          else if (bVar13 == 2) {
            dVar47 = (double)(float)((double)(float)(dVar45 - dVar46) * dVar52 -
                                    (double)(float)(dVar48 * dVar52)) + dVar46;
            goto LAB_827a033c;
          }
          fStack_a28 = (float)(dVar42 + dVar48);
          dVar48 = (double)fStack_a28;
        }
        dVar47 = dVar44;
        if (((bVar37 & 2) != 0) || (dVar49 = dVar43, cStack_b3 != '\0')) {
          dVar49 = (double)((float)uVar33 + 80.0);
          if ((((bVar14 & 3) == 0) && (cStack_b3 != '\0')) || (bVar41 == 3)) {
            dVar47 = (double)(float)((double)(float)(dVar43 - dVar44) * dVar52 -
                                    (double)(float)(dVar49 * dVar52)) + dVar44;
LAB_827a03a8:
            uStack_a30 = CONCAT44((*((unsigned int *)(&(uStack_a30)) + 0)),(float)dVar47);
            dVar47 = (double)(float)dVar47;
          }
          else if (bVar41 == 2) {
            dVar47 = dVar43 - dVar49;
            goto LAB_827a03a8;
          }
          fStack_a24 = (float)(dVar47 + dVar49);
          dVar49 = (double)fStack_a24;
          bVar15 = true;
        }
        if (((dVar42 != dVar46) || (dVar48 != dVar45)) ||
           ((dVar47 != dVar44 || (bVar16 = false, dVar49 != dVar43)))) {
          bVar16 = true;
        }
        if (bVar16) {
          fn_8279B2C8(param_1,&uStack_a30,0);
        }
      }
      bVar37 = *(byte *)((int)pvVar12 + 0x13c) >> 4 & 3;
      dVar42 = 40.0;
      if (bVar37 != 0) {
        fVar3 = *(float *)((int)pvVar12 + 0xf0) + 40.0;
        fVar4 = *(float *)((int)pvVar12 + 0xf4) + 40.0;
        fVar1 = *(float *)((int)pvVar12 + 0xf8) - 40.0;
        fVar2 = *(float *)((int)pvVar12 + 0xfc) - 40.0;
        if (((*(byte *)((int)pvVar12 + 0x13d) & 4) == 0) && ((bVar14 & 3) == 0)) {
          bVar41 = 3;
        }
        dVar48 = 1.0;
        if (bVar37 == 1) {
          fVar1 = fVar1 - fVar3;
          dVar43 = dVar48;
          if (fVar1 < (float)(longlong)(int)uVar36) {
            dVar43 = (double)(fVar1 / (float)(longlong)(int)uVar36);
          }
          fVar2 = fVar2 - fVar4;
          if (fVar2 < (float)(longlong)(int)uVar33) {
            dVar48 = (double)(fVar2 / (float)(longlong)(int)uVar33);
          }
          if (dVar48 < dVar43) {
            dVar43 = dVar48;
          }
        }
        else {
          if (bVar37 != 2) goto LAB_827a05c4;
          dVar44 = 3.4028234663852886e+38;
          dVar43 = dVar44;
          if (0x13 < (int)uVar36) {
            dVar43 = (double)((fVar1 - fVar3) / (float)(longlong)(int)uVar36);
          }
          if (0x13 < (int)uVar33) {
            dVar44 = (double)((fVar2 - fVar4) / (float)(longlong)(int)uVar33);
          }
          if (dVar44 < dVar43) {
            dVar43 = dVar44;
          }
          if (dVar43 == 3.4028234663852886e+38) {
            dVar43 = dVar48;
          }
        }
        if (dVar43 != 1.0) {
          uVar18 = fn_827A8998(piVar19);
          if ((0 < (int)uVar18) && ((float)((double)(longlong)(int)uVar18 * dVar43) < 120.0)) {
            dVar43 = (double)(float)(120.0 / (double)(longlong)(int)uVar18);
          }
          uStack_a30 = (ulonglong)(int)uVar33;
          *(int *)((int)pvVar12 + 0x100) = (int)(longlong)((double)(longlong)(int)uVar36 * dVar43);
          *(int *)((int)pvVar12 + 0x104) = (int)(longlong)((double)(longlong)uStack_a30 * dVar43);
          fn_827AB770(dVar43,uVar38);
        }
      }
LAB_827a05c4:
      if (((!bVar15) && (bVar41 != 0)) && ((*(byte *)((int)pvVar12 + 0x13d) & 2) == 0)) {
        uStack_a30 = (ulonglong)*(uint *)((int)pvVar12 + 0x104);
        fVar3 = (float)((double)*(float *)((int)pvVar12 + 0xf8) - dVar42);
        fVar1 = (float)((double)*(float *)((int)pvVar12 + 0xf4) + dVar42);
        dVar44 = (double)fVar1;
        fVar4 = (float)((double)*(float *)((int)pvVar12 + 0xfc) - dVar42);
        dVar43 = (double)fVar4;
        fVar2 = (float)((double)*(float *)((int)pvVar12 + 0xf0) + dVar42);
        fVar5 = *(float *)((int)pvVar12 + 0x3c);
        dVar42 = dVar43 - dVar44;
        fVar6 = *(float *)((int)pvVar12 + 0x44);
        dVar48 = (double)uStack_a30;
        dVar45 = (double)*(float *)((int)pvVar12 + 0x48);
        if ((double)(float)dVar42 <= dVar48) {
          *(float *)((int)pvVar12 + 0x3c) = fVar2;
          *(float *)((int)pvVar12 + 0x40) = fVar1;
          *(float *)((int)pvVar12 + 0x44) = fVar3;
          *(float *)((int)pvVar12 + 0x48) = fVar4;
        }
        else {
          dVar46 = dVar44;
          if (bVar41 != 1) {
            fVar3 = fVar6;
            fVar2 = fVar5;
            if (bVar41 == 2) {
              dVar48 = dVar43 - dVar48;
              dVar43 = dVar45;
              dVar46 = (double)(float)dVar48;
            }
            else {
              dVar43 = dVar45;
              dVar46 = (double)*(float *)((int)pvVar12 + 0x40);
              if (bVar41 == 3) {
                dVar46 = (double)(float)((double)(float)((double)(float)dVar42 * dVar52 -
                                                        (double)(float)(dVar48 * dVar52)) + dVar44);
              }
            }
          }
          *(float *)((int)pvVar12 + 0x3c) = fVar2;
          *(float *)((int)pvVar12 + 0x40) = (float)dVar46;
          *(float *)((int)pvVar12 + 0x44) = fVar3;
          *(float *)((int)pvVar12 + 0x48) = (float)dVar43;
        }
      }
      if (cStack_b4 == '\0') goto LAB_827a07e4;
      uVar33 = 0;
      iVar39 = 0;
      break;
    }
    pvVar9 = *(void **)(iVar39 * 4 + *(int *)(uVar26 + 0xc));
    if (((piVar40 == (int *)0x0) || ((ulonglong)(uint)piVar40[1] <= (uVar20 & 0xffffffff))) ||
       (bVar15 = false, iVar21 < 0)) {
      bVar15 = true;
    }
    if (bVar15) goto LAB_827a0164;
    lVar25 = (uVar20 & 0x3fffffff) << 2;
    piVar10 = *(int **)(*piVar40 + (int)lVar25);
    if ((*(byte *)((int)pvVar12 + 0x13f) & 2) == 0) {
      if (*piVar10 < 0) {
        iVar29 = piVar10[1];
      }
      else {
        iVar29 = piVar10[7];
      }
      if (*(int *)((int)pvVar9 + 0x20) != iVar29) goto LAB_8279ff78;
      if (*piVar10 < 0) {
        sVar7 = *(short *)(piVar10 + 6);
      }
      else {
        sVar7 = *(short *)(piVar10 + 9);
      }
      if (*(short *)((int)pvVar9 + 0x24) != sVar7) goto LAB_8279ff78;
      uVar18 = *(uint *)((int)pvVar9 + 0x1c);
      if (*(void **)((int)pvVar12 + 0x114) != (void *)0x0) {
        uVar18 = fn_827A2BA0(*(void **)((int)pvVar12 + 0x114),uVar18);
        uVar20 = (ulonglong)uStack_a18;
        piVar40 = piStack_a20;
      }
      while( true ) {
        if (((piVar40 == (int *)0x0) || ((ulonglong)(uint)piVar40[1] <= (uVar20 & 0xffffffff))) ||
           (bVar15 = false, (int)uVar20 < 0)) {
          bVar15 = true;
        }
        if (bVar15) break;
        puVar11 = *(uint **)((int)((uVar20 & 0xffffffff) << 2) + *piVar40);
        if ((int)*puVar11 < 0) {
          uVar30 = puVar11[1];
        }
        else {
          uVar30 = puVar11[7];
        }
        if (*(uint *)((int)pvVar9 + 0x20) != uVar30) break;
        if ((int)*puVar11 < 0) {
          puVar11[2] = puVar11[2] & 0xff000000 | uVar18 & 0xffffff;
        }
        else {
          puVar11[2] = uVar18;
        }
        uVar30 = puVar11[3];
        uVar8 = puVar11[4];
        if ((int)*puVar11 < 0) {
          uVar32 = (uint)*(byte *)(puVar11 + 2);
        }
        else {
          uVar32 = puVar11[8];
        }
        uVar18 = uVar18 + uVar32;
        puVar11[4] = uStack_cc;
        if ((int)*puVar11 < 0) {
          uVar32 = (uint)*(ushort *)(puVar11 + 5);
        }
        else {
          uVar32 = puVar11[5];
        }
        if ((int)uVar36 <= (int)uVar32) {
          uVar36 = uVar32;
        }
        uVar32 = fn_8278FDC8(pvVar9);
        if ((uVar32 != 0) ||
           ((*(int *)((int)pvVar12 + 0x114) != 0 &&
            ((*(ushort *)(*(int *)((int)pvVar12 + 0x114) + 0x68) & 1) == 0)))) {
          if ((int)*puVar11 < 0) {
            uVar33 = (uint)*(ushort *)((int)puVar11 + 0x16);
          }
          else {
            uVar33 = puVar11[6];
          }
          uVar33 = uVar33 + uStack_cc;
        }
        if ((int)*puVar11 < 0) {
          uVar32 = (uint)*(ushort *)((int)puVar11 + 0x16);
          iVar21 = (int)*(char *)((int)puVar11 + 0x1d);
        }
        else {
          uVar32 = puVar11[6];
          iVar21 = (int)*(short *)(puVar11 + 10);
        }
        uStack_cc = iVar21 + uVar32 + uStack_cc;
        if ((*(byte *)((int)pvVar12 + 0x13d) & 1) != 0) {
          uVar32 = *puVar11;
          uVar34 = uVar32 >> 0x1c & 3;
          if (uVar34 == 1) {
            dVar42 = (double)(*(float *)((int)pvVar12 + 0x44) - *(float *)((int)pvVar12 + 0x3c));
            if (dVar42 <= dVar50) {
              dVar42 = dVar42 - dVar51;
            }
            else {
              dVar42 = dVar42 + dVar51;
            }
            iVar21 = (int)dVar42;
            if ((int)uVar32 < 0) {
              uVar32 = (uint)*(ushort *)(puVar11 + 5);
            }
            else {
              uVar32 = puVar11[5];
            }
          }
          else {
            if (uVar34 != 2) goto LAB_8279ff10;
            dVar42 = (double)(float)((double)(*(float *)((int)pvVar12 + 0x44) -
                                             *(float *)((int)pvVar12 + 0x3c)) * dVar52);
            if (dVar42 <= dVar50) {
              dVar42 = dVar42 - dVar51;
            }
            else {
              dVar42 = dVar42 + dVar51;
            }
            iVar21 = (int)dVar42;
            if ((int)uVar32 < 0) {
              uVar32 = (uint)*(ushort *)(puVar11 + 5);
            }
            else {
              uVar32 = puVar11[5];
            }
            uVar32 = ((int)uVar32 >> 1) + (uint)((int)uVar32 < 0 && (uVar32 & 1) != 0);
          }
          puVar11[3] = -((int)(iVar21 - uVar32) >> 0x1f) - 1U & iVar21 - uVar32;
          cStack_b4 = '\x01';
        }
LAB_8279ff10:
        if ((uVar30 != puVar11[3]) || (uVar8 != puVar11[4])) {
          *(byte *)((int)pvVar12 + 0x98) = *(byte *)((int)pvVar12 + 0x98) | 1;
        }
        uVar20 = (ulonglong)uStack_a18;
        piVar40 = piStack_a20;
        if (uVar20 < (uint)piStack_a20[1]) {
          uVar20 = uVar20 + 1;
          uStack_a18 = (uint)uVar20;
        }
      }
      if (iVar39 < *(int *)(iVar24 + 0x10)) {
        iVar39 = iVar39 + 1;
      }
      goto LAB_8279fbe0;
    }
LAB_8279ff78:
    iVar29 = *piVar10;
    uVar18 = piVar10[2];
    if (((iVar29 < 0) && (uVar18 = uVar18 & 0xffffff, uVar18 == 0xffffff)) || (uVar18 == 0xffffffff)
       ) {
      iVar24 = 0;
      uVar28 = uVar20;
      if (iVar29 < 0) {
        iVar29 = piVar10[1];
      }
      else {
        iVar29 = piVar10[7];
      }
      while( true ) {
        uVar27 = (ulonglong)(uint)piVar40[1];
        if ((uVar27 <= (uVar28 & 0xffffffff)) || (bVar15 = false, (int)uVar28 < 0)) {
          bVar15 = true;
        }
        if (bVar15) break;
        piVar10 = *(int **)(*piVar40 + (int)lVar25);
        if (*piVar10 < 0) {
          iVar35 = piVar10[1];
        }
        else {
          iVar35 = piVar10[7];
        }
        if (iVar35 != iVar29) break;
        iVar24 = iVar24 + 1;
        if ((uVar28 & 0xffffffff) < uVar27) {
          lVar25 = lVar25 + 4;
          uVar28 = uVar28 + 1;
        }
      }
      if (iVar24 != 0) {
        if ((uVar27 <= (uVar20 & 0xffffffff)) || (bVar15 = false, iVar21 < 0)) {
          bVar15 = true;
        }
        if (!bVar15) {
          fn_827ABAF0(piVar40);
          uVar20 = (ulonglong)uStack_a18;
          piVar40 = piStack_a20;
        }
        *(byte *)((int)pvVar12 + 0x98) = *(byte *)((int)pvVar12 + 0x98) | 1;
      }
      goto LAB_8279fbe0;
    }
    if (iVar29 < 0) {
      iVar35 = piVar10[1];
    }
    else {
      iVar35 = piVar10[7];
    }
    if (*(int *)((int)pvVar9 + 0x20) == iVar35) {
      if (iVar29 < 0) {
        sVar7 = *(short *)(piVar10 + 6);
      }
      else {
        sVar7 = *(short *)(piVar10 + 9);
      }
      if (*(short *)((int)pvVar9 + 0x24) != sVar7) {
        lVar23 = 0;
        uVar28 = uVar20;
        while( true ) {
          uVar27 = (ulonglong)(uint)piVar40[1];
          if ((uVar27 <= (uVar28 & 0xffffffff)) || (bVar15 = false, (int)uVar28 < 0)) {
            bVar15 = true;
          }
          if (bVar15) break;
          piVar10 = *(int **)(*piVar40 + (int)lVar25);
          if (*piVar10 < 0) {
            iVar29 = piVar10[1];
          }
          else {
            iVar29 = piVar10[7];
          }
          if (iVar29 != *(int *)((int)pvVar9 + 0x20)) break;
          lVar23 = lVar23 + 1;
          if ((uVar28 & 0xffffffff) < uVar27) {
            uVar28 = uVar28 + 1;
            lVar25 = lVar25 + 4;
          }
        }
        if ((uVar27 <= (uVar20 & 0xffffffff)) || (bVar15 = false, iVar21 < 0)) {
          bVar15 = true;
        }
        if (!bVar15) {
          fn_827ABAF0(piVar40,uVar20,lVar23);
        }
        *(byte *)((int)pvVar12 + 0x98) = *(byte *)((int)pvVar12 + 0x98) | 1;
      }
    }
LAB_827a0164:
    ppiStack_4d4 = &piStack_a20;
    uStack_c8 = uStack_cc;
    fn_8279E858(auStack_a00,pvVar9);
    *(byte *)((int)pvVar12 + 0x98) = *(byte *)((int)pvVar12 + 0x98) | 1;
    if ((int)uVar36 <= (int)uStack_c0) {
      uVar36 = uStack_c0;
    }
    uVar18 = fn_8278FDC8(pvVar9);
    if ((uVar18 != 0) ||
       ((*(int *)((int)pvVar12 + 0x114) != 0 &&
        ((*(ushort *)(*(int *)((int)pvVar12 + 0x114) + 0x68) & 1) == 0)))) {
      uVar33 = iStack_bc + uStack_c8;
    }
    if (iVar39 < *(int *)(iVar24 + 0x10)) {
      iVar39 = iVar39 + 1;
    }
  } while( true );
LAB_827a06ac:
  if ((((uVar38 & 0xffffffff) == 0) || (*(uint *)((int)pvVar12 + 0x28) <= uVar33)) ||
     (bVar15 = false, (int)uVar33 < 0)) {
    bVar15 = true;
  }
  if (bVar15) {
LAB_827a07e4:
    uVar26 = param_1;
    fn_8279A9F8((int)pvVar12);
    bVar15 = false;
    if ((uVar26 & 0xffffffff) < (ulonglong)*(uint *)((int)pvVar12 + 0x4c)) {
      fn_8279ADE8((int)pvVar12,(uint)uVar26);
    }
    else if ((uVar26 & 0xffffffff) != (ulonglong)uVar17) {
      bVar15 = true;
    }
    uVar17 = fn_8279AA48(param_1);
    if (uVar17 < *(uint *)((int)pvVar12 + 0x38)) {
      fn_8279AE60((int)pvVar12,uVar17);
    }
    else if (uVar17 != uVar31) {
      bVar15 = true;
    }
    piVar40 = *(int **)((int)pvVar12 + 0x10);
    if (piVar40 != (int *)0x0) {
      if ((bVar15) && ((*(byte *)(piVar40 + 2) & 4) != 0)) {
        (**(code **)(*piVar40 + 0x10))(piVar40,param_1);
      }
      piVar40 = *(int **)((int)pvVar12 + 0x10);
      if ((*(byte *)(piVar40 + 2) & 8) != 0) {
        (**(code **)(*piVar40 + 0x14))(piVar40,param_1);
      }
    }
    if ((*(int *)((int)pvVar12 + 0x114) == 0) ||
       (bVar15 = false, (*(ushort *)(*(int *)((int)pvVar12 + 0x114) + 0x68) & 1) != 0)) {
      bVar15 = true;
    }
    if ((((!bVar15) ||
         (uStack_a30 = (ulonglong)*(uint *)((int)pvVar12 + 0x100),
         *(float *)((int)pvVar12 + 0xf8) - *(float *)((int)pvVar12 + 0xf0) < (float)uStack_a30)) ||
        (uStack_a30 = (ulonglong)*(uint *)((int)pvVar12 + 0x104),
        *(float *)((int)pvVar12 + 0xfc) - *(float *)((int)pvVar12 + 0xf4) < (float)uStack_a30)) ||
       (*(int *)((int)pvVar12 + 0x4c) != 0)) {
      bVar37 = *(byte *)((int)pvVar12 + 0x98) & 0xdf;
    }
    else {
      bVar37 = *(byte *)((int)pvVar12 + 0x98) | 0x20;
    }
    *(byte *)((int)pvVar12 + 0x98) = bVar37;
    if (*(int *)((int)pvVar12 + 0x14) != 0) {
      if (*(int *)((int)pvVar12 + 0x114) == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined4 *)(*(int *)((int)pvVar12 + 0x114) + 0x14);
      }
      fn_827AEB38(*(int *)((int)pvVar12 + 0x14),uVar22);
    }
    *(byte *)((int)pvVar12 + 0x13f) = *(byte *)((int)pvVar12 + 0x13f) & 0xdf;
    if (*(int *)((int)pvVar12 + 0x28) != 0) {
      piVar40 = *(int **)*piVar19;
      if (*piVar40 < 0) {
        uVar31 = (uint)*(byte *)(piVar40 + 7);
      }
      else {
        uVar31 = piVar40[1];
      }
      if (uVar31 != 0) {
        if (*piVar40 < 0) {
          iVar39 = (int)piVar40 + 0x1e;
        }
        else {
          iVar39 = (int)piVar40 + 0x2a;
        }
        if (((*(ushort *)(iVar39 + 6) >> 0xd & 1) != 0) &&
           (piVar19 = (int *)fn_827A84D0(*(int *)*piVar19),
           (*(uint *)(*(int *)(*(int *)(*piVar19 + 0x14) + 0xc) + 0x14) >> 0xf & 1) != 0)) {
          *(byte *)((int)pvVar12 + 0x13f) = *(byte *)((int)pvVar12 + 0x13f) | 0x20;
        }
      }
    }
    fn_8279E7B0(auStack_a00);
    return;
  }
  puVar11 = *(uint **)(iVar39 + *piVar19);
  uVar36 = *puVar11;
  uVar18 = uVar36 >> 0x1c & 3;
  if (uVar18 == 1) {
    dVar42 = (double)(*(float *)((int)pvVar12 + 0x44) - *(float *)((int)pvVar12 + 0x3c));
    if (dVar42 <= dVar50) {
      dVar42 = dVar42 - dVar51;
    }
    else {
      dVar42 = dVar42 + dVar51;
    }
    iVar24 = (int)dVar42;
    if ((int)uVar36 < 0) {
      uVar36 = (uint)*(ushort *)(puVar11 + 5);
    }
    else {
      uVar36 = puVar11[5];
    }
    uVar36 = -((int)(iVar24 - uVar36) >> 0x1f) - 1U & iVar24 - uVar36;
LAB_827a07c8:
    uStack_a30 = (ulonglong)iVar24;
    puVar11[3] = uVar36;
  }
  else if (uVar18 == 2) {
    dVar42 = (double)(float)((double)(*(float *)((int)pvVar12 + 0x44) -
                                     *(float *)((int)pvVar12 + 0x3c)) * dVar52);
    if (dVar42 <= dVar50) {
      dVar42 = dVar42 - dVar51;
    }
    else {
      dVar42 = dVar42 + dVar51;
    }
    iVar24 = (int)dVar42;
    if ((int)uVar36 < 0) {
      uVar36 = (uint)*(ushort *)(puVar11 + 5);
    }
    else {
      uVar36 = puVar11[5];
    }
    uVar36 = iVar24 - (((int)uVar36 >> 1) + (uint)((int)uVar36 < 0 && (uVar36 & 1) != 0));
    uVar36 = -((int)uVar36 >> 0x1f) - 1U & uVar36;
    goto LAB_827a07c8;
  }
  if (uVar33 < *(uint *)((int)pvVar12 + 0x28)) {
    uVar33 = uVar33 + 1;
    iVar39 = iVar39 + 4;
  }
  goto LAB_827a06ac;
}
