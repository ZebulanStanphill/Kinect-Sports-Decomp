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

extern int dataCacheBlockClearToZero();
extern int dataCacheBlockTouch();
extern int fn_82C75948();
extern int fn_82C75B70();
extern void fn_82C8B9D8();
extern int fn_82CC46D0();
extern void fn_82CC52A8();
extern int fn_830D95E8();
extern int fn_830D96C8();
extern int fn_830D97A0();
extern int fn_830DBB28();
extern int fn_830E2088();
extern int fn_830E2148();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 fn_830D9A40(int param_1,void *param_2,int *param_3,int param_4,uint param_5,uint param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  ushort uVar10;
  longlong lVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  int iVar20;
  short sVar21;
  short sVar24;
  int iVar22;
  int iVar23;
  ulonglong uVar25;
  short sVar29;
  int iVar26;
  uint uVar27;
  uint uVar28;
  longlong lVar30;
  uint *puVar31;
  int iVar32;
  longlong lVar33;
  uint uVar35;
  uint uVar36;
  ulonglong uVar34;
  ushort *puVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  longlong lVar41;
  int iVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  uint uStack0000003c;
  uint uStack_918;
  uint uStack_908;
  undefined4 uStack_900;
  uint uStack_8fc;
  uint uStack_8f0;
  int iStack_8ec;
  undefined1 auStack_880 [640];
  undefined1 auStack_600 [592];
  undefined1 auStack_3b0 [792];
  
  puVar19 = *(ulonglong **)((int)param_2 + 0x520);
  if (((*(int *)(param_1 + 0xecc) == 0) || (*(int *)(param_1 + 0xed0) == 0)) ||
     (*(int *)(param_1 + 0xed4) == 0)) {
    return 1;
  }
  param_3[9] = (int)auStack_600;
  param_3[10] = (int)auStack_880;
  param_3[0xb] = (int)auStack_3b0;
  uVar2 = *(ushort *)((int)param_2 + 0x4a);
  uVar3 = *(ushort *)((int)param_2 + 0x4c);
  uVar10 = *(ushort *)((int)param_2 + 0x32) >> 1;
  if (param_4 == 0) {
    iVar20 = 0;
    iVar16 = 0;
    param_3[5] = *(int *)(param_1 + 0x56f8);
    param_3[6] = *(int *)(param_1 + 0x5704);
    *param_3 = 0;
    param_3[1] = 0;
    *(undefined2 *)(param_3 + 4) = 0;
  }
  else {
    iVar15 = (param_4 + 0x5c) * 0x10;
    param_3[5] = *(int *)(iVar15 + (int)param_2);
    puVar19 = puVar19 + uVar10 * param_5;
    iVar20 = (uint)uVar2 * 0x10 * param_5;
    iVar16 = (uint)uVar3 * 8 * param_5;
    param_3[6] = *(int *)((int)param_2 + iVar15 + 4);
    param_3[7] = *(int *)((int)param_2 + iVar15 + 8);
    param_3[8] = *(int *)((int)param_2 + iVar15 + 0xc);
    *param_3 = (uint)uVar10 * 4 * param_5;
    param_3[1] = uVar10 * param_5;
    *(short *)(param_3 + 4) = (short)param_5 << 1;
  }
  *(undefined2 *)((int)param_3 + 0x12) = 0;
  uStack0000003c = param_6;
  if (param_5 < param_6) {
    do {
      uStack_918 = (uint)uVar10;
      param_3[2] = iVar20;
      param_3[3] = iVar16;
      uStack_908 = 0;
      *(undefined2 *)((int)param_3 + 0x12) = 0;
      puVar18 = puVar19;
      if (uVar10 != 0) {
        do {
          uVar4 = *(ushort *)((int)param_3 + 0x12);
          puVar19 = puVar18 + 1;
          uVar38 = *puVar18;
          lVar33 = (ulonglong)*(uint *)((int)param_2 + 0x1d0) + (ulonglong)(uint)param_3[2];
          uVar25 = (ulonglong)*(ushort *)((int)param_2 + 0x4a);
          uVar39 = uVar38 >> 0x37 & 1;
          uVar40 = 0;
          lVar30 = ((longlong)*(short *)(((uVar4 >> 1 & 7) + 0x24c) * 2 + (int)param_2) & 0x3ffffffU
                   ) * 0x40;
          lVar11 = ((longlong)*(short *)(((uVar4 >> 1 & 0xf) + 0x254) * 2 + (int)param_2) &
                   0x3ffffffU) * 0x40;
          dataCacheBlockTouch(lVar30 + lVar33);
          dataCacheBlockTouch(lVar30 + uVar25 + lVar33);
          dataCacheBlockTouch(lVar30 + uVar25 * 2 + lVar33);
          dataCacheBlockTouch(lVar30 + uVar25 * 3 + lVar33);
          dataCacheBlockTouch(lVar11 + (ulonglong)(uint)param_3[3] +
                                       (ulonglong)*(uint *)((int)param_2 + 0x1e0));
          dataCacheBlockTouch(lVar11 + (ulonglong)*(uint *)((int)param_2 + 0x1e4) +
                                       (ulonglong)(uint)param_3[3]);
          iVar15 = (int)uVar39;
          puVar31 = (uint *)(*param_3 * 4 + *(int *)((int)param_2 + 0x15c));
          if (iVar15 == 0) {
            uVar5 = *(ushort *)((int)param_2 + 0x32);
            uStack_900 = *puVar31;
            puVar31 = puVar31 + 1;
            uStack_8fc = *puVar31;
            uVar25 = (ulonglong)(uint)((int)uStack_900 >> 0xf ^ (int)uStack_900 >> 0xe);
            uVar28 = (puVar31 + uVar5)[-1];
            uVar27 = puVar31[uVar5];
            uVar43 = (ulonglong)(uint)((int)uStack_8fc >> 0xf ^ (int)uStack_8fc >> 0xe);
            uVar34 = (ulonglong)(uint)((int)uVar28 >> 0xf ^ (int)uVar28 >> 0xe);
            uVar44 = (ulonglong)(uint)((int)uVar27 >> 0xf ^ (int)uVar27 >> 0xe);
            uVar40 = (uVar44 & 1) << 2 | (uVar34 & 1) << 3 | (uVar43 & 1) << 4 | (uVar25 & 1) << 5;
            if ((uVar44 & 1) + (uVar34 & 1) + (uVar43 & 1) + (uVar25 & 1) == 0) {
              sVar29 = (short)uStack_900;
              uVar35 = (uint)sVar29;
              sVar24 = (short)uStack_8fc;
              sVar21 = (short)uVar28;
              sVar17 = (short)uVar27;
              uVar36 = (int)sVar24;
              if ((sVar24 <= sVar29) && (uVar36 = uVar35, sVar24 < sVar29)) {
                uVar35 = (int)sVar24;
              }
              uVar12 = (int)sVar21;
              if (((int)sVar21 <= (int)uVar36) && (uVar12 = uVar36, (int)sVar21 < (int)uVar35)) {
                uVar35 = (int)sVar21;
              }
              uVar36 = (int)sVar17;
              if (((int)sVar17 <= (int)uVar12) && (uVar36 = uVar12, (int)sVar17 < (int)uVar35)) {
                uVar35 = (int)sVar17;
              }
              uVar12 = (((int)sVar17 - uVar35) - uVar36) + (int)sVar21 + (int)sVar24 + (int)sVar29;
              iVar14 = (int)uStack_900 >> 0x10;
              iVar42 = (int)uStack_8fc >> 0x10;
              iVar9 = (int)uVar28 >> 0x10;
              iVar32 = (int)uVar27 >> 0x10;
              iVar23 = iVar42;
              iVar26 = iVar14;
              if ((iVar42 <= iVar14) && (iVar23 = iVar14, iVar42 < iVar14)) {
                iVar26 = iVar42;
              }
              iVar22 = iVar9;
              if ((iVar9 <= iVar23) && (iVar22 = iVar23, iVar9 < iVar26)) {
                iVar26 = iVar9;
              }
              iVar23 = iVar32;
              if ((iVar32 <= iVar22) && (iVar23 = iVar22, iVar32 < iVar26)) {
                iVar26 = iVar32;
              }
              uVar28 = param_3[4];
              iVar22 = *(int *)((int)param_2 + 0x6b4);
              iVar6 = *(int *)((int)param_2 + 0x6b0);
              uVar27 = ((iVar32 - iVar26) - iVar23) + iVar9 + iVar42 + iVar14;
              uVar25 = ((longlong)((int)uVar27 >> 1) +
                        (ulonglong)((int)uVar27 < 0 && (uVar27 & 1) != 0) & 0xffff) << 0x10 |
                       (longlong)((int)uVar12 >> 1) +
                       (ulonglong)((int)uVar12 < 0 && (uVar12 & 1) != 0) & 0xffffffff0000ffff;
              if ((((iVar22 + (uVar28 & 0x7ffffff) * -0x20) - (iVar23 << 0x10 | uVar36 & 0xffff) |
                   (uVar28 - 0x800) * 0x20 + (iVar26 << 0x10 | uVar35 & 0xffff) + iVar6) &
                  0x80008000) != 0) {
                lVar11 = 3;
                puVar31 = &uStack_8f0;
                do {
                  uVar27 = puVar31[-1];
                  if ((((iVar22 + (uVar28 & 0x7ffffff) * -0x20) - uVar27 |
                       uVar28 * 0x20 + (uVar27 & 0x8000) * -2 + uVar27 + iVar6) & 0x80008000) != 0)
                  {
                    if (*(int *)((int)param_2 + 0x490) == 7) {
                      uVar27 = fn_830D95E8(param_2,uVar27,param_3);
                    }
                    else {
                      sVar17 = (short)uVar27;
                      uVar35 = (uint)sVar17;
                      iVar14 = (int)uVar27 >> 0x10;
                      uVar27 = (uint)uVar4 * 0x20 + (int)sVar17 & 0xfffffffc;
                      iVar42 = (uint)uVar5 * 0x20;
                      uVar36 = (uint)*(ushort *)(param_3 + 4) * 0x20 + iVar14 & 0xfffffffc;
                      if ((int)uVar27 < -0x40) {
                        uVar35 = ((int)sVar17 - uVar27) - 0x40;
                      }
                      else if (iVar42 < (int)uVar27) {
                        uVar35 = (iVar42 - uVar27) + (int)sVar17;
                      }
                      if ((int)uVar36 < -0x40) {
                        iVar14 = (iVar14 - uVar36) + -0x40;
                      }
                      else if ((int)((uint)*(ushort *)((int)param_2 + 0x34) << 5) < (int)uVar36) {
                        iVar14 = ((uint)*(ushort *)((int)param_2 + 0x34) * 0x20 - uVar36) + iVar14;
                      }
                      uVar27 = iVar14 << 0x10 | uVar35 & 0xffff;
                    }
                  }
                  lVar11 = lVar11 + -1;
                  puVar31 = puVar31 + -1;
                  *puVar31 = uVar27;
                } while (-1 < lVar11);
              }
            }
            else {
              uVar25 = fn_830D97A0(param_2,param_3,&uStack_900,uVar40);
              if ((int)uVar25 == 0x4000) goto LAB_830d9f64;
            }
LAB_830da088:
            uVar28 = (int)uVar25 >> 0x10;
            uVar27 = (int)((uint)*(byte *)((int)param_2 + ((int)(short)uVar25 & 3U) + 0x134) +
                          (int)(short)uVar25) >> 1;
            uVar43 = (ulonglong)(int)uVar27;
            uVar28 = (int)(*(byte *)((int)param_2 + (uVar28 & 3) + 0x134) + uVar28) >> 1;
            uVar34 = (ulonglong)(int)uVar28;
            if (*(char *)((int)param_2 + 0x1f) != '\0') {
              uVar43 = (uVar27 >> 0x1f) + uVar43 & 0xfffffffe;
              uVar34 = (uVar28 >> 0x1f) + uVar34 & 0xfffffffe;
            }
            uVar34 = (uVar34 & 0xffff) << 0x10 | uVar43 & 0xffffffff0000ffff;
            iVar42 = param_3[1];
            if (*(char *)((int)param_2 + 0x20) != '\0') {
              if (*(int *)((int)param_2 + 0x490) == 7) {
                *(int *)(iVar42 * 4 + *(int *)((int)param_2 + 0x178)) = (int)uVar25;
              }
              else {
                uVar13 = fn_82C75B70(param_2,4,0,uVar25,param_3);
                *(undefined4 *)(iVar42 * 4 + *(int *)((int)param_2 + 0x178)) = uVar13;
              }
            }
            iVar14 = (int)uVar34;
            if (*(int *)((int)param_2 + 0x490) == 7) {
              *(int *)(iVar42 * 4 + *(int *)((int)param_2 + 0x160)) = iVar14;
              if (((((ulonglong)*(uint *)((int)param_2 + 0x6bc) +
                    ((ulonglong)(uint)param_3[4] & 0xfffffff) * -0x10) - uVar34 |
                   ((ulonglong)(uint)param_3[4] & 0xfffffff) * 0x10 +
                   (ulonglong)*(uint *)((int)param_2 + 0x6b8) + (uVar43 & 0x8000) * -2 + uVar34) &
                  0x80008000) != 0) {
                if (*(int *)((int)param_2 + 0x490) == 7) {
                  iVar14 = fn_830D96C8(param_2,iVar14,param_3);
                }
                else {
                  iVar14 = fn_82C75B70(param_2,4,0,uVar34,param_3);
                }
              }
            }
            else {
              if (((((ulonglong)*(uint *)((int)param_2 + 0x6bc) +
                    ((ulonglong)(uint)param_3[4] & 0xfffffff) * -0x10) - uVar34 |
                   ((ulonglong)(uint)param_3[4] & 0xfffffff) * 0x10 +
                   (ulonglong)*(uint *)((int)param_2 + 0x6b8) + (uVar43 & 0x8000) * -2 + uVar34) &
                  0x80008000) != 0) {
                uVar34 = fn_82C75B70(param_2,4,0,uVar34,param_3);
              }
              *(int *)(iVar42 * 4 + *(int *)((int)param_2 + 0x160)) = (int)uVar34;
              iVar14 = (int)uVar34;
            }
          }
          else {
            uStack_900 = *puVar31;
            uVar25 = (ulonglong)uStack_900;
            if (uStack_900 != 0x4000) {
              if (((((ulonglong)*(uint *)((int)param_2 + 0x6b4) +
                    ((ulonglong)(uint)param_3[4] & 0x7ffffff) * -0x20) - uVar25 |
                   ((ulonglong)(uint)param_3[4] & 0x7ffffff) * 0x20 +
                   (ulonglong)*(uint *)((int)param_2 + 0x6b0) +
                   ((ulonglong)uStack_900 & 0x8000) * -2 + uVar25) & 0x80008000) != 0) {
                if (*(int *)((int)param_2 + 0x490) == 7) {
                  uStack_900 = fn_830D95E8(param_2,uStack_900,param_3);
                }
                else {
                  sVar17 = (short)uStack_900;
                  uVar36 = (uint)sVar17;
                  iVar14 = (int)uStack_900 >> 0x10;
                  uVar28 = (uint)uVar4 * 0x20 + (int)sVar17 & 0xfffffffc;
                  iVar42 = (uint)*(ushort *)((int)param_2 + 0x32) * 0x20;
                  uVar27 = (uint)*(ushort *)(param_3 + 4) * 0x20 + iVar14 & 0xfffffffc;
                  if ((int)uVar28 < -0x40) {
                    uVar36 = ((int)sVar17 - uVar28) - 0x40;
                  }
                  else if (iVar42 < (int)uVar28) {
                    uVar36 = (iVar42 - uVar28) + (int)sVar17;
                  }
                  if ((int)uVar27 < -0x40) {
                    iVar14 = (iVar14 - uVar27) + -0x40;
                  }
                  else if ((int)((uint)*(ushort *)((int)param_2 + 0x34) << 5) < (int)uVar27) {
                    iVar14 = ((uint)*(ushort *)((int)param_2 + 0x34) * 0x20 - uVar27) + iVar14;
                  }
                  uStack_900 = iVar14 << 0x10 | uVar36 & 0xffff;
                }
              }
              goto LAB_830da088;
            }
            uVar40 = 0x3c;
LAB_830d9f64:
            if (*(int *)(*(int *)((int)param_2 + 0x160) + param_3[1] * 4) != 0x4000) {
              return 1;
            }
            uVar40 = uVar40 | 3;
            iVar14 = iStack_8ec;
            if (*(char *)((int)param_2 + 0x20) != '\0') {
              *(undefined4 *)(*(int *)((int)param_2 + 0x178) + param_3[1] * 4) = 0;
            }
          }
          iStack_8ec = iVar14;
          uVar25 = uVar38 >> 0x30 & 0x3f;
          if (((iVar15 == 0) || (uVar25 != 0)) || ((uVar40 & 3) != 0)) {
            iVar14 = (int)param_2 + 0x6c6;
            lVar11 = ((uVar38 >> 0x38 & 0x3f) + (uVar38 >> 0x38 & 0x3f) * 4) * 4 +
                     (ulonglong)*(uint *)((int)param_2 + 0x184);
            if (((uVar40 & 0x20) == 0) && (iVar15 == 1)) {
              uVar28 = (int)(*((unsigned short *)(&(uStack_900)) + 1)) & 3;
              uVar27 = (int)(short)(*((unsigned short *)(&(uStack_900)) + 0)) & 3;
              lVar30 = (longlong)((int)(short)(*((unsigned short *)(&(uStack_900)) + 0)) >> 2) *
                       (longlong)(int)(uint)*(ushort *)((int)param_2 + 0x5a) +
                       (longlong)((int)(*((unsigned short *)(&(uStack_900)) + 1)) >> 2) +
                       (ulonglong)*(uint *)((int)param_2 + 0x1d0) + (ulonglong)(uint)param_3[2];
              if (*(char *)((int)param_2 + 0x30) == '\x01') {
                iVar15 = (**(code **)(((uVar28 + 0x2c) * 4 + uVar27) * 4 + (int)param_2))();
                if (iVar15 != 0) {
                  fn_82CC46D0(lVar30,*(undefined2 *)((int)param_2 + 0x5a),param_3[0xb],uVar28,uVar27
                              ,*(undefined1 *)((int)param_2 + 0x23),1);
                }
              }
              else {
                (**(code **)(((uVar28 + 0x30) * 4 + uVar27) * 4 + (int)param_2))
                          (lVar30,*(ushort *)((int)param_2 + 0x5a),param_3[0xb],param_2,1);
              }
              uVar39 = 2;
              iVar14 = (int)param_2 + 0x6c0;
            }
            uVar43 = 0;
            do {
              iVar42 = (int)uVar43;
              iVar15 = iVar42 >> 2;
              lVar33 = (longlong)iVar15;
              uVar39 = uVar39 - lVar33;
              lVar30 = (ulonglong)*(uint *)((int)((lVar33 + 2U & 0xffffffff) << 2) + (int)param_3) +
                       (ulonglong)*(uint *)((int)((uVar43 + 0x8c & 0xffffffff) << 2) + (int)param_2)
              ;
              if ((uVar40 & 0x20) == 0) {
                if ((uVar25 & 1) == 0) {
                  if ((int)uVar39 < 2) {
                    iVar9 = (int)((uVar43 & 0xffffffff) << 2);
                    sVar17 = *(short *)((int)&uStack_900 + iVar9);
                    iVar32 = (int)((lVar33 + 0x2dU & 0xffffffff) << 1);
                    sVar21 = *(short *)((int)&uStack_900 + iVar9 + 2);
                    uVar4 = *(ushort *)(iVar32 + (int)param_2);
                    uVar28 = (int)sVar21 & 3;
                    uVar27 = (int)sVar17 & 3;
                    lVar41 = (ulonglong)
                             *(uint *)((int)((lVar33 + 2U & 0xffffffff) << 2) + (int)param_3) +
                             (ulonglong)
                             *(uint *)((int)((uVar43 + 0x74 & 0xffffffff) << 2) + (int)param_2) +
                             (longlong)((int)sVar17 >> 2) * (longlong)(int)(uint)uVar4 +
                             (longlong)((int)sVar21 >> 2);
                    if (*(char *)((int)param_2 + iVar15 + 0x30) == '\x01') {
                      iVar15 = (**(code **)(((uVar28 + 0x2c) * 4 + uVar27) * 4 + (int)param_2))();
                      if (iVar15 != 0) {
                        fn_82CC46D0(lVar41,*(undefined2 *)(iVar32 + (int)param_2),param_3[0xb],
                                    uVar28,uVar27,*(undefined1 *)((int)param_2 + 0x23),0);
                      }
                    }
                    else {
                      (**(code **)(((uVar28 + 0x30) * 4 + uVar27) * 4 + (int)param_2))
                                (lVar41,uVar4,param_3[0xb],param_2,0);
                    }
                  }
                  fn_830E2088(lVar30,(ulonglong)*(byte *)(iVar42 + iVar14) * 4 +
                                     (ulonglong)(uint)param_3[0xb],
                              *(undefined2 *)
                               ((int)((lVar33 + 0x2dU & 0xffffffff) << 1) + (int)param_2));
                }
                else {
                  if ((uVar38 >> 0x2c & 7) == 0) {
                    pvVar7 = (void *)param_3[10];
                    uVar44 = ZEXT48(pvVar7);
                    iVar32 = 0;
                    iVar9 = *(int *)((int)param_2 + 0x1bc);
                    uVar13 = *(undefined4 *)lVar11;
                    uVar8 = ((undefined4 *)lVar11)[1];
                    uVar28 = 0;
                    uVar27 = 0;
                    bVar1 = *(byte *)param_3[6];
                    uVar34 = (ulonglong)bVar1;
                    puVar37 = (ushort *)param_3[5];
                    param_3[6] = (int)((byte *)param_3[6] + 1);
                    dataCacheBlockClearToZero(uVar44);
                    if (uVar34 < 0x80) {
                      if (bVar1 != 0) {
                        do {
                          uVar4 = *puVar37;
                          puVar37 = puVar37 + 1;
                          uVar27 = (uVar4 & 0x3f) + iVar32 & 0x3f;
                          uVar5 = uVar4 >> 7 & 1;
                          bVar1 = *(byte *)(uVar27 + iVar9);
                          iVar32 = uVar27 + 1;
                          uVar27 = *(byte *)((uint)bVar1 + (int)param_2 + 0xa8) | uVar28;
                          *(ushort *)((uint)bVar1 * 2 + (int)pvVar7) =
                               ((uVar4 >> 8) * (short)uVar13 + (short)uVar8 ^ -uVar5) + uVar5;
                          uVar34 = uVar34 - 1;
                          uVar28 = uVar27;
                        } while (uVar34 != 0);
                      }
                      param_3[5] = (int)puVar37;
                    }
                    else {
                      uVar27 = fn_82C75948(param_2,iVar9,(int)param_2 + 0xa8,lVar11,param_3);
                    }
                    if (uVar27 == 0) {
                      fn_82C8B9D8(pvVar7,pvVar7);
                    }
                    else {
                      fn_830DBB28();
                    }
                  }
                  else {
                    uVar44 = (ulonglong)(uint)param_3[9];
                    uVar34 = uVar38 >> 0x28 & 0xf;
                    (**(code **)((((uint)(uVar38 >> 0x2c) & 6) +
                                  (uint)*(byte *)((int)param_2 + (int)uVar34 + 0x140) + 0x9e) * 4 +
                                (int)param_2))(param_2,lVar11,uVar34,param_3);
                  }
                  if ((int)uVar39 < 2) {
                    iVar9 = (int)((uVar43 & 0xffffffff) << 2);
                    sVar17 = *(short *)((int)&uStack_900 + iVar9);
                    iVar32 = (int)(((longlong)iVar15 + 0x2dU & 0xffffffff) << 1);
                    sVar21 = *(short *)((int)&uStack_900 + iVar9 + 2);
                    uVar4 = *(ushort *)(iVar32 + (int)param_2);
                    uVar28 = (int)sVar21 & 3;
                    lVar41 = (ulonglong)
                             *(uint *)((int)(((longlong)iVar15 + 2U & 0xffffffff) << 2) +
                                      (int)param_3) +
                             (ulonglong)
                             *(uint *)((int)((uVar43 + 0x74 & 0xffffffff) << 2) + (int)param_2) +
                             (longlong)((int)sVar17 >> 2) * (longlong)(int)(uint)uVar4 +
                             (longlong)((int)sVar21 >> 2);
                    uVar27 = (int)sVar17 & 3;
                    if (*(char *)((int)param_2 + iVar15 + 0x30) == '\x01') {
                      iVar15 = (**(code **)(((uVar28 + 0x2c) * 4 + uVar27) * 4 + (int)param_2))();
                      if (iVar15 != 0) {
                        fn_82CC46D0(lVar41,*(undefined2 *)(iVar32 + (int)param_2),param_3[0xb],
                                    uVar28,uVar27,*(undefined1 *)((int)param_2 + 0x23),0);
                      }
                    }
                    else {
                      (**(code **)(((uVar28 + 0x30) * 4 + uVar27) * 4 + (int)param_2))
                                (lVar41,uVar4,param_3[0xb],param_2,0);
                    }
                  }
                  fn_830E2148(lVar30,(ulonglong)*(byte *)(iVar42 + iVar14) * 4 +
                                     (ulonglong)(uint)param_3[0xb],uVar44,
                              *(undefined2 *)
                               ((int)((lVar33 + 0x2dU & 0xffffffff) << 1) + (int)param_2));
                }
              }
              uVar43 = uVar43 + 1;
              uVar25 = uVar25 >> 1;
              uVar38 = uVar38 << 8;
              uVar40 = (uVar40 & 0x7fffffff) << 1;
            } while ((int)uVar43 < 6);
          }
          else {
            puVar37 = (ushort *)&uStack_900;
            uVar28 = param_3[2];
            if (uStack_900 == 0) {
              iVar15 = param_3[3];
              fn_82CC52A8((void *)(*(int *)((int)param_2 + 0x230) + uVar28),
                          (void *)(*(int *)((int)param_2 + 0x240) + iVar15),
                          (void *)(*(int *)((int)param_2 + 0x244) + iVar15),
                          (void *)(*(int *)((int)param_2 + 0x1d0) + uVar28),
                          (void *)(iVar15 + *(int *)((int)param_2 + 0x1e0)),
                          (void *)(*(int *)((int)param_2 + 0x1e4) + iVar15),(uint)uVar2,(uint)uVar3)
              ;
            }
            else {
              uVar27 = (int)(*((unsigned short *)(&(uStack_900)) + 1)) & 3;
              uVar36 = (int)(short)(*((unsigned short *)(&(uStack_900)) + 0)) & 3;
              lVar11 = (longlong)((int)(short)(*((unsigned short *)(&(uStack_900)) + 0)) >> 2) *
                       (longlong)(int)(uint)*(ushort *)((int)param_2 + 0x5a) +
                       (longlong)((int)(*((unsigned short *)(&(uStack_900)) + 1)) >> 2) +
                       (ulonglong)*(uint *)((int)param_2 + 0x1d0) + (ulonglong)uVar28;
              if (*(char *)((int)param_2 + 0x30) == '\x01') {
                iVar15 = (**(code **)(((uVar27 + 0x2c) * 4 + uVar36) * 4 + (int)param_2))();
                if (iVar15 != 0) {
                  fn_82CC46D0(lVar11,*(undefined2 *)((int)param_2 + 0x5a),param_3[0xb],uVar27,uVar36
                              ,*(undefined1 *)((int)param_2 + 0x23),1);
                }
              }
              else {
                (**(code **)(((uVar27 + 0x30) * 4 + uVar36) * 4 + (int)param_2))
                          (lVar11,*(ushort *)((int)param_2 + 0x5a),param_3[0xb],param_2,1);
              }
              iVar15 = 0;
              puVar31 = (uint *)((int)param_2 + 0x22c);
              do {
                iVar14 = iVar15 >> 2;
                lVar11 = (longlong)iVar14;
                if (iVar14 != 0) {
                  iVar42 = (int)((lVar11 + 0x2dU & 0xffffffff) << 1);
                  uVar4 = *(ushort *)(iVar42 + (int)param_2);
                  uVar28 = puVar37[1] & 3;
                  uVar27 = *puVar37 & 3;
                  lVar30 = (ulonglong)
                           *(uint *)((int)((lVar11 + 2U & 0xffffffff) << 2) + (int)param_3) +
                           (longlong)((int)(short)*puVar37 >> 2) * (longlong)(int)(uint)uVar4 +
                           (longlong)((int)(short)puVar37[1] >> 2) + (ulonglong)puVar31[-0x17];
                  if (*(char *)((int)param_2 + iVar14 + 0x30) == '\x01') {
                    iVar14 = (**(code **)(((uVar28 + 0x2c) * 4 + uVar27) * 4 + (int)param_2))();
                    if (iVar14 != 0) {
                      fn_82CC46D0(lVar30,*(undefined2 *)(iVar42 + (int)param_2),param_3[0xb],uVar28,
                                  uVar27,*(undefined1 *)((int)param_2 + 0x23),0);
                    }
                  }
                  else {
                    (**(code **)(((uVar28 + 0x30) * 4 + uVar27) * 4 + (int)param_2))
                              (lVar30,uVar4,param_3[0xb],param_2,0);
                  }
                }
                puVar31 = puVar31 + 1;
                fn_830E2088((ulonglong)
                            *(uint *)((int)((lVar11 + 2U & 0xffffffff) << 2) + (int)param_3) +
                            (ulonglong)*puVar31,
                            (ulonglong)*(byte *)((int)param_2 + iVar15 + 0x6c0) * 4 +
                            (ulonglong)(uint)param_3[0xb],
                            *(undefined2 *)
                             ((int)((lVar11 + 0x2dU & 0xffffffff) << 1) + (int)param_2));
                iVar15 = iVar15 + 1;
                puVar37 = puVar37 + 2;
              } while (iVar15 < 6);
            }
          }
          uStack_908 = uStack_908 + 1;
          param_3[1] = param_3[1] + 1;
          *param_3 = *param_3 + 2;
          param_3[2] = param_3[2] + 0x10;
          param_3[3] = param_3[3] + 8;
          *(short *)((int)param_3 + 0x12) = *(short *)((int)param_3 + 0x12) + 2;
          param_6 = uStack0000003c;
          puVar18 = puVar19;
        } while (uStack_908 < uStack_918);
      }
      iVar16 = (uint)uVar3 * 8 + iVar16;
      *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + 2;
      param_5 = param_5 + 1;
      iVar20 = (uint)uVar2 * 0x10 + iVar20;
      *param_3 = (uint)*(ushort *)((int)param_2 + 0x32) + *param_3;
    } while (param_5 < param_6);
  }
  return 0;
}
