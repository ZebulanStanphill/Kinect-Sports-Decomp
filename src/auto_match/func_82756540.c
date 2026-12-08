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

extern void fn_8267BE38();
extern int fn_8267BED0();
extern void fn_8267C4C8();
extern void fn_8267C4F0();
extern void fn_82683F88();
extern void fn_82687270();
extern void fn_8268C210();
extern int fn_8268CD40();
extern int fn_8268D280();
extern unsigned int * fn_8269D7D8();
extern void fn_826C6368();
extern void fn_826D6630();
extern int fn_827249B8();
extern int fn_82755510();
extern int fn_827A84D0();
extern int fn_827A9B80();
extern int fn_827A9C58();
extern unsigned int lbl_8200DBF8;
extern unsigned int lbl_820143E4;
extern unsigned int lbl_820143F0;
extern int sync();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined4 *
fn_82756540(undefined4 *param_1,uint param_2,int param_3,ulonglong param_4,uint *param_5)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int *piVar4;
  bool bVar5;
  void *pvVar6;
  longlong lVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  ushort *puVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  int iStack00000024;
  uint uStack_150;
  uint uStack_14c;
  char *pcStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  void *apvStack_138 [2];
  undefined8 uStack_130;
  longlong lStack_128;
  longlong lStack_120;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  
  uStack_14c = *param_5;
  iStack00000024 = param_3;
  fn_8269D7D8(param_1,param_2,param_4,&uStack_14c);
  *param_1 = &lbl_820143F0;
  param_1[3] = &lbl_820143E4;
  fn_827A9B80(param_1 + 0x1b);
  param_1[0x4f] = 1;
  param_1[0x4e] = &lbl_8200DBF8;
  *(undefined1 *)((int)param_1 + 0x143) = 0x80;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0x10;
  *(undefined1 *)(param_1 + 0x51) = 0x40;
  *(undefined1 *)((int)param_1 + 0x145) = 0x40;
  *(undefined1 *)((int)param_1 + 0x146) = 0x10;
  *(undefined1 *)((int)param_1 + 0x147) = 0xff;
  *(undefined2 *)(param_1 + 0x52) = 0x1c2;
  *(undefined2 *)((int)param_1 + 0x14a) = 0x50;
  *(undefined2 *)(param_1 + 0x53) = 0x39;
  *(undefined2 *)((int)param_1 + 0x14e) = 0x39;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  uStack_f8 = *(undefined4 *)(param_2 + 0x28);
  uStack_f4 = *(undefined4 *)(param_2 + 0x2c);
  uStack_f0 = *(undefined4 *)(param_2 + 0x30);
  uStack_ec = *(undefined4 *)(param_2 + 0x34);
  uStack_100 = *(undefined4 *)(param_2 + 0x20);
  uStack_fc = *(undefined4 *)(param_2 + 0x24);
  uStack_e0 = uStack_100;
  uStack_dc = uStack_fc;
  uStack_d8 = uStack_f8;
  uStack_d4 = uStack_f4;
  uStack_d0 = uStack_f0;
  uStack_cc = uStack_ec;
  fn_8268CD40(&uStack_100,&uStack_e0);
  dVar27 = 0.0;
  fStack_110 = 0.0;
  fStack_10c = 0.0;
  fStack_108 = 0.0;
  fStack_104 = 0.0;
  fn_8268D280(&uStack_100,&fStack_110,param_2 + 0x10);
  uStack_150 = 0;
  if (dVar27 <= (double)fStack_110) {
    fStack_110 = (float)dVar27;
  }
  if (dVar27 <= (double)fStack_10c) {
    fStack_10c = (float)dVar27;
  }
  if ((double)fStack_108 <= dVar27) {
    fStack_108 = (float)dVar27;
  }
  if ((double)fStack_104 <= dVar27) {
    fStack_104 = (float)dVar27;
  }
  uStack_140 = *(uint *)(param_2 + 0x3c);
  uStack_14c = 0;
  if (uStack_140 != 0) {
    dVar23 = 0.05000000074505806;
    dVar26 = 0.5;
    dVar25 = 0.0009765625;
    dVar24 = 1.0;
    pcStack_148 = "Warning: static text uses imported font! FontId = %d, import name = %s\n";
    do {
      uVar12 = uStack_14c;
      iVar14 = iStack00000024;
      piVar4 = *(int **)(uStack_14c * 4 + *(int *)(param_2 + 0x38));
      fn_827249B8(apvStack_138,(ulonglong)*(uint *)(iStack00000024 + 0x1c) + 0x18,piVar4 + 3);
      pvVar6 = apvStack_138[0];
      if (apvStack_138[0] == (void *)0x0) {
        lVar7 = (**(code **)(*(int *)(iVar14 + 0xc) + 0xc))(iVar14 + 0xc,4);
        if (lVar7 != 0) {
          fn_8267C4F0((void *)lVar7);
          fn_82683F88(lVar7 + 0xc,0xffffffff82014360,*(undefined2 *)(piVar4 + 9));
        }
        if (apvStack_138[0] == (void *)0x0) {
          return param_1;
        }
        fn_82687270(apvStack_138[0]);
        return param_1;
      }
      if ((*(byte *)(param_2 + 0x44) & 2) == 0) {
        for (piVar9 = *(int **)(*(int *)(*(int *)(*(int *)(iVar14 + 0x1c) + 0xc) + 0x20) + 0x90);
            sync(1), piVar9 != (int *)0x0; piVar9 = (int *)piVar9[6]) {
          uVar15 = 0;
          if (piVar9[1] != 0) {
            iVar17 = 0;
            do {
              if ((*(int *)(iVar17 + *piVar9 + 8) == piVar4[4]) &&
                 (lVar7 = (**(code **)(*(int *)(iVar14 + 0xc) + 0xc))(iVar14 + 0xc,4), lVar7 != 0))
              {
                fn_8267C4F0((void *)lVar7);
                fn_826D6630(lVar7 + 0xc,pcStack_148,*(undefined2 *)(piVar4 + 9),
                            ((ulonglong)*(uint *)(iVar17 + *piVar9) & 0xfffffffc) + 8);
              }
              uVar15 = uVar15 + 1;
              iVar17 = iVar17 + 0xc;
            } while (uVar15 < (uint)piVar9[1]);
          }
        }
      }
      uStack_144 = 0x146;
      puVar8 = (uint *)fn_8267BED0((uint)param_1,0x1c);
      if (puVar8 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 1;
        fn_8268C210(puVar8 + 3);
        puVar8[4] = (uint)(float)dVar24;
        fn_8267C4C8(pvVar6);
        puVar8[5] = (uint)pvVar6;
        puVar8[6] = 0;
      }
      uVar15 = piVar4[1];
      if ((0xff < uVar15) ||
         (uVar11 = 0, (*(uint *)(*(int *)((int)pvVar6 + 0xc) + 0x14) >> 0xd & 1) != 0)) {
        uVar11 = 1;
      }
      piVar9 = (int *)fn_827A9C58(param_1 + 0x1b,uVar12,uVar15,2,uVar11);
      if (*piVar9 < 0) {
        piVar9[2] = piVar9[2] & 0xff000000U | uStack_150 & 0xffffff;
      }
      else {
        piVar9[2] = uStack_150;
      }
      uStack_150 = uVar15 + uStack_150;
      fVar2 = (float)piVar4[6];
      if ((*(uint *)(*(int *)((int)pvVar6 + 0xc) + 0x14) >> 0xd & 1) == 0) {
        fVar1 = (float)(-(double)fStack_10c + (double)(float)piVar4[7]);
        dVar20 = dVar27;
      }
      else {
        dVar20 = (double)(float)piVar4[8];
        fVar1 = -fStack_10c + (float)((double)(float)piVar4[7] - dVar20);
        (*((unsigned char *)(&(uStack_130)) + 6)) = (undefined2)(longlong)(float)piVar4[8];
        if (*piVar9 < 0) {
          *(undefined2 *)((int)piVar9 + 0x1a) = (*((unsigned char *)(&(uStack_130)) + 6));
        }
        else {
          *(undefined2 *)((int)piVar9 + 0x26) = (*((unsigned char *)(&(uStack_130)) + 6));
        }
        dVar20 = (double)(*(float *)(*(int *)((int)pvVar6 + 0xc) + 0xc) * (float)(dVar20 * dVar25) +
                         (float)piVar4[8]);
      }
      dVar22 = (double)fVar1;
      dVar21 = (double)(-fStack_110 + fVar2);
      if (dVar22 <= dVar27) {
        dVar22 = dVar22 - dVar26;
      }
      else {
        dVar22 = dVar22 + dVar26;
      }
      if (dVar21 <= dVar27) {
        dVar21 = dVar21 - dVar26;
      }
      else {
        dVar21 = dVar21 + dVar26;
      }
      uStack_130 = (longlong)(int)dVar21;
      piVar9[3] = (int)dVar21;
      piVar9[4] = (int)dVar22;
      if (*piVar9 < 0) {
        *(undefined2 *)((int)piVar9 + 0x16) = 0;
        *(undefined2 *)(piVar9 + 5) = 0;
      }
      else {
        piVar9[6] = 0;
        piVar9[5] = 0;
      }
      iVar14 = (int)piVar9 + 0x1e;
      if (-1 < *piVar9) {
        iVar14 = (int)piVar9 + 0x2a;
      }
      puVar10 = (undefined4 *)fn_827A84D0(piVar9);
      uVar12 = 0;
      uVar16 = 0;
      uVar18 = 0;
      if (uVar15 != 0) {
        puVar19 = (ushort *)(iVar14 + 6);
        do {
          iVar17 = uVar18 * 8;
          *puVar19 = 0;
          puVar19[-1] = 0x1000;
          puVar19[-3] = (ushort)*(undefined4 *)(iVar17 + *piVar4);
          uVar13 = (uint)*(float *)(iVar17 + *piVar4 + 4);
          if ((int)uVar13 < 0) {
            *puVar19 = 0x40;
            uVar13 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
          }
          else {
            *puVar19 = 0;
          }
          puVar19[-2] = (ushort)uVar13;
          uVar13 = (uint)*(float *)(iVar17 + *piVar4 + 4);
          uStack_130 = (longlong)(int)uVar13;
          uVar16 = uVar13 + uVar16;
          fn_82755510((double)(float)((double)(float)piVar4[8] * dVar23),puVar19 + -3);
          if (uVar18 == 0) {
            uVar3 = *puVar19;
            *puVar19 = uVar3 | 0x4000;
            *puVar19 = uVar3 | 0x6000;
            *puVar10 = puVar8;
            *puVar8 = *puVar8 + 1;
            iVar17 = piVar4[5];
            uVar3 = *puVar19;
            *puVar19 = uVar3 | 0x4000;
            *puVar19 = uVar3 | 0x5000;
            puVar10[1] = iVar17;
            puVar10 = puVar10 + 2;
          }
          uVar18 = uVar18 + 1;
          if ((iVar14 == 0) || (bVar5 = false, uVar15 <= uVar12)) {
            bVar5 = true;
          }
          if (!bVar5) {
            uVar12 = uVar12 + 1;
            puVar19 = puVar19 + 4;
          }
        } while (uVar18 < uVar15);
      }
      if ((*(uint *)(*(int *)((int)pvVar6 + 0xc) + 0x14) >> 0xd & 1) != 0) {
        if (dVar20 <= dVar27) {
          dVar20 = dVar20 - dVar26;
        }
        else {
          dVar20 = dVar20 + dVar26;
        }
        iVar14 = (int)dVar20;
        uStack_130 = (longlong)iVar14;
        uVar16 = ((uVar16 & 0xffffffff) >> 0x1f) - 1 & uVar16;
        if (*piVar9 < 0) {
          *(short *)(piVar9 + 5) = (short)uVar16;
          *(short *)((int)piVar9 + 0x16) = (short)iVar14;
        }
        else {
          piVar9[5] = (int)uVar16;
          piVar9[6] = iVar14;
        }
        if (*piVar9 < 0) {
          *(char *)(piVar9 + 2) = (char)uVar15;
        }
        else {
          piVar9[8] = uVar15;
        }
        if (*piVar9 < 0) {
          uVar12 = (uint)*(ushort *)((int)piVar9 + 0x16);
        }
        else {
          uVar12 = piVar9[6];
        }
        if (*piVar9 < 0) {
          uVar15 = (uint)*(ushort *)(piVar9 + 5);
        }
        else {
          uVar15 = piVar9[5];
        }
        lStack_128 = (longlong)(int)(uVar15 + piVar9[3]);
        lStack_120 = (longlong)(int)(uVar12 + piVar9[4]);
        fVar2 = (float)lStack_120;
        fVar1 = (float)lStack_128;
        if (fVar1 <= fStack_110) {
          fStack_110 = fVar1;
        }
        if (fVar2 <= fStack_10c) {
          fStack_10c = fVar2;
        }
        if (fStack_108 <= fVar1) {
          fStack_108 = fVar1;
        }
        if (fStack_104 <= fVar2) {
          fStack_104 = fVar2;
        }
      }
      if ((puVar8 != (uint *)0x0) &&
         (uVar12 = *puVar8, *puVar8 = (uint)((ulonglong)uVar12 - 1), (ulonglong)uVar12 - 1 == 0)) {
        fn_826C6368(puVar8);
        fn_8267BE38((uint)puVar8);
      }
      if (apvStack_138[0] != (void *)0x0) {
        fn_82687270(apvStack_138[0]);
      }
      uStack_14c = uStack_14c + 1;
    } while (uStack_14c < uStack_140);
  }
  param_1[0x21] = fStack_110;
  param_1[0x22] = fStack_10c;
  param_1[0x23] = fStack_108;
  param_1[0x24] = fStack_104;
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 4;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0x10;
  *(undefined1 *)((int)param_1 + 0x143) = 0x80;
  *(undefined1 *)(param_1 + 0x51) = 0x40;
  *(undefined1 *)((int)param_1 + 0x145) = 0x40;
  *(undefined1 *)((int)param_1 + 0x146) = 0x10;
  *(undefined1 *)((int)param_1 + 0x147) = 0xff;
  *(undefined2 *)(param_1 + 0x52) = 0x1c2;
  *(undefined2 *)((int)param_1 + 0x14a) = 0x50;
  *(undefined2 *)(param_1 + 0x53) = 0x39;
  *(undefined2 *)((int)param_1 + 0x14e) = 0x39;
  param_1[0x54] = 0;
  *(byte *)(param_2 + 0x44) = *(byte *)(param_2 + 0x44) | 2;
  return param_1;
}
