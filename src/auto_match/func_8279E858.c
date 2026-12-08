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

extern unsigned int DAT_00000007;
extern int _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z();
extern void fn_8267BE38();
extern void fn_8267C498();
extern void fn_82683F88();
extern unsigned int fn_8268ACE8();
extern void fn_8268AFB0();
extern void fn_8268AFD8();
extern int fn_8268B330();
extern int fn_8268C750();
extern void fn_826C6368();
extern int fn_827553F0();
extern int fn_82755510();
extern unsigned char fn_82773860();
extern __int64 fn_8278B238();
extern int fn_8278B458();
extern int fn_8278C028();
extern int fn_8278FE08();
extern int fn_82794B88();
extern void fn_8279A300();
extern unsigned __int64 fn_8279A400();
extern void fn_8279A488();
extern float fn_8279A510();
extern int fn_8279AD50();
extern int fn_8279B6A8();
extern int fn_8279B930();
extern int fn_8279BB50();
extern int fn_8279D630();
extern int fn_8279DB08();
extern int fn_8279E2A8();
extern double fn_82F68918();
extern unsigned int lbl_831E7E64;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_20 */
/* WARNING: Inlined function: __restfpr_20 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_8279E858(int *param_1)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  float fVar4;
  ulonglong uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int *piVar11;
  uint *puVar12;
  undefined2 uVar18;
  longlong lVar9;
  uchar uVar19;
  int iVar13;
  void *pvVar14;
  void *pvVar15;
  int *piVar16;
  undefined8 uVar10;
  uint *puVar17;
  char cVar20;
  ulonglong uVar21;
  int iVar23;
  undefined1 uVar26;
  longlong lVar22;
  uint uVar24;
  ushort uVar25;
  undefined2 *puVar27;
  int iVar28;
  int *piVar29;
  char in_RESERVE;
  byte bVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  float fVar44;
  uint uStack_1a0;
  uint uStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  uint uStack_180;
  int iStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  longlong lStack_168;
  longlong lStack_160;
  longlong lStack_158;
  ulonglong uStack_150;
  longlong lStack_148;
  longlong lStack_140;
  ulonglong uStack_138;
  longlong lStack_130;
  undefined4 uStack_120;
  undefined4 auStack_11c [33];
  
  bVar8 = false;
  bVar7 = false;
  fn_8279DB08();
  param_1[0x23] = 0;
  uVar25 = *(ushort *)(param_1[2] + 0x16);
  if (((uVar25 >> 7 & 1) == 0) || (bVar6 = true, (uVar25 & 0x8000) == 0)) {
    bVar6 = false;
  }
  if (bVar6) {
    piVar29 = param_1 + 0x25;
    puVar27 = (undefined2 *)(param_1[0x27] * 8 + param_1[0x25]);
    puVar27[2] = 0;
    puVar27[3] = 0;
    piVar11 = (int *)fn_8279B6A8((int)(param_1 + 4));
    iVar13 = *piVar11;
    param_1[0x32] = iVar13;
    if (iVar13 != 0) {
      puVar12 = (uint *)fn_8279E2A8(*param_1,param_1 + 0x31,0);
      if (puVar12 != (uint *)0x0) {
        *puVar12 = *puVar12 + 1;
      }
      uVar18 = (**(code **)(**(int **)(puVar12[5] + 0xc) + 0xc))(*(int **)(puVar12[5] + 0xc),0x2022)
      ;
      *puVar27 = uVar18;
      puVar27[1] = 300;
      puVar27[3] = puVar27[3] & 0xffbf;
      fVar44 = fn_8279A510(param_1);
      fn_82755510((double)(fVar44 * 0.6666667),puVar27);
      puVar27[2] = puVar27[2] & 0xfff;
      iVar23 = param_1[0x27] * 8 + *piVar29;
      iVar13 = *(int *)(param_1[0x32] + 0x20);
      *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x4000;
      iVar23 = param_1[0x27] * 8 + *piVar29;
      *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x2000;
      *(uint **)(param_1[0x29] * 4 + param_1[0x26]) = puVar12;
      param_1[0x29] = param_1[0x29] + 1;
      *puVar12 = *puVar12 + 1;
      iVar23 = param_1[0x27] * 8 + *piVar29;
      *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x4000;
      iVar23 = param_1[0x27] * 8 + *piVar29;
      *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x1000;
      *(int *)(param_1[0x29] * 4 + param_1[0x26]) = iVar13;
      param_1[0x29] = param_1[0x29] + 1;
      if ((*piVar29 == 0) || (bVar6 = false, (uint)param_1[0x28] <= (uint)param_1[0x27])) {
        bVar6 = true;
      }
      if (!bVar6) {
        param_1[0x27] = param_1[0x27] + 1;
      }
      *puVar12 = *puVar12 + 1;
      puVar17 = (uint *)param_1[5];
      if ((puVar17 != (uint *)0x0) &&
         (uVar24 = *puVar17, *puVar17 = (uint)((ulonglong)uVar24 - 1), (ulonglong)uVar24 - 1 == 0))
      {
        fn_826C6368(puVar17);
        fn_8267BE38((uint)puVar17);
      }
      param_1[5] = (int)puVar12;
      param_1[10] = iVar13;
      uVar24 = *puVar12;
      *puVar12 = (uint)((ulonglong)uVar24 - 1);
      if ((ulonglong)uVar24 - 1 == 0) {
        fn_826C6368(puVar12);
        fn_8267BE38((uint)puVar12);
      }
    }
    param_1[0x23] = 700;
    param_1[0x11] = 700;
    param_1[0x22] = -300;
  }
  else {
    param_1[0x22] = *(short *)(param_1[2] + 0xe) * 0x14;
  }
  iVar13 = param_1[2];
  param_1[0x23] =
       ((uint)*(ushort *)(iVar13 + 0x12) + (uint)*(ushort *)(iVar13 + 0xc)) * 0x14 + param_1[0x23];
  param_1[0x24] = (uint)*(ushort *)(iVar13 + 0x14) * 0x14;
  lVar9 = fn_8278B238(iVar13,param_1 + 0xb7);
  dVar39 = 8.0;
  dVar40 = 2.0;
  dVar35 = 40.0;
  dVar37 = 160.0;
  dVar38 = 0.125;
  dVar41 = 0.5;
  dVar42 = 0.0;
  dVar32 = 0.01953125;
  dVar33 = -1.0;
  dVar34 = 1.0;
  dVar36 = 0.5;
  pvVar15 = (void *)0x0;
  do {
    if ((param_1[0x1d] == 0) || (bVar6 = false, *(uint *)(param_1[0x1d] + 4) <= (uint)param_1[0x1e])
       ) {
      bVar6 = true;
    }
    if (bVar6) {
      if (param_1[3] != 0) {
        fn_8279BB50(param_1);
      }
      if ((param_1[0x13e] != 0) && (param_1[0x13e] != (int)param_1 + 0x2f6)) {
        fn_82794B88(*(undefined4 *)(*param_1 + 8));
        fn_8267BE38(param_1[0x13e]);
      }
      if (pvVar15 != (void *)0x0) {
        fn_8267C498(pvVar15);
      }
      return;
    }
    piVar29 = param_1 + 4;
    piVar11 = (int *)fn_8279B6A8((int)piVar29);
    if ((((param_1[0xba] == 1) && ((*(byte *)(*param_1 + 0x13d) & 8) != 0)) &&
        (pvVar15 == (void *)0x0)) &&
       (uVar19 = fn_82773860(&DAT_00000007,param_1[6] & 0xffff,(uint)*(ushort *)(piVar11 + 2)),
       uVar19 != '\0')) {
      fn_8279B930(param_1 + 0x8b,piVar29);
    }
    if ((param_1[0xba] == 1) && (*(char *)(param_1 + 0xbd) != '\0')) {
      dVar43 = (double)(float)param_1[0xb6];
      if ((param_1[0x11] == 0) && (param_1[0x40] == 0)) {
        fn_8279B930(param_1 + 0x35,piVar29);
      }
      lStack_168 = (longlong)param_1[0x11];
      if (((float)(dVar43 * dVar36) < (float)lStack_168) && (param_1[0x6b] == 0)) {
        fn_8279B930(param_1 + 0x60,piVar29);
      }
    }
    param_1[0xb9] = 1;
    if (pvVar15 != (void *)0x0) {
      fn_8267C498(pvVar15);
    }
    pvVar14 = (void *)0x0;
    if (*(int *)(*param_1 + 0x18) == 0) {
LAB_8279ed08:
      pvVar15 = pvVar14;
      if (((*piVar11 != 0) && ((*(ushort *)(*piVar11 + 0x2a) >> 9 & 1) != 0)) &&
         (*(short *)(piVar11 + 2) != 0)) {
        pvVar15 = (void *)fn_8278B458();
        if (pvVar15 != (void *)0x0) {
          *(int *)((int)pvVar15 + 4) = *(int *)((int)pvVar15 + 4) + 1;
        }
        if (pvVar14 != (void *)0x0) {
          fn_8267C498(pvVar14);
        }
      }
    }
    else {
      iVar13 = fn_8278FE08(param_1 + 0x17,&uStack_174);
      pvVar14 = (void *)fn_8279AD50(*(undefined4 *)(*param_1 + 0x18),iVar13,uStack_174,&iStack_17c);
      if (pvVar14 == (void *)0x0) goto LAB_8279ed08;
      *(int *)((int)pvVar14 + 4) = *(int *)((int)pvVar14 + 4) + 1;
      param_1[0xb9] = iStack_17c;
      pvVar15 = pvVar14;
    }
    param_1[0x142] = (int)(float)dVar34;
    param_1[0x149] = (int)(float)dVar33;
    param_1[0x140] = 0;
    if (pvVar15 == (void *)0x0) {
      *(bool *)((int)param_1 + 0x529) = *(short *)(piVar11 + 2) == 0xa0;
      sVar2 = *(short *)(piVar11 + 2);
      if (sVar2 == 0) {
LAB_8279edd8:
        uVar26 = 1;
      }
      else {
        if (*(char *)((int)param_1 + 0x529) == '\0') {
          if (((sVar2 == 9) || (sVar2 == 0xd)) ||
             ((sVar2 == 0x20 || (bVar6 = false, sVar2 == 0x3000)))) {
            bVar6 = true;
          }
          if (bVar6) goto LAB_8279edd8;
        }
        uVar26 = 0;
      }
      *(undefined1 *)(param_1 + 0x14a) = uVar26;
      if ((param_1[0x34] != 0) && (param_1[0x32] == *piVar11)) {
        piVar16 = (int *)param_1[0x34];
        if (piVar16 != (int *)0x0) {
          *piVar16 = *piVar16 + 1;
        }
        puVar12 = (uint *)param_1[0x141];
        if ((puVar12 != (uint *)0x0) &&
           (uVar24 = *puVar12, *puVar12 = (uint)((ulonglong)uVar24 - 1), (ulonglong)uVar24 - 1 == 0)
           ) {
          fn_826C6368(puVar12);
          fn_8267BE38((uint)puVar12);
        }
        param_1[0x141] = param_1[0x34];
LAB_8279eebc:
        param_1[0x140] = *(int *)(param_1[0x141] + 0x14);
        fVar44 = fn_8279A510(param_1);
        param_1[0x149] = (int)fVar44;
        param_1[0x142] = (int)(float)((double)fVar44 * dVar32);
        sVar2 = *(short *)(piVar11 + 2);
        if ((sVar2 == (ushort)((-(ushort)((*(byte *)(*(int *)(*param_1 + 8) + 0x20) & 2) != 0) & 3)
                              + 10)) || (sVar2 == 0)) {
          uVar10 = (**(code **)(**(int **)(param_1[0x140] + 0xc) + 0xc))
                             (*(int **)(param_1[0x140] + 0xc),0x20);
          param_1[0x143] = (int)uVar10;
          dVar43 = (double)(**(code **)(**(int **)(param_1[0x140] + 0xc) + 0x20))
                                     (*(int **)(param_1[0x140] + 0xc),uVar10);
          dVar43 = (double)(float)(dVar43 * (double)(float)param_1[0x142]) * dVar36;
LAB_8279f298:
          param_1[0x144] = (int)(float)dVar43;
        }
        else {
          if (sVar2 != 9) {
            iVar13 = (**(code **)(**(int **)(param_1[0x140] + 0xc) + 0xc))();
            param_1[0x143] = iVar13;
            if (((iVar13 == -1) && (param_1[0x24f] != 0)) &&
               ((*(byte *)(*param_1 + 0x13f) & 0x10) == 0)) {
              uStack_120 = 1;
              fn_8268AFB0(auStack_11c,lbl_831E7E64);
              bVar30 = *(byte *)(param_1[0x32] + 0x28);
              uVar25 = *(ushort *)(param_1[0x32] + 0x2a);
              bVar1 = *(byte *)(*param_1 + 0x13d);
              puVar12 = (uint *)fn_8278C028();
              puVar12 = (uint *)fn_827553F0(*(void **)(*param_1 + 0xc),
                                            (void *)((*puVar12 & 0xfffffffc) + 8),
                                            (void *)(-(uint)((bVar30 & 1) != 0) & 2 |
                                                     (uint)((bVar30 >> 1 & 1) != 0) |
                                                    -(uint)((bVar1 >> 5 & 1) != 0) & 0x10),
                                            (uVar25 >> 0xc & 1) == 0,&uStack_120);
              if (*(int **)(*param_1 + 0x10) == (int *)0x0) {
                bVar7 = true;
                uVar10 = fn_8268B330(&uStack_180);
              }
              else {
                bVar8 = true;
                uVar10 = (**(code **)(**(int **)(*param_1 + 0x10) + 0x24))(&uStack_178);
              }
              fn_8268C750(&uStack_1a0,uVar10);
              bVar6 = !bVar7;
              if (!bVar6) {
                bVar7 = false;
                lVar22 = ((ulonglong)uStack_180 & 0xfffffffc) + 4;
                do {
                  puVar17 = (uint *)lVar22;
                  uVar21 = (ulonglong)*puVar17;
                  if (in_RESERVE != '\0') {
                    uVar24 = storeWordConditionalIndexed(uVar21 - 1,0,lVar22);
                    *puVar17 = uVar24;
                    bVar6 = true;
                  }
                } while (!bVar6);
                if (uVar21 == 1) {
                  fn_8267BE38((uint)((ulonglong)uStack_180 & 0xfffffffc));
                }
              }
              bVar30 = !bVar8 << 1;
              if (bVar8) {
                bVar8 = false;
                lVar22 = ((ulonglong)uStack_178 & 0xfffffffc) + 4;
                do {
                  puVar17 = (uint *)lVar22;
                  uVar21 = (ulonglong)*puVar17;
                  if (in_RESERVE != '\0') {
                    uVar24 = storeWordConditionalIndexed(uVar21 - 1,0,lVar22);
                    *puVar17 = uVar24;
                    bVar30 = 2;
                  }
                } while (!(bool)(bVar30 >> 1));
                bVar30 = (uVar21 == 1) << 1;
                if (uVar21 == 1) {
                  fn_8267BE38((uint)((ulonglong)uStack_178 & 0xfffffffc));
                }
              }
              (**(code **)(**(int **)(param_1[0x140] + 0xc) + 0x44))(&uStack_19c);
              uVar10 = (**(code **)(**(int **)(param_1[0x140] + 0xc) + 0x38))();
              uVar21 = (ulonglong)uStack_19c;
              uVar5 = (ulonglong)uStack_1a0;
              puVar17 = (uint *)fn_8278C028(param_1[0x32]);
              fn_82683F88((ulonglong)(uint)param_1[0x24f] + 0xc,0xffffffff82015b78,
                          ((ulonglong)*puVar17 & 0xfffffffc) + 8,(char)*(undefined2 *)(piVar11 + 2),
                          *(undefined2 *)(piVar11 + 2),(uVar5 & 0xfffffffc) + 8,uVar10,
                          (uVar21 & 0xfffffffc) + 8);
              *(byte *)(*param_1 + 0x13f) = *(byte *)(*param_1 + 0x13f) | 0x10;
              lVar22 = ((ulonglong)uStack_19c & 0xfffffffc) + 4;
              do {
                puVar17 = (uint *)lVar22;
                uVar21 = (ulonglong)*puVar17;
                if (in_RESERVE != '\0') {
                  uVar24 = storeWordConditionalIndexed(uVar21 - 1,0,lVar22);
                  *puVar17 = uVar24;
                  bVar30 = 2;
                }
              } while (!(bool)(bVar30 >> 1 & 1));
              bVar30 = (uVar21 == 1) << 1;
              if (uVar21 == 1) {
                fn_8267BE38((uint)((ulonglong)uStack_19c & 0xfffffffc));
              }
              lVar22 = ((ulonglong)uStack_1a0 & 0xfffffffc) + 4;
              do {
                puVar17 = (uint *)lVar22;
                uVar21 = (ulonglong)*puVar17;
                if (in_RESERVE != '\0') {
                  uVar24 = storeWordConditionalIndexed(uVar21 - 1,0,lVar22);
                  *puVar17 = uVar24;
                  bVar30 = 2;
                }
              } while (!(bool)(bVar30 >> 1 & 1));
              if (uVar21 == 1) {
                fn_8267BE38((uint)((ulonglong)uStack_1a0 & 0xfffffffc));
              }
              if ((puVar12 != (uint *)0x0) &&
                 (uVar24 = *puVar12, *puVar12 = (uint)((ulonglong)uVar24 - 1),
                 (ulonglong)uVar24 - 1 == 0)) {
                fn_826C6368(puVar12);
                fn_8267BE38((uint)puVar12);
              }
              fn_8268AFD8((int)auStack_11c);
            }
            dVar43 = (double)(**(code **)(**(int **)(param_1[0x140] + 0xc) + 0x20))
                                       (*(int **)(param_1[0x140] + 0xc),param_1[0x143]);
            dVar43 = dVar43 * (double)(float)param_1[0x142];
            goto LAB_8279f298;
          }
          param_1[0x144] = (int)(float)dVar42;
          param_1[0x143] = -1;
        }
        if (*piVar29 == 0) {
          dVar43 = (double)(float)param_1[8];
          if (dVar43 <= dVar42) {
            iVar13 = (int)(dVar43 - dVar41);
          }
          else {
            iVar13 = (int)(dVar43 + dVar41);
          }
        }
        else {
          dVar43 = dVar42;
          if (*(char *)(param_1 + 0x2d) != '\0') {
            if (*piVar29 != 0) {
              piVar16 = *(int **)(*(int *)(param_1[5] + 0x14) + 0xc);
              dVar42 = (double)(**(code **)(*piVar16 + 0x24))
                                         (piVar16,param_1[6],*(undefined2 *)(piVar11 + 2));
            }
            dVar42 = (double)(float)(dVar42 * (double)(float)param_1[0x142]);
          }
          dVar31 = (double)(float)(dVar42 + (double)(float)param_1[8]);
          dVar42 = dVar43;
          if (dVar31 <= dVar43) {
            iVar13 = (int)(dVar31 - dVar41);
          }
          else {
            iVar13 = (int)(dVar31 + dVar41);
          }
        }
        dVar43 = (double)(float)param_1[0x144];
        param_1[0x145] = iVar13;
        if (dVar43 <= dVar42) {
          dVar43 = dVar43 - dVar41;
        }
        else {
          dVar43 = dVar43 + dVar41;
        }
        param_1[0x146] = (int)dVar43;
        uVar24 = -(uint)(*(char *)(param_1 + 0x14a) == '\0') & (int)dVar43;
        goto LAB_8279f458;
      }
      param_1[0x32] = *piVar11;
      piVar16 = (int *)fn_8279E2A8(*param_1,param_1 + 0x31,*(short *)(piVar11 + 2) == 0);
      if (piVar16 != (int *)0x0) {
        *piVar16 = *piVar16 + 1;
      }
      puVar12 = (uint *)param_1[0x141];
      if ((puVar12 != (uint *)0x0) &&
         (uVar24 = *puVar12, *puVar12 = (uint)((ulonglong)uVar24 - 1), (ulonglong)uVar24 - 1 == 0))
      {
        fn_826C6368(puVar12);
        fn_8267BE38((uint)puVar12);
      }
      param_1[0x141] = (int)piVar16;
      if (piVar16 != (int *)0x0) goto LAB_8279eebc;
    }
    else {
      param_1[0x32] = *piVar11;
      uStack_138 = (ulonglong)*(uint *)((int)pvVar15 + 0x18);
      dVar43 = (double)uStack_138;
      if (dVar43 <= dVar42) {
        dVar43 = dVar43 - dVar41;
      }
      else {
        dVar43 = dVar43 + dVar41;
      }
      uVar24 = (uint)dVar43;
      lStack_140 = (longlong)(int)uVar24;
      dVar43 = (double)(float)param_1[8];
      param_1[0x146] = uVar24;
      param_1[0x144] = (int)(float)((double)lStack_140 + dVar35);
      if (dVar43 <= dVar42) {
        dVar43 = dVar43 - dVar41;
      }
      else {
        dVar43 = dVar43 + dVar41;
      }
      param_1[0x145] = (int)dVar43;
      param_1[0x143] = -1;
      *(undefined1 *)(param_1 + 0x14a) = 0;
      *(undefined1 *)((int)param_1 + 0x529) = 0;
LAB_8279f458:
      param_1[0x147] = uVar24;
      param_1[0x148] = param_1[0x145] + param_1[0x11];
      cVar20 = fn_8279D630(param_1);
      if (cVar20 == '\0') {
        iVar13 = *piVar29;
        if (iVar13 != 0) {
          uVar24 = param_1[0x145];
          if ((int)uVar24 < 0) {
            uVar24 = (uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f);
            *(ushort *)(iVar13 + 6) = *(ushort *)(iVar13 + 6) | 0x40;
          }
          else {
            *(ushort *)(iVar13 + 6) = *(ushort *)(iVar13 + 6) & 0xffbf;
          }
          *(short *)(iVar13 + 2) = (short)uVar24;
        }
        iVar13 = param_1[0x27];
        iVar23 = param_1[0x25];
        piVar16 = param_1 + 0x25;
        iVar28 = iVar13 * 8 + iVar23;
        *(undefined2 *)(iVar28 + 4) = 0;
        *(undefined2 *)(iVar28 + 6) = 0;
        *(short *)(iVar13 * 8 + iVar23) = (short)param_1[0x143];
        uVar21 = fn_8279A400((int)piVar29);
        if ((uVar21 & 0xff) != 0) {
          *(ushort *)(iVar28 + 6) = *(ushort *)(iVar28 + 6) | 4;
        }
        if (pvVar15 == (void *)0x0) {
          iVar13 = *(int *)(param_1[0x32] + 0x20);
          fn_82755510((double)(float)param_1[0x149],iVar28);
          piVar3 = (int *)param_1[0x141];
          if (piVar3 != (int *)param_1[5]) {
            iVar23 = param_1[0x27] * 8 + *piVar16;
            *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x4000;
            iVar23 = param_1[0x27] * 8 + *piVar16;
            *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x2000;
            *(int **)(param_1[0x26] + param_1[0x29] * 4) = piVar3;
            param_1[0x29] = param_1[0x29] + 1;
            *piVar3 = *piVar3 + 1;
          }
          if (iVar13 != param_1[10]) {
            iVar23 = param_1[0x27] * 8 + *piVar16;
            *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x4000;
            iVar23 = param_1[0x27] * 8 + *piVar16;
            *(ushort *)(iVar23 + 6) = *(ushort *)(iVar23 + 6) | 0x1000;
            *(int *)(param_1[0x26] + param_1[0x29] * 4) = iVar13;
            param_1[0x29] = param_1[0x29] + 1;
          }
          sVar2 = *(short *)(piVar11 + 2);
          if (sVar2 == (ushort)((-(ushort)((*(byte *)(*(int *)(*param_1 + 8) + 0x20) & 2) != 0) & 3)
                               + 10)) {
            if (sVar2 == 0) goto LAB_8279f84c;
            *(ushort *)(iVar28 + 4) = *(ushort *)(iVar28 + 4) & 0xfff | 0x1000;
LAB_8279f868:
            *(ushort *)(iVar28 + 6) = *(ushort *)(iVar28 + 6) | 0x300;
            param_1[0x146] = 0;
            *(undefined1 *)((int)param_1 + 0xb5) = 1;
            if (piVar11[1] == 0) goto LAB_8279f888;
          }
          else {
            if (sVar2 == 0) {
LAB_8279f84c:
              *(ushort *)(iVar28 + 4) = *(ushort *)(iVar28 + 4) & 0xfff;
              goto LAB_8279f868;
            }
            if ((*(char *)(param_1 + 0x14a) == '\0') && (*(char *)((int)param_1 + 0x529) == '\0')) {
LAB_8279f820:
              param_1[0x2b] = 0;
              param_1[0x12] = param_1[0x147] + param_1[0x148];
            }
            else {
              uVar25 = *(ushort *)(iVar28 + 6) | 2;
              *(ushort *)(iVar28 + 6) = uVar25;
              if (param_1[0x143] < 0) {
LAB_8279f7f0:
                *(ushort *)(iVar28 + 6) = uVar25 | 0x200;
              }
              else {
                fStack_190 = (float)dVar42;
                fStack_184 = (float)dVar42;
                fStack_18c = (float)dVar42;
                fStack_188 = (float)dVar42;
                (**(code **)(**(int **)(param_1[0x140] + 0xc) + 0x30))
                          (*(int **)(param_1[0x140] + 0xc),param_1[0x143],&fStack_190);
                if ((fStack_188 <= fStack_190) || (bVar6 = false, fStack_184 <= fStack_18c)) {
                  bVar6 = true;
                }
                if (bVar6) {
                  uVar25 = *(ushort *)(iVar28 + 6);
                  goto LAB_8279f7f0;
                }
              }
              param_1[0x2a] = param_1[0x2a] + 1;
              if (*(char *)(param_1 + 0x14a) == '\0') goto LAB_8279f820;
              param_1[0x2b] = param_1[0x2b] + 1;
            }
            *(ushort *)(iVar28 + 4) = *(ushort *)(iVar28 + 4) & 0xfff | 0x1000;
LAB_8279f888:
            fn_8279A488(piVar29,(void *)param_1[0x140],(float)param_1[0x142]);
          }
          if ((*(byte *)(param_1[0x32] + 0x28) & 4) == 0) {
            uVar25 = *(ushort *)(iVar28 + 6) & 0xfbff;
          }
          else {
            uVar25 = *(ushort *)(iVar28 + 6) | 0x400;
          }
          *(ushort *)(iVar28 + 6) = uVar25;
          if ((*(ushort *)(param_1[0x32] + 0x2a) & 0x100) == 0) {
LAB_8279f8e4:
            bVar6 = false;
          }
          else {
            uVar24 = fn_8268ACE8((void *)(param_1[0x32] + 0x10));
            bVar6 = true;
            if (uVar24 == 0) goto LAB_8279f8e4;
          }
          if (bVar6) {
            uVar25 = *(ushort *)(iVar28 + 6) | 0x80;
          }
          else {
            uVar25 = *(ushort *)(iVar28 + 6) & 0xff7f;
          }
          *(ushort *)(iVar28 + 6) = uVar25;
          piVar3 = (int *)param_1[0x141];
          if (piVar3 != (int *)0x0) {
            *piVar3 = *piVar3 + 1;
          }
          puVar12 = (uint *)param_1[5];
          if ((puVar12 != (uint *)0x0) &&
             (uVar24 = *puVar12, *puVar12 = (uint)((ulonglong)uVar24 - 1),
             (ulonglong)uVar24 - 1 == 0)) {
            fn_826C6368(puVar12);
            fn_8267BE38((uint)puVar12);
          }
          param_1[5] = param_1[0x141];
          param_1[10] = iVar13;
          *(byte *)(param_1 + 0x2d) = *(byte *)(param_1[0x32] + 0x28) >> 3 & 1;
        }
        else {
          iVar13 = param_1[0x27] * 8 + *piVar16;
          *(ushort *)(iVar13 + 6) = *(ushort *)(iVar13 + 6) | 0x4000;
          iVar13 = param_1[0x27] * 8 + *piVar16;
          *(ushort *)(iVar13 + 6) = *(ushort *)(iVar13 + 6) | 0x800;
          *(void **)(param_1[0x26] + param_1[0x29] * 4) = pvVar15;
          param_1[0x29] = param_1[0x29] + 1;
          *(int *)((int)pvVar15 + 4) = *(int *)((int)pvVar15 + 4) + 1;
          *(ushort *)(iVar28 + 4) = (short)param_1[0xb9] << 0xc | *(ushort *)(iVar28 + 4) & 0xfff;
          fStack_198 = (float)dVar42;
          fStack_194 = (float)dVar42;
          *(undefined1 *)(param_1 + 0x2d) = 0;
          _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z((int)pvVar15 + 0x20,&fStack_170,&fStack_198);
          fVar44 = -fStack_16c;
          fStack_194 = fStack_16c;
          fStack_198 = fStack_170;
          fVar4 = (float)param_1[0x14];
          if ((float)param_1[0x14] <= fVar44) {
            fVar4 = fVar44;
          }
          param_1[0x14] = (int)fVar4;
          uStack_150 = (ulonglong)*(uint *)((int)pvVar15 + 0x1c);
          fVar4 = (float)uStack_150 - fVar44;
          if ((float)uStack_150 - fVar44 < (float)param_1[0x15]) {
            fVar4 = (float)param_1[0x15];
          }
          param_1[0x15] = (int)fVar4;
          param_1[0x2b] = 0;
          param_1[0x12] = param_1[0x147] + param_1[0x148];
          if ((*(ushort *)(param_1[0x32] + 0x2a) & 0x100) == 0) {
LAB_8279f620:
            bVar6 = false;
          }
          else {
            uVar24 = fn_8268ACE8((void *)(param_1[0x32] + 0x10));
            bVar6 = true;
            if (uVar24 == 0) goto LAB_8279f620;
          }
          if (bVar6) {
            uVar25 = *(ushort *)(iVar28 + 6) | 0x80;
          }
          else {
            uVar25 = *(ushort *)(iVar28 + 6) & 0xff7f;
          }
          *(ushort *)(iVar28 + 6) = uVar25;
        }
        if (*(short *)(piVar11 + 2) == 9) {
          uVar24 = param_1[0xb8];
          if (uVar24 < (uint)param_1[0xb7]) {
            iVar13 = *(int *)(uVar24 * 4 + (int)lVar9);
            param_1[0xb8] = uVar24 + 1;
            iVar13 = iVar13 * 0x14;
            if (iVar13 <= param_1[0x148]) goto LAB_8279fa1c;
            lStack_130 = (longlong)(iVar13 - param_1[0x148]);
            fVar44 = (float)lStack_130;
          }
          else {
            dVar43 = fn_82F68918((double)(float)((double)(float)((double)(float)param_1[0x149] *
                                                                 dVar40 + dVar39) * dVar38));
            lStack_160 = (longlong)param_1[0x148];
            dVar31 = (double)(float)((double)(float)dVar43 * dVar37);
            dVar43 = fn_82F68918((double)(float)((double)(float)((double)lStack_160 + dVar31) /
                                                dVar31));
            lStack_158 = (longlong)param_1[0x148];
            fVar44 = (float)((double)(float)dVar43 * dVar31) - (float)lStack_158;
          }
          param_1[0x144] = (int)fVar44;
        }
LAB_8279fa1c:
        uVar25 = *(ushort *)(iVar28 + 4);
        *piVar29 = iVar28;
        param_1[0x13] = (uint)(uVar25 >> 0xc) + param_1[0x13];
        uVar25 = *(ushort *)(piVar11 + 2);
        param_1[8] = param_1[0x144];
        param_1[7] = param_1[0x143];
        param_1[0x11] = param_1[0x148];
        param_1[6] = (uint)uVar25;
        if ((*(ushort *)(param_1[0x32] + 0x2a) >> 1 & 1) != 0) {
          lStack_148 = (longlong)*(short *)(param_1[0x32] + 0x24);
          param_1[8] = (int)((float)lStack_148 + (float)param_1[0x144]);
        }
        param_1[9] = param_1[0x146];
        if ((*piVar16 == 0) || (bVar6 = false, (uint)param_1[0x28] <= (uint)param_1[0x27])) {
          bVar6 = true;
        }
        if (!bVar6) {
          param_1[0x27] = param_1[0x27] + 1;
        }
      }
    }
    fn_8279A300(piVar29,param_1[0xb9]);
  } while( true );
}
