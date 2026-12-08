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

extern int fn_8267B890();
extern void fn_8267C4F0();
extern int fn_82681B80();
extern void fn_8268CC00();
extern void fn_8268CF60();
extern void fn_826944C8();
extern int fn_826957D0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696D38();
extern int fn_826972E0();
extern unsigned int fn_82697700();
extern int fn_82741A50();
extern void fn_827599C0();
extern int fn_8275A528();
extern int fn_82F64318();
extern int fn_82F643F8();
extern unsigned int lbl_8200BEDC;
extern unsigned int lbl_8200BEE4;
extern unsigned int lbl_821B7C80;
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

void fn_826CACF8(int param_1,void *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  float *pfVar12;
  uint uVar13;
  void *pvVar14;
  byte *pbVar16;
  longlong lVar15;
  byte *pbVar17;
  undefined1 *puVar18;
  uchar uVar19;
  void *pvVar20;
  int iVar21;
  bool bVar23;
  int iVar22;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  undefined8 uStack_110;
  undefined1 auStack_100 [16];
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b0 [80];
  
  bVar23 = false;
  iStack_114 = 0;
  if (*(int *)(param_1 + 0x1c) < 1) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = fn_826957D0(param_1,0);
  fn_82696D38(&puStack_11c,uVar6,uVar3,0xffffffffffffffff,0);
  if (*(int *)(param_1 + 0x1c) < 2) goto LAB_826cb5b4;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = fn_826957D0(param_1,1);
  iVar7 = fn_82696958(uVar6,uVar3);
  if (((iVar7 == 0) || (iVar8 = (**(code **)(*(int *)(iVar7 + 0x10) + 8))(iVar7 + 0x10), iVar8 != 7)
      ) || (*(int *)(param_1 + 0x1c) < 3)) goto LAB_826cb5b4;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = fn_826957D0(param_1,2);
  iVar8 = fn_82696958(uVar6,uVar3);
  if (((iVar8 == 0) || (iVar9 = (**(code **)(*(int *)(iVar8 + 0x10) + 8))(iVar8 + 0x10), iVar9 != 7)
      ) || (*(int *)(param_1 + 0x1c) < 4)) goto LAB_826cb5b4;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = fn_826957D0(param_1,3);
  iVar9 = fn_82696958(uVar6,uVar3);
  if (((iVar9 == 0) ||
      (iVar10 = (**(code **)(*(int *)(iVar9 + 0x10) + 8))(iVar9 + 0x10), iVar10 != 7)) ||
     ((*(int *)(param_1 + 0x1c) < 5 ||
      (((iVar10 = *(int *)(iVar7 + 0x38), iVar10 < 1 || (iVar10 != *(int *)(iVar8 + 0x38))) ||
       (iVar10 != *(int *)(iVar9 + 0x38))))))) goto LAB_826cb5b4;
  fn_8268CC00(&fStack_f0);
  auStack_100[0] = 0;
  iVar10 = *(int *)(param_1 + 0x18);
  pvVar14 = (void *)(iVar10 + 0x78);
  uVar6 = fn_826957D0(param_1,4);
  pvVar11 = (void *)fn_82696958(uVar6,iVar10);
  pvVar20 = (void *)((int)pvVar11 + 0x10);
  iVar10 = (**(code **)(*(int *)((int)pvVar11 + 0x10) + 8))(pvVar20);
  dVar29 = 0.0;
  if (iVar10 == 0xf) {
    pfVar12 = (float *)fn_82741A50(auStack_b0,pvVar11);
    fStack_f0 = *pfVar12;
    fStack_ec = pfVar12[1];
    fStack_e8 = pfVar12[2];
    fStack_e4 = pfVar12[3];
    fStack_e0 = pfVar12[4];
    fStack_dc = pfVar12[5];
  }
  else {
    uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7dff40fc,(int)auStack_100);
    if ((uVar13 & 0xff) == 0) {
LAB_826caf7c:
      bVar4 = false;
      dVar25 = dVar29;
    }
    else {
      bVar23 = true;
      fn_82696D38(&puStack_120,auStack_100,*(undefined4 *)(param_1 + 0x18),0xffffffffffffffff,0);
      pbVar16 = &lbl_821B7C80;
      pbVar17 = (byte *)*puStack_120;
      do {
        bVar1 = *pbVar17;
        bVar2 = *pbVar16;
        if (bVar1 == 0) break;
        pbVar17 = pbVar17 + 1;
        pbVar16 = pbVar16 + 1;
      } while (bVar1 == bVar2);
      if (bVar1 != bVar2) goto LAB_826caf7c;
      bVar4 = true;
      dVar25 = dVar29;
    }
    if ((bVar23) &&
       (uVar13 = puStack_120[2], puStack_120[2] = (int)((ulonglong)uVar13 - 1),
       (ulonglong)uVar13 - 1 == 0)) {
      fn_826944C8((int)puStack_120);
    }
    if (bVar4) {
      dVar30 = 100.0;
      dVar31 = dVar25;
      dVar24 = dVar25;
      dVar29 = dVar25;
      dVar26 = dVar30;
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7de31ca8,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar25 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        dVar25 = (double)(float)dVar25;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7de31ca4,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar31 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        dVar31 = (double)(float)dVar31;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7de31c9c,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar30 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        dVar30 = (double)(float)dVar30;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7dff4100,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar26 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        dVar26 = (double)(float)dVar26;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7de31cb8,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar24 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        dVar24 = (double)(float)dVar24;
      }
      dVar27 = (double)(float)(dVar30 * 0.5 + dVar25);
      dVar28 = (double)(float)(dVar26 * 0.5 + dVar31);
      dVar30 = (double)(float)(dVar30 * 0.0006103515625);
      dVar26 = (double)(float)(dVar26 * 0.0006103515625);
      dVar25 = (double)fn_82F643F8(dVar24);
      dVar31 = (double)(float)dVar25;
      dVar25 = (double)fn_82F64318(dVar24);
      fStack_c4 = (float)dVar25;
      fStack_d0 = (float)dVar31;
      fStack_c8 = (float)dVar29;
      fStack_c0 = (float)dVar31;
      fStack_bc = (float)dVar29;
      fStack_cc = -fStack_c4;
      fn_8268CF60(&fStack_f0,&fStack_d0);
      fStack_f0 = (float)((double)fStack_f0 * dVar30);
      fStack_ec = (float)((double)fStack_ec * dVar30);
      fStack_e4 = (float)((double)fStack_e4 * dVar26);
      fStack_e0 = (float)((double)fStack_e0 * dVar26);
      fStack_e8 = (float)((double)(float)((double)fStack_e8 * dVar30) + dVar27);
      fStack_dc = (float)((double)(float)((double)fStack_dc * dVar26) + dVar28);
    }
    else {
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7dff4104,(int)auStack_100);
      dVar29 = dVar25;
      if ((uVar13 & 0xff) != 0) {
        dVar29 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        fStack_f0 = (float)dVar29 * 0.00061035156;
        dVar29 = dVar25;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7dff4108,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar25 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        fStack_ec = (float)dVar25 * 0.00061035156;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7dff410c,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar25 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        fStack_e8 = (float)dVar25;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7dff4110,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar25 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        fStack_e4 = (float)dVar25 * 0.00061035156;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7de69000,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar25 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        fStack_e0 = (float)dVar25 * 0.00061035156;
      }
      uVar13 = fn_82681B80(pvVar20,pvVar14,-0x7dff4100,(int)auStack_100);
      if ((uVar13 & 0xff) != 0) {
        dVar25 = (double)fn_826972E0(auStack_100,*(undefined4 *)(param_1 + 0x18));
        fStack_dc = (float)dVar25;
      }
    }
  }
  bVar23 = false;
  dVar25 = dVar29;
  if (5 < *(int *)(param_1 + 0x1c)) {
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar6 = fn_826957D0(param_1,5);
    fn_82696D38(&iStack_114,uVar6,uVar3,0xffffffffffffffff,0);
    if (6 < *(int *)(param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar6 = fn_826957D0(param_1,6);
      fn_82696D38(&puStack_118,uVar6,uVar3,0xffffffffffffffff,0);
      pbVar16 = &lbl_8200BEE4;
      pbVar17 = (byte *)*puStack_118;
      do {
        bVar1 = *pbVar17;
        bVar2 = *pbVar16;
        if (bVar1 == 0) break;
        pbVar17 = pbVar17 + 1;
        pbVar16 = pbVar16 + 1;
      } while (bVar1 == bVar2);
      uVar13 = puStack_118[2];
      bVar23 = bVar1 == bVar2;
      puStack_118[2] = (int)((ulonglong)uVar13 - 1);
      if ((ulonglong)uVar13 - 1 == 0) {
        fn_826944C8((int)puStack_118);
      }
      if (7 < *(int *)(param_1 + 0x1c)) {
        uVar3 = *(undefined4 *)(param_1 + 0x18);
        uVar6 = fn_826957D0(param_1,7);
        dVar25 = (double)fn_826972E0(uVar6,uVar3);
        uStack_110 = (double)(float)dVar25;
        if ((((ulonglong)uStack_110 & 0x7ff0000000000000) != 0x7ff0000000000000) ||
           (bVar4 = true, ((ulonglong)uStack_110 & 0xfffffffffffff) == 0)) {
          bVar4 = false;
        }
        dVar25 = dVar29;
        if ((!bVar4) &&
           ((dVar31 = -1.0, uStack_110 < -1.0 ||
            (dVar31 = 1.0, dVar25 = uStack_110, 1.0 < uStack_110)))) {
          dVar25 = dVar31;
        }
      }
    }
    lVar15 = (ulonglong)*(uint *)(iStack_114 + 8) - 1;
    *(int *)(iStack_114 + 8) = (int)lVar15;
    if (lVar15 == 0) {
      fn_826944C8(iStack_114);
    }
  }
  uVar19 = '\x10';
  pbVar16 = &lbl_8200BEDC;
  pbVar17 = (byte *)*puStack_11c;
  do {
    bVar1 = *pbVar17;
    bVar2 = *pbVar16;
    if (bVar1 == 0) break;
    pbVar17 = pbVar17 + 1;
    pbVar16 = pbVar16 + 1;
  } while (bVar1 == bVar2);
  if ((bVar1 == bVar2) && (uVar19 = '\x12', dVar25 != dVar29)) {
    uVar19 = '\x13';
  }
  iVar10 = fn_8267B890(lbl_831E7E64,0x14);
  if (iVar10 == 0) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)fn_8275A528(iVar10,uVar19,*(uint *)(iVar7 + 0x38) & 0xffff,bVar23);
  }
  if (pvVar11 != (void *)0x0) {
    *(float *)((int)pvVar11 + 0x10) = (float)dVar25;
    iVar10 = 0;
    if (0 < *(int *)(iVar7 + 0x38)) {
      iVar21 = 0;
      iVar22 = 0;
      dVar31 = 255.0;
      dVar25 = 2.549999952316284;
      do {
        uVar13 = fn_82697700(*(void **)(*(int *)(iVar7 + 0x34) + iVar22),*(void **)(param_1 + 0x18))
        ;
        dVar26 = (double)fn_826972E0(*(undefined4 *)(iVar22 + *(int *)(iVar8 + 0x34)),
                                     *(undefined4 *)(param_1 + 0x18));
        dVar24 = (double)(float)((double)(float)dVar26 * dVar25);
        if (dVar31 <= (double)(float)((double)(float)dVar26 * dVar25)) {
          dVar24 = dVar31;
        }
        if (dVar24 < 0.0) {
          dVar24 = dVar29;
        }
        uStack_110 = (double)(longlong)dVar24;
        uVar5 = (*((unsigned int *)(&(uStack_110)) + 1)) << 0x18;
        dVar26 = (double)fn_826972E0(*(undefined4 *)(iVar22 + *(int *)(iVar9 + 0x34)),
                                     *(undefined4 *)(param_1 + 0x18));
        dVar24 = (double)(float)dVar26;
        if (dVar31 <= (double)(float)dVar26) {
          dVar24 = dVar31;
        }
        if (dVar24 < 0.0) {
          dVar24 = dVar29;
        }
        iVar10 = iVar10 + 1;
        puVar18 = (undefined1 *)(*(int *)((int)pvVar11 + 0xc) + iVar21);
        iVar22 = iVar22 + 4;
        iVar21 = iVar21 + 8;
        uStack_110 = (double)(longlong)dVar24;
        *puVar18 = (undefined1)uStack_110;
        *(uint *)(puVar18 + 4) = uVar5 | uVar13 & 0xffffff;
      } while (iVar10 < *(int *)(iVar7 + 0x38));
    }
    fn_827599C0(param_2,uVar19,pvVar11,&fStack_f0);
    fn_8267C4F0(pvVar11);
  }
  fn_82696330(auStack_100);
LAB_826cb5b4:
  uVar13 = puStack_11c[2];
  puStack_11c[2] = (int)((ulonglong)uVar13 - 1);
  if ((ulonglong)uVar13 - 1 == 0) {
    fn_826944C8((int)puStack_11c);
  }
  return;
}
