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

extern unsigned int DAT_00000006;
extern int LZCOUNT();
extern int dataCacheBlockClearToZero();
extern int dataCacheBlockTouch();
extern int fn_82A1EFC0();
extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern int fn_82CA5860();
extern int fn_82CA5C50();
extern int fn_830C6D68();
extern int fn_830C7288();
extern int fn_830CEA08();
extern int fn_830D8E88();
extern int fn_830D9228();
extern unsigned int lbl_820FD9D0;
extern unsigned int lbl_820FDD78;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_830CED00(void *param_1,int *param_2,uint *param_3,int param_4,uint param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  short sVar9;
  int iVar10;
  ulonglong *puVar11;
  int *piVar12;
  longlong *plVar13;
  byte *pbVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  ushort uVar26;
  ushort uVar27;
  int iVar28;
  short sVar29;
  ulonglong uVar30;
  short sVar32;
  uint uVar31;
  ulonglong uVar33;
  uint uVar34;
  ulonglong uVar35;
  uint uVar36;
  short *psVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined4 *puVar42;
  ulonglong uVar43;
  longlong lVar44;
  uint uVar45;
  uint uVar46;
  undefined4 *puVar47;
  int *piVar48;
  uint *puVar49;
  uint *puVar50;
  uint *puVar51;
  uint uVar52;
  uint uVar53;
  short *psVar54;
  longlong lVar55;
  short sVar57;
  short *psVar56;
  char cVar58;
  ulonglong uVar59;
  short *psVar61;
  ulonglong uVar60;
  ushort uVar62;
  ushort uVar63;
  void *pvStack00000014;
  int *piStack0000001c;
  uint *puStack00000024;
  int iStack0000002c;
  uint uStack0000003c;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  uint uStack_250;
  uint uStack_24c;
  uint *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  byte bStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  uint uStack_200;
  uint uStack_1fc;
  undefined *puStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint *puStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  uint uStack_198;
  int iStack_194;
  int iStack_190;
  uint uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  uint uStack_174;
  uint *puStack_170;
  int iStack_16c;
  uint uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  int iStack_150;
  int *piStack_14c;
  int iStack_148;
  uint uStack_144;
  int *piStack_140;
  uint uStack_13c;
  int iStack_138;
  int iStack_134;
  uint uStack_130;
  undefined4 *puStack_12c;
  uint uStack_128;
  uint uStack_124;
  int iStack_120;
  uint uStack_11c;
  short asStack_116 [2];
  short sStack_112;
  short asStack_110 [8];
  short asStack_100 [8];
  uint uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  ulonglong uStack_d0;
  uint uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  
  uVar27 = *(ushort *)((int)param_2 + 0x32) >> 1;
  uVar31 = (uint)uVar27;
  uVar36 = (uint)(*(ushort *)(param_2 + 0xd) >> 1);
  uStack_e0 = (uint)(*(ushort *)(param_2 + 0xd) >> 1);
  uStack_124 = (uint)uVar27;
  iVar28 = uStack_e0 * uStack_124;
  iVar23 = iVar28 * 6;
  iVar24 = param_2[0x156] * iVar23;
  iStack_e8 = param_2[0x57];
  puVar51 = (uint *)(param_2[0x156] * uStack_e0 * uStack_124 * 0x18 + *(int *)((int)param_1 + 0x110)
                    );
  iStack_d8 = iVar24 * 4 + *(int *)((int)param_1 + 0x5708);
  iVar22 = 0;
  pvStack00000014 = param_1;
  piStack0000001c = param_2;
  puStack00000024 = param_3;
  iStack0000002c = param_4;
  uStack0000003c = param_6;
  if (param_4 == 0) {
    uVar52 = *(int *)((int)param_1 + 0x56f8) + iVar24 * 0x80;
    param_3[5] = uVar52;
    iVar24 = *(int *)((int)param_1 + 0x5704);
    iVar10 = param_2[0x156];
    param_3[7] = iVar28 * 0x300 + uVar52;
    param_3[6] = iVar10 * iVar23 * 4 + iVar24;
    iVar24 = param_2[0x156];
    iVar10 = *(int *)((int)param_1 + 0x5708);
    *param_3 = 0;
    param_3[1] = 0;
    *(undefined2 *)(param_3 + 4) = 0;
    *(undefined2 *)((int)param_3 + 0x12) = 0;
    param_3[8] = iVar24 * iVar23 * 4 + iVar10;
    puStack_248 = puVar51;
    fn_82A1EFC0(param_2[0x58],0,iVar28 * 4);
  }
  else {
    puVar49 = (uint *)(param_2 + (param_4 + 0x5c) * 4);
    param_3[5] = *puVar49;
    puVar51 = puVar51 + uStack_124 * param_5 * 6;
    param_3[6] = puVar49[1];
    param_3[7] = puVar49[2];
    param_3[8] = puVar49[3];
    *param_3 = (uint)uVar27 * 4 * param_5;
    param_3[1] = uStack_124 * param_5;
    *(undefined2 *)((int)param_3 + 0x12) = 0;
    *(short *)(param_3 + 4) = (short)param_5 << 1;
    puStack_248 = puVar51;
  }
  if (param_5 < param_6) {
    puStack_12c = &lbl_820FD9D0;
    puStack_1f8 = &lbl_820FDD78;
    do {
      *(undefined2 *)((int)param_3 + 0x12) = 0;
      param_2[0x4c] = (int)(param_2 + 0x42);
      uStack_1fc = param_5;
      if ((*(int *)((int)param_1 + 0x55b4) != 0) && (*(int *)(param_2[0x146] + param_5 * 4) != 0)) {
        if ((*(int *)((int)param_1 + 0x10) == 0) || (*(int *)((int)param_1 + 0xb0cc) != 0)) {
          **(undefined8 **)((int)param_1 + 0x54) = *(undefined8 *)(param_2 + 0x1a);
          *(int *)(*(int *)((int)param_1 + 0x54) + 8) = param_2[0x1c];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0xc) = param_2[0x1d];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x10) = param_2[0x1e];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x14) = param_2[0x1f];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x18) = param_2[0x20];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c) = param_2[0x21];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x20) = param_2[0x22];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x24) = param_2[0x23];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x28) = param_2[0x24];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c) = param_2[0x25];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x30) = param_2[0x26];
          puVar11 = *(ulonglong **)((int)param_1 + 0x54);
          if (*(int *)((int)puVar11 + 0x1c) != 0) {
            uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
            uVar59 = 1;
            uVar43 = uVar35 + 0x10;
            if ((uVar43 & 0xffffffff) == 0) {
              do {
                if ((uVar43 & 0xffffffff) == 0) break;
                uVar30 = *puVar11;
                uVar59 = uVar59 - uVar43;
                *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                *puVar11 = uVar30 << (uVar43 & 0x7f);
                if ((longlong)(uVar35 - uVar43) < 0) {
                  fn_82C4E5E8(puVar11,uVar30 >> (0x40 - uVar43 & 0x7f) & 0xffffffff);
                }
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar43 = uVar35 + 0x10;
              } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
            }
            *puVar11 = *puVar11 << (uVar59 & 0x7f);
            *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
            if ((longlong)(uVar35 - uVar59) < 0) {
              fn_82C4E5E8(puVar11);
            }
          }
          fn_82C4E470(puVar11,*(uint *)(puVar11 + 1) & 7);
          iVar22 = fn_82CA5860(param_1,param_5);
          *(undefined8 *)(param_2 + 0x1a) = **(undefined8 **)((int)param_1 + 0x54);
          param_2[0x1c] = *(int *)(*(int *)((int)param_1 + 0x54) + 8);
          param_2[0x1d] = *(int *)(*(int *)((int)param_1 + 0x54) + 0xc);
          param_2[0x1e] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x10);
          param_2[0x1f] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x14);
          param_2[0x20] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x18);
          param_2[0x21] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c);
          param_2[0x22] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x20);
          param_2[0x23] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x24);
          param_2[0x24] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x28);
          param_2[0x25] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c);
          param_2[0x26] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x30);
        }
        else {
          puVar11 = (ulonglong *)*param_2;
          if (*(int *)((int)puVar11 + 0x1c) != 0) {
            uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
            uVar59 = 1;
            uVar43 = uVar35 + 0x10;
            if ((uVar43 & 0xffffffff) == 0) {
              do {
                if ((uVar43 & 0xffffffff) == 0) break;
                uVar30 = *puVar11;
                uVar59 = uVar59 - uVar43;
                *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                *puVar11 = uVar30 << (uVar43 & 0x7f);
                if ((longlong)(uVar35 - uVar43) < 0) {
                  fn_82C4E5E8(puVar11,uVar30 >> (0x40 - uVar43 & 0x7f) & 0xffffffff);
                }
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar43 = uVar35 + 0x10;
              } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
            }
            *puVar11 = *puVar11 << (uVar59 & 0x7f);
            *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
            if ((longlong)(uVar35 - uVar59) < 0) {
              fn_82C4E5E8(puVar11);
            }
          }
          fn_82C4E470(puVar11,*(uint *)(puVar11 + 1) & 7);
          fn_830CEA08(param_2,param_5);
        }
        *(undefined1 *)((int)param_2 + 0x4e3) = 1;
        if (iVar22 != 0) {
          return iVar22;
        }
      }
      if (*(int *)((int)param_1 + 0xf94) != 0) {
        **(undefined8 **)((int)param_1 + 0x54) = *(undefined8 *)(param_2 + 0x1a);
        *(int *)(*(int *)((int)param_1 + 0x54) + 8) = param_2[0x1c];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0xc) = param_2[0x1d];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x10) = param_2[0x1e];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x14) = param_2[0x1f];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x18) = param_2[0x20];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c) = param_2[0x21];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x20) = param_2[0x22];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x24) = param_2[0x23];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x28) = param_2[0x24];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c) = param_2[0x25];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x30) = param_2[0x26];
        iVar23 = fn_82CA5C50(param_1,param_5);
        *(undefined8 *)(param_2 + 0x1a) = **(undefined8 **)((int)param_1 + 0x54);
        param_2[0x1c] = *(int *)(*(int *)((int)param_1 + 0x54) + 8);
        param_2[0x1d] = *(int *)(*(int *)((int)param_1 + 0x54) + 0xc);
        param_2[0x1e] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x10);
        param_2[0x1f] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x14);
        param_2[0x20] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x18);
        param_2[0x21] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c);
        param_2[0x22] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x20);
        param_2[0x23] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x24);
        param_2[0x24] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x28);
        param_2[0x25] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c);
        param_2[0x26] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x30);
        iVar22 = 0;
        if (iVar23 != 0) {
          return iVar23;
        }
      }
      uStack_220 = 0;
      if (uVar31 != 0) {
        do {
          uVar31 = uStack_220;
          uVar36 = 0;
          uVar35 = (ulonglong)uStack_220;
          dataCacheBlockTouch((ulonglong)*(uint *)(*param_2 + 0xc) + 0x80);
          *(undefined1 *)(puVar51 + 1) = *(undefined1 *)(param_2 + 6);
          *puVar51 = *puVar51 & 0xefffffe7 | 0x20000;
          piVar48 = (int *)param_2[0x15f];
          puVar11 = (ulonglong *)*param_2;
          if (piVar48 == (int *)0x0) {
            iVar22 = 0;
            *(undefined4 *)((int)puVar11 + 0x14) = 3;
          }
          else {
            iVar23 = *piVar48;
            sVar29 = *(short *)((int)((*puVar11 >> (0x40 - (ulonglong)*(byte *)(piVar48 + 2) & 0x7f)
                                      & 0xffffffff) << 1) + iVar23);
            uVar43 = (ulonglong)sVar29;
            if (sVar29 < 0) {
              fn_82C4E470(puVar11,(uint)*(byte *)(piVar48 + 2));
              do {
                uVar59 = *puVar11;
                fn_82C4E470(puVar11,1);
                sVar29 = *(short *)((int)(((uVar43 - ((longlong)uVar59 >> 0x3f)) + 0x8000 &
                                          0xffffffff) << 1) + iVar23);
                uVar43 = (ulonglong)sVar29;
                iVar22 = (int)sVar29;
              } while (sVar29 < 0);
            }
            else {
              iVar23 = *(int *)(puVar11 + 1);
              iVar22 = (int)(uVar43 & 0xf);
              *puVar11 = *puVar11 << (uVar43 & 0xf);
              *(int *)(puVar11 + 1) = iVar23 - iVar22;
              if (iVar23 < iVar22) {
                do {
                  pbVar14 = *(byte **)((int)puVar11 + 0xc);
                  if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                    bVar1 = *pbVar14;
                    bVar2 = pbVar14[1];
                    bVar3 = pbVar14[2];
                    bVar4 = pbVar14[4];
                    bVar5 = pbVar14[3];
                    bVar6 = pbVar14[5];
                    iVar23 = *(int *)(puVar11 + 1);
                    *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                    *(int *)(puVar11 + 1) = iVar23 + 0x30;
                    *puVar11 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                  (ulonglong)bVar3) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6 <<
                               ((longlong)-iVar23 & 0x7fU)) + *puVar11;
                    goto LAB_830cf444;
                  }
                  iVar23 = fn_82C4E3B0(puVar11);
                } while (iVar23 == 1);
                iVar22 = (int)sVar29 >> 4;
              }
              else {
LAB_830cf444:
                iVar22 = (int)sVar29 >> 4;
              }
            }
            if (iVar22 < 0) {
              return 1;
            }
            if (7 < iVar22) {
              return 1;
            }
          }
          uVar52 = *puVar51;
          cVar58 = *(char *)((int)puStack_12c + iVar22 + -8);
          uVar53 = (int)cVar58 & 7;
          *puVar51 = ((int)cVar58 & 7U) << 8 | uVar52 & 0xfffff8ff;
          uVar46 = (int)cVar58 >> 4 & 1;
          uStack_ec = uVar46;
          if (uVar53 == 4) {
            if (*(char *)((int)param_2 + 0x1b) != '\0') {
              if (*(byte *)((int)param_2 + 0x4dd) == 0) {
                puVar11 = (ulonglong *)*param_2;
                lVar55 = 0;
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar43 = uVar35 + 0x10;
                if (*(char *)((int)param_2 + 0x4e2) == '\0') {
                  uVar59 = 3;
                  if ((uVar43 & 0xffffffff) < 3) {
                    do {
                      if ((uVar43 & 0xffffffff) == 0) break;
                      uVar59 = uVar59 - uVar43;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                      lVar55 = (ulonglong)
                               (uint)((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) <<
                                     ((uint)uVar59 & 0x3f)) + lVar55;
                      *puVar11 = *puVar11 << (uVar43 & 0x7f);
                      if ((longlong)(uVar35 - uVar43) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar43 = uVar35 + 0x10;
                    } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                  }
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                  lVar55 = (*puVar11 >> (0x40 - uVar59 & 0x7f) & 0xffffffff) + lVar55;
                  *puVar11 = *puVar11 << (uVar59 & 0x7f);
                  if ((longlong)(uVar35 - uVar59) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  if ((int)lVar55 == 7) {
                    puVar11 = (ulonglong *)*param_2;
                    uVar59 = 5;
                    lVar55 = 0;
                    uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar35 = uVar43 + 0x10;
                    if ((uVar35 & 0xffffffff) < 5) {
                      do {
                        if ((uVar35 & 0xffffffff) == 0) break;
                        uVar59 = uVar59 - uVar35;
                        *(int *)(puVar11 + 1) = (int)(uVar43 - uVar35);
                        lVar55 = (ulonglong)
                                 (uint)((int)(*puVar11 >> (0x40 - uVar35 & 0x7f)) <<
                                       ((uint)uVar59 & 0x3f)) + lVar55;
                        *puVar11 = *puVar11 << (uVar35 & 0x7f);
                        if ((longlong)(uVar43 - uVar35) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar35 = uVar43 + 0x10;
                      } while ((uVar35 & 0xffffffff) < (uVar59 & 0xffffffff));
                    }
                    *(int *)(puVar11 + 1) = (int)(uVar43 - uVar59);
                    uVar35 = (*puVar11 >> (0x40 - uVar59 & 0x7f) & 0xffffffff) + lVar55;
                    *puVar11 = *puVar11 << (uVar59 & 0x7f);
                    if ((longlong)(uVar43 - uVar59) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                  }
                  else {
                    uVar35 = (ulonglong)*(byte *)(param_2 + 0x137) + lVar55;
                  }
                  *(char *)(puVar51 + 1) = (char)((uVar35 & 0xffffffff) << 1) + -1;
                }
                else {
                  uVar59 = 1;
                  if ((uVar43 & 0xffffffff) == 0) {
                    do {
                      if ((uVar43 & 0xffffffff) == 0) break;
                      uVar59 = uVar59 - uVar43;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                      lVar55 = (ulonglong)
                               (uint)((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) <<
                                     ((uint)uVar59 & 0x3f)) + lVar55;
                      *puVar11 = *puVar11 << (uVar43 & 0x7f);
                      if ((longlong)(uVar35 - uVar43) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar43 = uVar35 + 0x10;
                    } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                  }
                  uVar43 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                  *puVar11 = uVar43 << (uVar59 & 0x7f);
                  if ((longlong)(uVar35 - uVar59) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  if (((uVar43 >> (0x40 - uVar59 & 0x7f) & 0xffffffff) + lVar55 & 0xffffffff) == 0)
                  {
                    *(char *)(puVar51 + 1) =
                         *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
                  }
                  else {
                    *(char *)(puVar51 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
                  }
                }
              }
              else if ((uVar52 >> 0xc & 0xf & (uint)*(byte *)((int)param_2 + 0x4dd)) == 0) {
                *(char *)(puVar51 + 1) =
                     *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
              }
              else {
                *(char *)(puVar51 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
              }
              if (*(byte *)(puVar51 + 1) == 0) {
                return 1;
              }
              if (0x3e < *(byte *)(puVar51 + 1)) {
                return 1;
              }
            }
            puVar11 = (ulonglong *)*param_2;
            uVar59 = 1;
            lVar55 = 0;
            uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
            uVar43 = uVar35 + 0x10;
            if ((uVar43 & 0xffffffff) == 0) {
              do {
                if ((uVar43 & 0xffffffff) == 0) break;
                uVar59 = uVar59 - uVar43;
                *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                lVar55 = (ulonglong)
                         (uint)((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar59 & 0x3f))
                         + lVar55;
                *puVar11 = *puVar11 << (uVar43 & 0x7f);
                if ((longlong)(uVar35 - uVar43) < 0) {
                  fn_82C4E5E8(puVar11);
                }
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar43 = uVar35 + 0x10;
              } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
            }
            uVar43 = *puVar11;
            *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
            *puVar11 = uVar43 << (uVar59 & 0x7f);
            if ((longlong)(uVar35 - uVar59) < 0) {
              fn_82C4E5E8(puVar11);
            }
            *puVar51 = (uint)(((uVar43 >> (0x40 - uVar59 & 0x7f) & 0xffffffff) + lVar55 & 0xff) << 3
                             ) & 0x18 | *puVar51 & 0xffffffe7;
            if (uVar46 == 0) {
              *(undefined1 *)((int)puVar51 + 5) = 0;
            }
            else {
              piVar48 = (int *)param_2[0x135];
              puVar11 = (ulonglong *)*param_2;
              if (piVar48 == (int *)0x0) {
                iVar22 = 0;
                *(undefined4 *)((int)puVar11 + 0x14) = 3;
              }
              else {
                iVar23 = *piVar48;
                sVar29 = *(short *)((int)((*puVar11 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar48 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar23);
                uVar35 = (ulonglong)sVar29;
                if (sVar29 < 0) {
                  fn_82C4E470(puVar11,(uint)*(byte *)(piVar48 + 2));
                  do {
                    uVar43 = *puVar11;
                    fn_82C4E470(puVar11,1);
                    sVar29 = *(short *)((int)(((uVar35 - ((longlong)uVar43 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar23);
                    uVar35 = (ulonglong)sVar29;
                    iVar22 = (int)sVar29;
                  } while (sVar29 < 0);
                }
                else {
                  iVar23 = *(int *)(puVar11 + 1);
                  iVar22 = (int)(uVar35 & 0xf);
                  *puVar11 = *puVar11 << (uVar35 & 0xf);
                  *(int *)(puVar11 + 1) = iVar23 - iVar22;
                  if (iVar23 < iVar22) {
                    do {
                      pbVar14 = *(byte **)((int)puVar11 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                        bVar1 = *pbVar14;
                        bVar2 = pbVar14[1];
                        bVar3 = pbVar14[2];
                        bVar4 = pbVar14[4];
                        bVar5 = pbVar14[3];
                        bVar6 = pbVar14[5];
                        iVar23 = *(int *)(puVar11 + 1);
                        *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar11 + 1) = iVar23 + 0x30;
                        *puVar11 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                      (ulonglong)bVar3) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                    (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6 <<
                                   ((longlong)-iVar23 & 0x7fU)) + *puVar11;
                        goto LAB_830cf960;
                      }
                      iVar23 = fn_82C4E3B0(puVar11);
                    } while (iVar23 == 1);
                    iVar22 = (int)sVar29 >> 4;
                  }
                  else {
LAB_830cf960:
                    iVar22 = (int)sVar29 >> 4;
                  }
                }
              }
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
              *(undefined1 *)((int)puVar51 + 5) = *(undefined1 *)(param_2[0x13c] + iVar22 + 1);
            }
            bVar1 = *(byte *)(puVar51 + 1);
            uVar31 = param_3[1];
            uVar27 = *(ushort *)((int)param_2 + 0x32);
            iStack_150 = (uint)bVar1 * 0x14 + param_2[0x61];
            bStack_20c = (*puVar51 & 0x18) == 0;
            iVar23 = param_2[0x58];
            uStack_11c = -(param_5 & 1) & (uint)uVar27;
            uStack_144 = (uint)*(byte *)((int)puVar51 + 5);
            iVar22 = uVar31 * 8 + param_2[0x148];
            uStack_d0 = 0;
            if (*(char *)(param_2 + 7) == '\0') {
              piStack_140 = param_2 + 0x65;
              piStack_14c = param_2 + 0x68;
            }
            else {
              uVar36 = *puVar51 >> 0x14 & 0xc;
              piStack_140 = (int *)(param_2[99] + uVar36);
              piStack_14c = (int *)(param_2[100] + uVar36);
            }
            puVar47 = (undefined4 *)((*param_3 + (uint)uVar27) * 4 + param_2[0x57]);
            puVar42 = (undefined4 *)(*param_3 * 4 + param_2[0x57]);
            iVar24 = *(int *)(param_2[0x146] + param_5 * 4);
            iStack_148 = uVar27 * param_5;
            puVar47[1] = 0x4000;
            *puVar47 = 0x4000;
            puVar42[1] = 0x4000;
            *puVar42 = 0x4000;
            uVar43 = 0;
            uStack_158 = iVar24 - 1U & param_5;
            *(undefined4 *)(uVar31 * 4 + iVar23) = 0x4000;
            uVar35 = uStack_d0;
            do {
              uStack_d0 = uVar35;
              uVar31 = (uint)uVar43;
              if ((int)uVar31 >> 2 == 0) {
                piVar48 = (int *)param_2[0x132];
                uVar36 = (uint)*(ushort *)((int)((uVar43 + 0x12 & 0xffffffff) << 1) + (int)param_2);
                sVar29 = *(short *)((((uStack_1fc & 1) << 1 | (int)uVar31 >> 1) + 0xb8) * 2 +
                                   (int)param_2);
                iVar23 = ((iStack_148 + uStack_220) * 2 + uVar36) * 4 + param_2[0x57];
                psVar61 = (short *)(((uStack_11c + uStack_220) * 2 + uVar36) * 0x20 + param_2[0x6c])
                ;
                piVar12 = piStack_14c;
                uVar36 = ((int)uVar31 >> 1) + uStack_158;
                uVar52 = (uVar31 & 1) + uStack_220;
              }
              else {
                piVar48 = (int *)param_2[0x133];
                sVar29 = *(short *)(((uStack_1fc & 1) + 0xb6) * 2 + (int)param_2);
                iVar23 = ((iStack_148 >> 1) + uStack_220) * 4 + param_2[0x58];
                psVar61 = (short *)(*(int *)((int)((uVar43 + 0x69 & 0xffffffff) << 2) + (int)param_2
                                            ) + (((int)uStack_11c >> 1) + uStack_220) * 0x20);
                piVar12 = piStack_140;
                uVar36 = uStack_158;
                uVar52 = uStack_220;
              }
              iVar24 = *(int *)(iStack_150 + 0x10);
              lVar55 = (ulonglong)puStack00000024[7] - 0x80;
              puStack00000024[7] = (uint)(short *)lVar55;
              dataCacheBlockClearToZero(lVar55);
              sVar32 = 0;
              puVar11 = (ulonglong *)*param_2;
              if (piVar48 == (int *)0x0) {
                uVar35 = 0;
                *(undefined4 *)((int)puVar11 + 0x14) = 3;
              }
              else {
                iVar28 = *piVar48;
                sVar57 = *(short *)((int)((*puVar11 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar48 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar28);
                uVar35 = (ulonglong)sVar57;
                if (sVar57 < 0) {
                  fn_82C4E470(puVar11,(uint)*(byte *)(piVar48 + 2));
                  do {
                    uVar59 = *puVar11;
                    fn_82C4E470(puVar11,1);
                    sVar57 = *(short *)((int)(((uVar35 - ((longlong)uVar59 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar28);
                    uVar35 = (ulonglong)sVar57;
                  } while (sVar57 < 0);
                }
                else {
                  iVar28 = *(int *)(puVar11 + 1);
                  iVar10 = (int)(uVar35 & 0xf);
                  *puVar11 = *puVar11 << (uVar35 & 0xf);
                  *(int *)(puVar11 + 1) = iVar28 - iVar10;
                  if (iVar28 < iVar10) {
                    do {
                      pbVar14 = *(byte **)((int)puVar11 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                        bVar2 = *pbVar14;
                        bVar3 = pbVar14[1];
                        bVar4 = pbVar14[2];
                        bVar5 = pbVar14[4];
                        bVar6 = pbVar14[3];
                        bVar7 = pbVar14[5];
                        iVar28 = *(int *)(puVar11 + 1);
                        *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar11 + 1) = iVar28 + 0x30;
                        *puVar11 = ((((((ulonglong)bVar3 + (ulonglong)bVar2 * 0x100) * 0x100 +
                                      (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6) * 0x100 +
                                    (ulonglong)bVar5) * 0x100 + (ulonglong)bVar7 <<
                                   ((longlong)-iVar28 & 0x7fU)) + *puVar11;
                        goto LAB_830cfcc8;
                      }
                      iVar28 = fn_82C4E3B0(puVar11);
                    } while (iVar28 == 1);
                    uVar35 = (ulonglong)((int)sVar57 >> 4);
                  }
                  else {
LAB_830cfcc8:
                    uVar35 = (ulonglong)((int)sVar57 >> 4);
                  }
                }
              }
              sVar57 = (short)uVar35;
              if ((int)(uVar35 & 0xffff) == 0x77) {
                if (iVar24 < 5) {
                  lVar44 = 3 - (longlong)(iVar24 >> 1);
                }
                else {
                  lVar44 = 0;
                }
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar30 = lVar44 + 8;
                iVar24 = 0;
                sVar57 = 0;
                uVar59 = uVar35 + 0x10;
                if ((uVar30 & 0xffffffff) < 0x21) {
                  if ((uVar30 & 0xffffffff) == 0) {
                    sVar57 = 0;
                  }
                  else {
                    if ((uVar59 & 0xffffffff) < (uVar30 & 0xffffffff)) {
                      do {
                        sVar57 = (short)iVar24;
                        if ((uVar59 & 0xffffffff) == 0) break;
                        uVar30 = uVar30 - uVar59;
                        *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                        iVar24 = ((int)(*puVar11 >> (0x40 - uVar59 & 0x7f)) << ((uint)uVar30 & 0x3f)
                                 ) + iVar24;
                        sVar57 = (short)iVar24;
                        *puVar11 = *puVar11 << (uVar59 & 0x7f);
                        if ((longlong)(uVar35 - uVar59) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar59 = uVar35 + 0x10;
                      } while ((uVar59 & 0xffffffff) < (uVar30 & 0xffffffff));
                    }
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar30);
                    sVar57 = (short)(*puVar11 >> (0x40 - uVar30 & 0x7f)) + sVar57;
                    *puVar11 = *puVar11 << (uVar30 & 0x7f);
                    if ((longlong)(uVar35 - uVar30) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                  }
                }
                else {
                  sVar57 = 0;
                }
LAB_830cff20:
                uVar35 = *puVar11;
                uVar46 = *(uint *)(puVar11 + 1);
                *puVar11 = uVar35 << 1;
                *(int *)(puVar11 + 1) = (int)((ulonglong)uVar46 - 1);
                if ((longlong)((ulonglong)uVar46 - 1) < 0) {
                  fn_82C4E5E8(puVar11);
                }
                sVar32 = (1 - (short)((uVar35 >> 0x3f) << 1)) * sVar57;
              }
              else if ((uVar35 & 0xffff) != 0) {
                if (iVar24 == 4) {
                  uVar35 = *puVar11;
                  uVar46 = *(uint *)(puVar11 + 1);
                  *puVar11 = uVar35 << 1;
                  *(int *)(puVar11 + 1) = (int)((ulonglong)uVar46 - 1);
                  if ((longlong)((ulonglong)uVar46 - 1) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  sVar57 = (sVar57 * 2 - (short)((longlong)uVar35 >> 0x3f)) + -1;
                }
                else if (iVar24 == 2) {
                  uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                  uVar30 = 2;
                  iVar24 = 0;
                  sVar32 = 0;
                  uVar59 = uVar35 + 0x10;
                  if ((uVar59 & 0xffffffff) < 2) {
                    do {
                      sVar32 = (short)iVar24;
                      if ((uVar59 & 0xffffffff) == 0) break;
                      uVar30 = uVar30 - uVar59;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                      iVar24 = ((int)(*puVar11 >> (0x40 - uVar59 & 0x7f)) << ((uint)uVar30 & 0x3f))
                               + iVar24;
                      sVar32 = (short)iVar24;
                      *puVar11 = *puVar11 << (uVar59 & 0x7f);
                      if ((longlong)(uVar35 - uVar59) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar59 = uVar35 + 0x10;
                    } while ((uVar59 & 0xffffffff) < (uVar30 & 0xffffffff));
                  }
                  uVar59 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar30);
                  *puVar11 = uVar59 << (uVar30 & 0x7f);
                  if ((longlong)(uVar35 - uVar30) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  sVar57 = sVar57 * 4 + (short)(uVar59 >> (0x40 - uVar30 & 0x7f)) + sVar32 + -3;
                }
                goto LAB_830cff20;
              }
              uVar46 = uStack_144;
              *(short *)lVar55 = sVar32;
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
              if (((uStack_144 & 1) != 0) &&
                 (iVar24 = fn_830D9228(param_2,*piVar12,lVar55,param_2[0x6f]), iVar24 < 0)) {
                return 1;
              }
              uVar27 = *(ushort *)((int)param_2 + 0x32);
              uVar53 = 1;
              psVar56 = (short *)0x0;
              uVar26 = uVar27 >> ((int)uVar31 >> 2 & 0x3fU);
              psVar54 = (short *)0x0;
              if ((uVar36 != 0) && (*(int *)(iVar23 + (uint)uVar26 * -4) == 0x4000)) {
                uVar53 = 8;
                psVar56 = psVar61 + ((int)sVar29 & 0x7ffffffU) * -0x10;
              }
              psVar37 = psVar56;
              if ((uVar52 == 0) || (*(int *)(iVar23 + -4) != 0x4000)) {
LAB_830d024c:
                if (psVar37 != (short *)0x0) {
                  uVar53 = -(uint)bStack_20c | uVar53;
                  if (*(char *)((int)param_2 + 0x1b) == '\0') {
                    if (psVar37 == psVar56) {
                      psVar37 = psVar37 + 8;
                    }
                  }
                  else if (psVar37 == psVar54) {
                    if (((uVar31 == 0) || (uVar31 == 2)) || ((uVar31 == 4 || (uVar31 == 5)))) {
                      uVar31 = *(byte *)(iVar22 + -8) & 0x3f;
                      iVar23 = *(int *)(puStack_1f8 + (bVar1 & 0x3f) * 4);
                      psVar54 = asStack_116;
                      lVar55 = 3;
                      psVar56 = psVar37 + 3;
                      asStack_110[0] =
                           (short)(*(int *)(puStack_1f8 +
                                           (*(uint *)((uint)bVar1 * 0x14 + param_2[0x61] + 0x10) &
                                           0x3f) * 4) *
                                   *(int *)((uVar31 + (*(byte *)(iVar22 + -8) & 0x3f) * 4) * 4 +
                                            param_2[0x61] + 0x10) * (int)*psVar37 + 0x20000 >> 0x12)
                      ;
                      do {
                        sVar29 = psVar56[-1];
                        sVar32 = *psVar56;
                        sVar57 = psVar56[1];
                        sVar9 = psVar56[2];
                        psVar54[4] = (short)((int)((int)psVar56[-2] * uVar31 * iVar23 + 0x20000) >>
                                            0x12);
                        psVar54 = psVar54 + 5;
                        *psVar54 = (short)((int)((int)sVar29 * uVar31 * iVar23 + 0x20000) >> 0x12);
                        *(short *)(((int)asStack_110 - (int)psVar37) + (int)psVar56) =
                             (short)((int)((int)sVar32 * uVar31 * iVar23 + 0x20000) >> 0x12);
                        *(short *)((int)asStack_110 + (2 - (int)psVar37) + (int)psVar56) =
                             (short)((int)((int)sVar57 * uVar31 * iVar23 + 0x20000) >> 0x12);
                        *(short *)((int)asStack_110 + (4 - (int)psVar37) + (int)psVar56) =
                             (short)((int)((int)sVar9 * uVar31 * iVar23 + 0x20000) >> 0x12);
                        psVar56 = psVar56 + 5;
                        lVar55 = lVar55 + -1;
                      } while (lVar55 != 0);
                      psVar37 = asStack_110;
                      asStack_100[0] = asStack_110[0];
                    }
                    else {
                      psVar37 = psVar37 + -1;
                      psVar54 = &sStack_112;
                      lVar55 = 0x10;
                      do {
                        psVar37 = psVar37 + 1;
                        psVar54 = psVar54 + 1;
                        *psVar54 = *psVar37;
                        lVar55 = lVar55 + -1;
                      } while (lVar55 != 0);
                      psVar37 = asStack_110;
                    }
                  }
                  else if (((uVar31 == 0) || (uVar31 == 1)) || ((uVar31 == 4 || (uVar31 == 5)))) {
                    uVar36 = (uint)*(byte *)(iVar22 + (uVar27 & 0x3ffffffe) * -4);
                    uVar31 = uVar36 & 0x3f;
                    lVar55 = 3;
                    iVar23 = *(int *)(puStack_1f8 + (bVar1 & 0x3f) * 4);
                    psVar54 = asStack_116;
                    psVar56 = psVar37 + 3;
                    asStack_110[0] =
                         (short)(*(int *)(puStack_1f8 +
                                         (*(uint *)((uint)bVar1 * 0x14 + param_2[0x61] + 0x10) &
                                         0x3f) * 4) *
                                 *(int *)((uVar31 + (uVar36 & 0x3f) * 4) * 4 + param_2[0x61] + 0x10)
                                 * (int)*psVar37 + 0x20000 >> 0x12);
                    do {
                      sVar29 = psVar56[-1];
                      sVar32 = *psVar56;
                      sVar57 = psVar56[1];
                      sVar9 = psVar56[2];
                      psVar54[4] = (short)((int)((int)psVar56[-2] * uVar31 * iVar23 + 0x20000) >>
                                          0x12);
                      psVar54 = psVar54 + 5;
                      *psVar54 = (short)((int)((int)sVar29 * uVar31 * iVar23 + 0x20000) >> 0x12);
                      *(short *)((int)psVar56 + ((int)asStack_110 - (int)psVar37)) =
                           (short)((int)((int)sVar32 * uVar31 * iVar23 + 0x20000) >> 0x12);
                      *(short *)((int)psVar56 + (int)asStack_110 + (2 - (int)psVar37)) =
                           (short)((int)((int)sVar57 * uVar31 * iVar23 + 0x20000) >> 0x12);
                      *(short *)((int)psVar56 + (int)asStack_110 + (4 - (int)psVar37)) =
                           (short)((int)((int)sVar9 * uVar31 * iVar23 + 0x20000) >> 0x12);
                      psVar56 = psVar56 + 5;
                      lVar55 = lVar55 + -1;
                    } while (lVar55 != 0);
                    psVar37 = asStack_100;
                    asStack_100[0] = asStack_110[0];
                  }
                  else {
                    psVar37 = psVar37 + -1;
                    psVar54 = &sStack_112;
                    lVar55 = 0x10;
                    do {
                      psVar37 = psVar37 + 1;
                      psVar54 = psVar54 + 1;
                      *psVar54 = *psVar37;
                      lVar55 = lVar55 + -1;
                    } while (lVar55 != 0);
                    psVar37 = asStack_100;
                  }
                }
              }
              else {
                psVar54 = psVar61 + -0x10;
                uVar53 = 1;
                psVar37 = psVar54;
                if (psVar54 != (short *)0x0) {
                  uVar53 = 1;
                  if (psVar56 != (short *)0x0) {
                    iVar24 = 0;
                    if (*(int *)(iVar23 + (uVar26 + 1) * -4) == 0x4000) {
                      iVar24 = (int)psVar56[-8];
                    }
                    sVar29 = psVar56[8];
                    sVar32 = *psVar54;
                    iVar23 = (int)sVar29;
                    iVar28 = (int)sVar32;
                    if (*(char *)((int)param_2 + 0x1b) != '\0') {
                      if (((uVar31 == 0) || (uVar31 == 4)) || (uVar31 == 5)) {
                        iVar28 = param_2[0x61];
                        pbVar14 = (byte *)(iVar22 + (uVar27 & 0x3ffffffe) * -4);
                        uVar52 = (uint)pbVar14[-8];
                        uVar36 = (uint)*pbVar14;
                        iVar10 = *(int *)(puStack_1f8 +
                                         (*(uint *)((uint)bVar1 * 0x14 + iVar28 + 0x10) & 0x3f) * 4)
                        ;
                        iVar24 = *(int *)(((uVar52 & 0x3f) + (uVar52 & 0x3f) * 4) * 4 + iVar28 +
                                         0x10) * iVar24 * iVar10 + 0x20000 >> 0x12;
                        iVar23 = *(int *)(((uVar36 & 0x3f) + (uVar36 & 0x3f) * 4) * 4 + iVar28 +
                                         0x10) * (int)sVar29 * iVar10 + 0x20000 >> 0x12;
                        iVar28 = *(int *)(((*(byte *)(iVar22 + -8) & 0x3f) +
                                          (*(byte *)(iVar22 + -8) & 0x3f) * 4) * 4 + iVar28 + 0x10)
                                 * (int)sVar32 * iVar10 + 0x20000 >> 0x12;
                      }
                      else if (uVar31 == 1) {
                        uVar36 = (uint)*(byte *)(iVar22 + (uVar27 & 0x3ffffffe) * -4);
                        iVar23 = *(int *)(((uVar36 & 0x3f) + (uVar36 & 0x3f) * 4) * 4 +
                                          param_2[0x61] + 0x10);
                        iVar24 = iVar23 * iVar24 *
                                 *(int *)(puStack_1f8 +
                                         (*(uint *)((uint)bVar1 * 0x14 + param_2[0x61] + 0x10) &
                                         0x3f) * 4) + 0x20000 >> 0x12;
                        iVar23 = iVar23 * sVar29 *
                                 *(int *)(puStack_1f8 +
                                         (*(uint *)((uint)bVar1 * 0x14 + param_2[0x61] + 0x10) &
                                         0x3f) * 4) + 0x20000 >> 0x12;
                      }
                      else if (uVar31 == 2) {
                        iVar28 = *(int *)(((*(byte *)(iVar22 + -8) & 0x3f) +
                                          (*(byte *)(iVar22 + -8) & 0x3f) * 4) * 4 + param_2[0x61] +
                                         0x10);
                        iVar24 = iVar28 * iVar24 *
                                 *(int *)(puStack_1f8 +
                                         (*(uint *)((uint)bVar1 * 0x14 + param_2[0x61] + 0x10) &
                                         0x3f) * 4) + 0x20000 >> 0x12;
                        iVar28 = iVar28 * sVar32 *
                                 *(int *)(puStack_1f8 +
                                         (*(uint *)((uint)bVar1 * 0x14 + param_2[0x61] + 0x10) &
                                         0x3f) * 4) + 0x20000 >> 0x12;
                      }
                    }
                    uVar36 = iVar24 - iVar23 >> 0x1f;
                    uVar52 = iVar24 - iVar28 >> 0x1f;
                    uVar53 = 1;
                    if ((int)((iVar24 - iVar28 ^ uVar52) - uVar52) <
                        (int)((iVar24 - iVar23 ^ uVar36) - uVar36)) {
                      uVar53 = 8;
                      psVar37 = psVar56;
                    }
                  }
                  goto LAB_830d024c;
                }
              }
              psVar54 = (short *)puStack00000024[7];
              if (psVar37 == (short *)0x0) {
                sVar29 = *psVar54;
                *psVar61 = sVar29;
                psVar61[8] = sVar29;
LAB_830d0760:
                psVar61[1] = psVar54[1];
                *(undefined4 *)(psVar61 + 2) = *(undefined4 *)(psVar54 + 2);
                *(undefined8 *)(psVar61 + 4) = *(undefined8 *)(psVar54 + 4);
                psVar61[9] = psVar54[8];
                psVar61[10] = psVar54[0x10];
                psVar61[0xb] = psVar54[0x18];
                psVar61[0xc] = psVar54[0x20];
                psVar61[0xd] = psVar54[0x28];
                psVar61[0xe] = psVar54[0x30];
                sVar29 = psVar54[0x38];
LAB_830d07ac:
                psVar61[0xf] = sVar29;
              }
              else {
                sVar29 = *psVar54 + *psVar37;
                *psVar54 = sVar29;
                *psVar61 = sVar29;
                psVar61[8] = sVar29;
                if (uVar53 != 1) {
                  if (uVar53 != 8) goto LAB_830d0760;
                  psVar61[1] = psVar54[1];
                  *(undefined4 *)(psVar61 + 2) = *(undefined4 *)(psVar54 + 2);
                  *(undefined8 *)(psVar61 + 4) = *(undefined8 *)(psVar54 + 4);
                  sVar29 = psVar37[1];
                  sVar32 = psVar54[8];
                  psVar54[8] = sVar29 + sVar32;
                  psVar61[9] = sVar29 + sVar32;
                  sVar29 = psVar37[2];
                  sVar32 = psVar54[0x10];
                  psVar54[0x10] = sVar29 + sVar32;
                  psVar61[10] = sVar29 + sVar32;
                  sVar29 = psVar37[3];
                  sVar32 = psVar54[0x18];
                  psVar54[0x18] = sVar29 + sVar32;
                  psVar61[0xb] = sVar29 + sVar32;
                  sVar29 = psVar37[4];
                  sVar32 = psVar54[0x20];
                  psVar54[0x20] = sVar29 + sVar32;
                  psVar61[0xc] = sVar29 + sVar32;
                  sVar29 = psVar54[0x28];
                  sVar32 = psVar37[5];
                  psVar54[0x28] = sVar32 + sVar29;
                  psVar61[0xd] = sVar32 + sVar29;
                  sVar29 = psVar37[6];
                  sVar32 = psVar54[0x30];
                  psVar54[0x30] = sVar29 + sVar32;
                  psVar61[0xe] = sVar29 + sVar32;
                  sVar29 = psVar37[7] + psVar54[0x38];
                  psVar54[0x38] = sVar29;
                  goto LAB_830d07ac;
                }
                sVar29 = psVar37[1];
                sVar32 = psVar54[1];
                psVar54[1] = sVar29 + sVar32;
                psVar61[1] = sVar29 + sVar32;
                sVar29 = psVar37[2];
                sVar32 = psVar54[2];
                psVar54[2] = sVar29 + sVar32;
                psVar61[2] = sVar29 + sVar32;
                sVar29 = psVar54[3];
                sVar32 = psVar37[3];
                psVar54[3] = sVar32 + sVar29;
                psVar61[3] = sVar32 + sVar29;
                sVar29 = psVar37[4];
                sVar32 = psVar54[4];
                psVar54[4] = sVar29 + sVar32;
                psVar61[4] = sVar29 + sVar32;
                sVar29 = psVar54[5];
                sVar32 = psVar37[5];
                psVar54[5] = sVar32 + sVar29;
                psVar61[5] = sVar32 + sVar29;
                sVar29 = psVar54[6];
                sVar32 = psVar37[6];
                psVar54[6] = sVar32 + sVar29;
                psVar61[6] = sVar32 + sVar29;
                sVar29 = psVar54[7];
                sVar32 = psVar37[7];
                psVar54[7] = sVar32 + sVar29;
                psVar61[7] = sVar32 + sVar29;
                psVar61[9] = psVar54[8];
                psVar61[10] = psVar54[0x10];
                psVar61[0xb] = psVar54[0x18];
                psVar61[0xc] = psVar54[0x20];
                psVar61[0xd] = psVar54[0x28];
                psVar61[0xe] = psVar54[0x30];
                psVar61[0xf] = psVar54[0x38];
              }
              uStack_144 = (int)uVar46 >> 1;
              uVar30 = (longlong)(int)(uVar46 & 1) | 0x80;
              uVar59 = uVar43 & 0xfffff;
              uVar43 = uVar43 + 1;
              uVar35 = (uVar30 | uStack_d0) << 8;
              *(uint *)puStack00000024[8] =
                   (uint)(((((ulonglong)uVar46 & 1) << 3 | uVar59) << 0xc | (ulonglong)uStack_1fc)
                         << 0x10) | uStack_220;
              puStack00000024[8] = puStack00000024[8] + 4;
            } while ((int)uVar43 < 6);
            uVar31 = (*puStack_248 >> 8 & 7) - (uint)*(byte *)(param_2 + 0x14b);
            *(ulonglong *)(puStack00000024[1] * 8 + param_2[0x148]) =
                 ((ulonglong)*(byte *)(puStack_248 + 1) << 8 |
                 (ulonglong)*(byte *)((int)puStack_248 + 5) |
                 ((longlong)((int)(-uVar31 ^ uVar31) >> 0x1f) + 1U & 3) << 6) << 0x30 |
                 uVar30 | uStack_d0 & 0xffffffffffffff;
            uStack_d0 = uVar35;
          }
          else {
            uVar52 = *param_3;
            uVar43 = (ulonglong)uVar52;
            if (uVar53 == 0) {
              uVar59 = (ulonglong)*(ushort *)((int)param_2 + 0x32);
              uStack_154 = (uint)*(ushort *)((int)param_2 + 0x32);
              uVar46 = (int)uStack_154 >> 1;
              if ((param_5 == 0) || (bVar18 = false, *(int *)(param_2[0x146] + param_5 * 4) != 0)) {
                bVar18 = true;
              }
              iVar23 = param_2[0x57];
              iVar22 = 0;
              iStack_194 = 0;
              uVar30 = 0;
              iStack_190 = 0;
              lVar55 = 0;
              uStack_15c = 0;
              uStack_174 = uVar52;
              iStack_d4 = iVar23;
              if (((int)cVar58 >> 3 & 1U) != 0) {
                if (param_2[0x15d] == 0) {
                  uVar52 = fn_830C6D68(param_2,(void *)param_2[0x54]);
                  uVar30 = ((ulonglong)uVar52 & 0x7fff0000) << 1 | (ulonglong)uVar52 & 0xffff;
                  uStack_15c = (uint)uVar30;
                }
                else {
                  uStack_15c = fn_830C7288(param_2,(void *)param_2[0x54]);
                  uVar30 = (ulonglong)(int)uStack_15c;
                  if (*(int *)(*param_2 + 0x14) != 0) {
                    return 1;
                  }
                }
              }
              puVar51 = puStack_248;
              puVar49 = puStack00000024;
              iVar24 = param_2[0x156];
              uStack_1c0 = 0;
              uStack_1c4 = 0;
              uStack_1c8 = 0;
              uVar52 = iVar24 * -0x20000 + 0x10000;
              uStack_1a8 = 0;
              uStack_1a4 = 0;
              iStack_138 = 0;
              iStack_120 = 0;
              uStack_128 = 0;
              if ((uVar31 != 0) &&
                 (uVar31 = *(uint *)((int)((uVar43 - 1 & 0xffffffff) << 2) + iVar23),
                 (uVar31 & 0xffff) != 0x4000)) {
                sVar29 = (short)uVar31;
                if ((uVar31 & 0x10000) == 0) {
                  iVar22 = 1;
                  uStack_1a8 = (((int)uVar31 >> 8 & 0xfffffe00U) * param_2[0x16c] & 0xfffe0000) +
                               iVar24 * -0x20000 + 0x10000 |
                               (int)sVar29 * param_2[0x16c] >> 8 & 0xffffU;
                  iStack_194 = 1;
                  uVar36 = 0;
                  uStack_1c8 = uVar31;
                }
                else {
                  uVar33 = (longlong)sVar29 + 0x100;
                  iVar28 = iVar24 * 2 + ((int)uVar31 >> 0x10) + -1 >> 1;
                  uVar53 = iVar28 + 0x40;
                  uStack_1a8 = uVar31;
                  if (((uVar33 & 0xffffffff) >> 2 | (ulonglong)uVar53) < 0x80) {
                    iStack_190 = 1;
                    uVar36 = 1;
                    uStack_1c8 = CONCAT22(*(undefined2 *)(uVar53 * 2 + param_2[0x172]),
                                          *(undefined2 *)
                                           ((int)((uVar33 & 0xffffffff) << 1) + param_2[0x173]));
                  }
                  else {
                    if ((uVar33 & 0xffffffff) < 0x200) {
                      uVar31 = (uint)*(short *)((int)((uVar33 & 0xffffffff) << 1) + param_2[0x173]);
                    }
                    else {
                      uVar27 = *(ushort *)((int)param_2 + 0x3e);
                      uVar31 = (int)sVar29 + (uint)uVar27;
                      uVar36 = (int)sVar29 - (uVar27 - 1) ^ uVar31;
                      uVar31 = ~((int)(uVar36 | uVar31) >> 0x1f) & uVar27 - 1 |
                               (int)uVar36 >> 0x1f & (int)sVar29 |
                               (int)uVar31 >> 0x1f & -(uint)uVar27;
                    }
                    if (uVar53 < 0x80) {
                      iStack_190 = 1;
                      uVar36 = 1;
                      uStack_1c8 = (int)*(short *)(uVar53 * 2 + param_2[0x172]) << 0x10 |
                                   uVar31 & 0xffff;
                    }
                    else {
                      uVar27 = *(ushort *)(param_2 + 0x10);
                      uVar25 = iVar28 * 2;
                      uVar39 = uVar27 - 2;
                      iStack_190 = 1;
                      uVar53 = uVar25 + uVar27;
                      uVar38 = uVar25 - uVar39 ^ uVar53;
                      uVar36 = 1;
                      uStack_1c8 = ((int)uVar53 >> 0x1f & -(uint)uVar27 |
                                    ~((int)(uVar38 | uVar53) >> 0x1f) & uVar39 |
                                   (int)uVar38 >> 0x1f & uVar25) << 0x10 | uVar31 & 0xffff;
                    }
                  }
                }
                lVar55 = 1;
                iStack_120 = 1;
              }
              uVar31 = (uint)lVar55;
              if (!bVar18) {
                uVar53 = *(uint *)((int)((uVar43 - uVar59 & 0xffffffff) << 2) + iVar23);
                if ((uVar53 & 0xffff) != 0x4000) {
                  sVar29 = (short)uVar53;
                  if ((uVar53 & 0x10000) == 0) {
                    iVar28 = param_2[0x16c];
                    iVar22 = iVar22 + 1;
                    iVar10 = (int)(lVar55 << 2);
                    *(uint *)((int)&uStack_1c8 + iVar10) = uVar53;
                    *(uint *)((int)&uStack_1a8 + iVar10) =
                         (((int)uVar53 >> 8 & 0xfffffe00U) * iVar28 & 0xfffe0000) +
                         iVar24 * -0x20000 + 0x10000 | sVar29 * iVar28 >> 8 & 0xffffU;
                    iStack_194 = iVar22;
                  }
                  else {
                    iVar10 = (int)(lVar55 << 2);
                    uVar33 = (longlong)sVar29 + 0x100;
                    iVar28 = iVar24 * 2 + ((int)uVar53 >> 0x10) + -1 >> 1;
                    uVar25 = iVar28 + 0x40;
                    *(uint *)((int)&uStack_1a8 + iVar10) = uVar53;
                    if (((uVar33 & 0xffffffff) >> 2 | (ulonglong)uVar25) < 0x80) {
                      uVar53 = (uint)*(short *)((int)((uVar33 & 0xffffffff) << 1) + param_2[0x173]);
                      uVar25 = (uint)*(short *)(uVar25 * 2 + param_2[0x172]);
                    }
                    else {
                      if ((uVar33 & 0xffffffff) < 0x200) {
                        uVar53 = (uint)*(short *)((int)((uVar33 & 0xffffffff) << 1) + param_2[0x173]
                                                 );
                      }
                      else {
                        uVar27 = *(ushort *)((int)param_2 + 0x3e);
                        uVar53 = (int)sVar29 + (uint)uVar27;
                        uVar38 = (int)sVar29 - (uVar27 - 1) ^ uVar53;
                        uVar53 = (int)uVar53 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar38 | uVar53) >> 0x1f) & uVar27 - 1 |
                                 (int)uVar38 >> 0x1f & (int)sVar29;
                      }
                      if (uVar25 < 0x80) {
                        uVar25 = (uint)*(short *)(uVar25 * 2 + param_2[0x172]);
                      }
                      else {
                        uVar27 = *(ushort *)(param_2 + 0x10);
                        uVar38 = iVar28 * 2;
                        uVar34 = uVar27 - 2;
                        uVar25 = uVar38 + uVar27;
                        uVar39 = uVar38 - uVar34 ^ uVar25;
                        uVar25 = (int)uVar25 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar39 | uVar25) >> 0x1f) & uVar34 |
                                 (int)uVar39 >> 0x1f & uVar38;
                      }
                    }
                    uVar36 = uVar36 + 1;
                    *(uint *)((int)&uStack_1c8 + iVar10) = uVar25 << 0x10 | uVar53 & 0xffff;
                    iStack_190 = uVar36;
                  }
                  lVar55 = lVar55 + 1;
                  iStack_138 = 1;
                  uStack_128 = uVar31;
                }
                uVar31 = (uint)lVar55;
                if ((1 < uVar46) &&
                   (uVar33 = (longlong)(int)uVar46 - 1,
                   uVar46 = *(uint *)((int)(((((((~(uVar33 ^ uVar35) & 0xffffffff) >> 0x1f) +
                                               (ulonglong)(uVar33 <= uVar35)) * 4 & 4) +
                                             (uVar43 - uVar59)) - 2 & 0xffffffff) << 2) + iVar23),
                   (uVar46 & 0xffff) != 0x4000)) {
                  sVar29 = (short)uVar46;
                  if ((uVar46 & 0x10000) == 0) {
                    iVar28 = param_2[0x16c];
                    iVar10 = (int)(lVar55 << 2);
                    iVar22 = iVar22 + 1;
                    *(uint *)((int)&uStack_1c8 + iVar10) = uVar46;
                    *(uint *)((int)&uStack_1a8 + iVar10) =
                         (((int)uVar46 >> 8 & 0xfffffe00U) * iVar28 & 0xfffe0000) +
                         iVar24 * -0x20000 + 0x10000 | sVar29 * iVar28 >> 8 & 0xffffU;
                    iStack_194 = iVar22;
                  }
                  else {
                    iVar28 = (int)(lVar55 << 2);
                    uVar35 = (longlong)sVar29 + 0x100;
                    iVar24 = iVar24 * 2 + ((int)uVar46 >> 0x10) + -1 >> 1;
                    uVar53 = iVar24 + 0x40;
                    *(uint *)((int)&uStack_1a8 + iVar28) = uVar46;
                    if (((uVar35 & 0xffffffff) >> 2 | (ulonglong)uVar53) < 0x80) {
                      uVar25 = (uint)*(short *)((int)((uVar35 & 0xffffffff) << 1) + param_2[0x173]);
                      uVar46 = (uint)*(short *)(uVar53 * 2 + param_2[0x172]);
                    }
                    else {
                      if ((uVar35 & 0xffffffff) < 0x200) {
                        uVar25 = (uint)*(short *)((int)((uVar35 & 0xffffffff) << 1) + param_2[0x173]
                                                 );
                      }
                      else {
                        uVar27 = *(ushort *)((int)param_2 + 0x3e);
                        uVar46 = (int)sVar29 + (uint)uVar27;
                        uVar25 = (int)sVar29 - (uVar27 - 1) ^ uVar46;
                        uVar25 = (int)uVar46 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar25 | uVar46) >> 0x1f) & uVar27 - 1 |
                                 (int)uVar25 >> 0x1f & (int)sVar29;
                      }
                      if (uVar53 < 0x80) {
                        uVar46 = (uint)*(short *)(uVar53 * 2 + param_2[0x172]);
                      }
                      else {
                        uVar27 = *(ushort *)(param_2 + 0x10);
                        uVar53 = iVar24 * 2;
                        uVar39 = uVar27 - 2;
                        uVar46 = uVar53 + uVar27;
                        uVar38 = uVar53 - uVar39 ^ uVar46;
                        uVar46 = (int)uVar46 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar38 | uVar46) >> 0x1f) & uVar39 |
                                 (int)uVar38 >> 0x1f & uVar53;
                      }
                    }
                    uVar36 = uVar36 + 1;
                    *(uint *)((int)&uStack_1c8 + iVar28) = uVar46 << 0x10 | uVar25 & 0xffff;
                    iStack_190 = uVar36;
                  }
                  uVar31 = uVar31 + 1;
                }
              }
              uStack_a4 = 0;
              if ((param_2[0x15c] == 2) || (bVar18 = false, param_2[0x15c] == 3)) {
                bVar18 = true;
              }
              uStack_c4 = 0;
              uStack_e4 = 0;
              if (uVar31 < 2) {
                uStack_228 = uStack_1c8;
                uStack_21c = uStack_1a8;
                if (uVar31 != 1) {
                  uStack_228 = 0;
                  uStack_21c = uVar52;
                }
              }
              else {
                (*((unsigned short *)(&(uStack_1a0)) + 0)) = (ushort)(uVar52 >> 0x10);
                iStack_150 = -(int)(short)(*((unsigned short *)(&(uStack_1a0)) + 0));
                uStack_158 = (int)(short)(*((unsigned short *)(&(uStack_1a0)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1a8)) + 0));
                uVar26 = (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_1a8)) + 0)) >> 0x10);
                uVar27 = (ushort)(uStack_158 >> 0x10) ^ uVar26;
                uStack_228 = CONCAT22((short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_1c8)) + 0)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_1c8)) + 0)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_1c8)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_1c8)) + 1)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_1c8)) + 1)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_1c8)) + 1)));
                uStack_21c = CONCAT22((short)uVar27 >> 0xf & (*((unsigned short *)(&(uStack_1a8)) + 0)) |
                                      ~((short)((ushort)((uint)iStack_150 >> 0x10) ^ uVar26 | uVar27
                                               ) >> 0xf) & (*((unsigned short *)(&(uStack_1a0)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_1a8)) + 1)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_1a8)) + 1)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_1a8)) + 1)));
                uVar30 = (ulonglong)uStack_15c;
                uVar43 = (ulonglong)uStack_174;
                uVar59 = (ulonglong)uStack_154;
                iVar22 = iStack_194;
                iVar23 = iStack_d4;
                uVar36 = iStack_190;
                param_2 = piStack0000001c;
              }
              bVar19 = false;
              bVar21 = false;
              bVar20 = false;
              if ((iStack_120 != 0) && (iStack_138 != 0)) {
                uStack_a8 = uStack_1c8;
                uVar31 = (&uStack_1c8)[uStack_128];
                uVar46 = (&uStack_1a8)[uStack_128];
                uStack_130 = uStack_1a8;
                (*((unsigned short *)(&(uStack_1d8)) + 1)) = (short)uVar31;
                (*((unsigned short *)(&(uStack_1d8)) + 0)) = (short)(uVar31 >> 0x10);
                (*((unsigned short *)(&(uStack_1f4)) + 1)) = (short)uVar46;
                (*((unsigned short *)(&(uStack_1f4)) + 0)) = (short)(uVar46 >> 0x10);
                uStack_1f4 = uVar46;
                uStack_1d8 = uVar31;
                if (bVar18) {
                  uVar53 = (uint)(((longlong)(*((unsigned short *)(&(uStack_228)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_1c8)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar31 = (int)uVar53 >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1c8)) + 0)) >> 0x1f;
                  if ((0x20 < (int)(((uVar53 ^ uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1c8)) + 0)) ^ uVar46)
                                   - uVar46))) ||
                     (uVar53 = (uint)(((longlong)(*((unsigned short *)(&(uStack_228)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1d8)) + 1)) &
                                      0xffffffffU) << 1), uVar31 = (int)uVar53 >> 0x1f,
                     uVar46 = (int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d8)) + 0)) >> 0x1f,
                     0x20 < (int)(((uVar53 ^ uVar31) - uVar31) +
                                 (((int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d8)) + 0)) ^ uVar46) - uVar46)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar53 = (uint)(((longlong)(*((unsigned short *)(&(uStack_21c)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_1a8)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar31 = (int)uVar53 >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_21c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1a8)) + 0)) >> 0x1f;
                  if ((0x20 < (int)(((uVar53 ^ uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_21c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1a8)) + 0)) ^ uVar46)
                                   - uVar46))) ||
                     (iVar24 = (int)(*((unsigned short *)(&(uStack_1f4)) + 0)),
                     uVar53 = (uint)(((longlong)(*((unsigned short *)(&(uStack_21c)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1f4)) + 1)) &
                                     0xffffffffU) << 1), uVar31 = (int)uVar53 >> 0x1f,
                     uVar46 = (*((unsigned short *)(&(uStack_21c)) + 0)) - iVar24 >> 0x1f,
                     0x20 < (int)(((uVar53 ^ uVar31) - uVar31) +
                                 (((*((unsigned short *)(&(uStack_21c)) + 0)) - iVar24 ^ uVar46) - uVar46)))) {
                    bVar20 = true;
                  }
                }
                else {
                  uVar31 = (int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1c8)) + 0)) >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_228)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_1c8)) + 1)) >> 0x1f;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1c8)) + 0)) >> 1 ^
                                     uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_228)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_1c8)) + 1)) ^ uVar46)
                                   - uVar46))) ||
                     (uVar31 = (int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d8)) + 0)) >> 0x1f,
                     uVar46 = (int)(*((unsigned short *)(&(uStack_228)) + 1)) - (int)(*((unsigned short *)(&(uStack_1d8)) + 1)) >> 0x1f,
                     0x20 < (int)((((int)(*((unsigned short *)(&(uStack_228)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d8)) + 0)) >> 1 ^ uVar31) -
                                  uVar31) +
                                 (((int)(*((unsigned short *)(&(uStack_228)) + 1)) - (int)(*((unsigned short *)(&(uStack_1d8)) + 1)) ^ uVar46) - uVar46)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar31 = (int)(*((unsigned short *)(&(uStack_21c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1a8)) + 0)) >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_21c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_1a8)) + 1)) >> 0x1f;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_21c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_1a8)) + 0)) >> 1 ^
                                     uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_21c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_1a8)) + 1)) ^ uVar46)
                                   - uVar46))) ||
                     (iVar24 = (int)(*((unsigned short *)(&(uStack_1f4)) + 0)), iVar28 = (int)(*((unsigned short *)(&(uStack_1f4)) + 1)),
                     uVar31 = (*((unsigned short *)(&(uStack_21c)) + 0)) - iVar24 >> 0x1f,
                     uVar46 = (*((unsigned short *)(&(uStack_21c)) + 1)) - iVar28 >> 0x1f,
                     0x20 < (int)((((*((unsigned short *)(&(uStack_21c)) + 0)) - iVar24 >> 1 ^ uVar31) - uVar31) +
                                 (((*((unsigned short *)(&(uStack_21c)) + 1)) - iVar28 ^ uVar46) - uVar46)))) {
                    bVar20 = true;
                  }
                }
              }
              uVar46 = uStack_a8;
              uVar31 = uStack_1d8;
              if (param_2[0x15d] == 0) {
LAB_830d1320:
                if (param_2[0x15e] != 0) {
LAB_830d132c:
                  bVar19 = true;
                }
              }
              else {
                if (iVar22 <= (int)uVar36) goto LAB_830d132c;
                if (param_2[0x15d] == 0) goto LAB_830d1320;
              }
              uStack_1a0 = uVar52;
              if ((uVar30 & 0x10000) == 0) {
                if (bVar19) {
                  uVar36 = uStack_21c;
                  if (bVar20) {
                    puVar11 = (ulonglong *)*param_2;
                    uVar60 = 1;
                    iVar22 = 0;
                    cVar58 = '\0';
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar33 = uVar35 + 0x10;
                    if ((uVar33 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar22;
                        if ((uVar33 & 0xffffffff) == 0) break;
                        uVar60 = uVar60 - uVar33;
                        *(int *)(puVar11 + 1) = (int)(uVar35 - uVar33);
                        iVar22 = ((int)(*puVar11 >> (0x40 - uVar33 & 0x7f)) << ((uint)uVar60 & 0x3f)
                                 ) + iVar22;
                        cVar58 = (char)iVar22;
                        *puVar11 = *puVar11 << (uVar33 & 0x7f);
                        if ((longlong)(uVar35 - uVar33) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar33 = uVar35 + 0x10;
                      } while ((uVar33 & 0xffffffff) < (uVar60 & 0xffffffff));
                    }
                    uVar33 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar60);
                    *puVar11 = uVar33 << (uVar60 & 0x7f);
                    if ((longlong)(uVar35 - uVar60) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uStack_1f4;
                    if ((char)((char)(uVar33 >> (0x40 - uVar60 & 0x7f)) + cVar58) == '\0') {
                      uVar36 = uStack_130;
                    }
                  }
                }
                else {
                  uVar36 = uStack_228;
                  if (bVar21) {
                    puVar11 = (ulonglong *)*param_2;
                    uVar60 = 1;
                    iVar22 = 0;
                    cVar58 = '\0';
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar33 = uVar35 + 0x10;
                    if ((uVar33 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar22;
                        if ((uVar33 & 0xffffffff) == 0) break;
                        uVar60 = uVar60 - uVar33;
                        *(int *)(puVar11 + 1) = (int)(uVar35 - uVar33);
                        iVar22 = ((int)(*puVar11 >> (0x40 - uVar33 & 0x7f)) << ((uint)uVar60 & 0x3f)
                                 ) + iVar22;
                        cVar58 = (char)iVar22;
                        *puVar11 = *puVar11 << (uVar33 & 0x7f);
                        if ((longlong)(uVar35 - uVar33) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar33 = uVar35 + 0x10;
                      } while ((uVar33 & 0xffffffff) < (uVar60 & 0xffffffff));
                    }
                    uVar33 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar60);
                    *puVar11 = uVar33 << (uVar60 & 0x7f);
                    if ((longlong)(uVar35 - uVar60) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uVar31;
                    if ((char)((char)(uVar33 >> (0x40 - uVar60 & 0x7f)) + cVar58) == '\0') {
                      uVar36 = uVar46;
                    }
                  }
                }
              }
              else if (bVar19) {
                uVar36 = uStack_228;
                if (bVar21) {
                  puVar11 = (ulonglong *)*param_2;
                  uVar60 = 1;
                  iVar22 = 0;
                  cVar58 = '\0';
                  uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                  uVar33 = uVar35 + 0x10;
                  if ((uVar33 & 0xffffffff) == 0) {
                    do {
                      cVar58 = (char)iVar22;
                      if ((uVar33 & 0xffffffff) == 0) break;
                      uVar60 = uVar60 - uVar33;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar33);
                      iVar22 = ((int)(*puVar11 >> (0x40 - uVar33 & 0x7f)) << ((uint)uVar60 & 0x3f))
                               + iVar22;
                      cVar58 = (char)iVar22;
                      *puVar11 = *puVar11 << (uVar33 & 0x7f);
                      if ((longlong)(uVar35 - uVar33) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar33 = uVar35 + 0x10;
                    } while ((uVar33 & 0xffffffff) < (uVar60 & 0xffffffff));
                  }
                  uVar33 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar60);
                  *puVar11 = uVar33 << (uVar60 & 0x7f);
                  if ((longlong)(uVar35 - uVar60) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  uVar36 = uVar46;
                  if ((char)((char)(uVar33 >> (0x40 - uVar60 & 0x7f)) + cVar58) != '\0') {
                    uVar36 = uVar31;
                  }
                }
                uVar36 = uVar36 + 0x10000;
              }
              else if (bVar20) {
                puVar11 = (ulonglong *)*param_2;
                uVar60 = 1;
                iVar22 = 0;
                cVar58 = '\0';
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar33 = uVar35 + 0x10;
                if ((uVar33 & 0xffffffff) == 0) {
                  do {
                    cVar58 = (char)iVar22;
                    if ((uVar33 & 0xffffffff) == 0) break;
                    uVar60 = uVar60 - uVar33;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar33);
                    iVar22 = ((int)(*puVar11 >> (0x40 - uVar33 & 0x7f)) << ((uint)uVar60 & 0x3f)) +
                             iVar22;
                    cVar58 = (char)iVar22;
                    *puVar11 = *puVar11 << (uVar33 & 0x7f);
                    if ((longlong)(uVar35 - uVar33) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar33 = uVar35 + 0x10;
                  } while ((uVar33 & 0xffffffff) < (uVar60 & 0xffffffff));
                }
                uVar33 = *puVar11;
                *(int *)(puVar11 + 1) = (int)(uVar35 - uVar60);
                *puVar11 = uVar33 << (uVar60 & 0x7f);
                if ((longlong)(uVar35 - uVar60) < 0) {
                  fn_82C4E5E8(puVar11);
                }
                if ((char)((char)(uVar33 >> (0x40 - uVar60 & 0x7f)) + cVar58) == '\0') {
                  uVar36 = uStack_130 + 0x10000;
                }
                else {
                  uVar36 = uStack_1f4 + 0x10000;
                }
              }
              else {
                uVar36 = uStack_21c + 0x10000;
              }
              iVar22 = (int)(uVar43 << 2);
              (*((unsigned short *)(&(uStack_210)) + 1)) = (short)uVar36;
              puVar42 = (undefined4 *)((int)((uVar43 + uVar59 & 0xffffffff) << 2) + iVar23);
              (*((unsigned short *)(&(uStack_184)) + 0)) = (short)(uVar36 >> 0x10);
              uStack_184 = CONCAT22(((short)(uVar30 >> 0x10) + *(short *)(param_2 + 0x10) +
                                     (*((unsigned short *)(&(uStack_184)) + 0)) & *(ushort *)(param_2 + 0x11)) -
                                    *(short *)(param_2 + 0x10),
                                    ((*((unsigned short *)(&(uStack_210)) + 1)) + *(short *)((int)param_2 + 0x3e) +
                                     (short)uVar30 & *(ushort *)((int)param_2 + 0x42)) -
                                    *(short *)((int)param_2 + 0x3e));
              puVar42[1] = uStack_184;
              *puVar42 = uStack_184;
              *(undefined4 *)(iVar22 + iVar23 + 4) = uStack_184;
              *(undefined4 *)(iVar22 + iVar23) = uStack_184;
              uStack_210 = uVar36;
            }
            else {
              uVar27 = *(ushort *)((int)param_2 + 0x32);
              uStack_168 = (uint)uVar27;
              uVar46 = (int)uStack_168 >> 1;
              uVar35 = (ulonglong)(int)uVar46;
              if ((param_5 == 0) ||
                 (puVar51 = (uint *)0x0, *(int *)(param_2[0x146] + param_5 * 4) != 0)) {
                puVar51 = (uint *)0x1;
              }
              iStack_1b8 = param_2[0x57];
              uVar53 = 0;
              lVar55 = 0;
              uVar26 = *(ushort *)((int)param_2 + 0x3e);
              piVar48 = (int *)param_2[0x55];
              puVar11 = (ulonglong *)*param_2;
              uStack_188 = (uint)*(ushort *)((int)param_2 + 0x42);
              uStack_254 = 0;
              uStack_19c = (uint)*(ushort *)(param_2 + 0x11);
              uStack_24c = 0;
              uStack_180 = (uint)uVar26;
              uStack_1f0 = (uint)*(ushort *)(param_2 + 0x10);
              puStack_1d0 = puVar51;
              uStack_18c = uVar52;
              uStack_13c = uVar46;
              if (piVar48 == (int *)0x0) {
                uVar59 = 0;
                *(undefined4 *)((int)puVar11 + 0x14) = 3;
              }
              else {
                iVar23 = *piVar48;
                sVar29 = *(short *)((int)((*puVar11 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar48 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar23);
                uVar59 = (ulonglong)sVar29;
                if (sVar29 < 0) {
                  fn_82C4E470(puVar11,(uint)*(byte *)(piVar48 + 2));
                  do {
                    uVar30 = *puVar11;
                    fn_82C4E470(puVar11,1);
                    sVar29 = *(short *)((int)(((uVar59 - ((longlong)uVar30 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar23);
                    uVar59 = (ulonglong)sVar29;
                  } while (sVar29 < 0);
                }
                else {
                  iVar23 = *(int *)(puVar11 + 1);
                  iVar22 = (int)(uVar59 & 0xf);
                  *puVar11 = *puVar11 << (uVar59 & 0xf);
                  *(int *)(puVar11 + 1) = iVar23 - iVar22;
                  if (iVar23 < iVar22) {
                    do {
                      pbVar14 = *(byte **)((int)puVar11 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                        bVar1 = *pbVar14;
                        bVar2 = pbVar14[1];
                        bVar3 = pbVar14[2];
                        bVar4 = pbVar14[4];
                        bVar5 = pbVar14[3];
                        bVar6 = pbVar14[5];
                        iVar23 = *(int *)(puVar11 + 1);
                        *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar11 + 1) = iVar23 + 0x30;
                        *puVar11 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                      (ulonglong)bVar3) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                    (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6 <<
                                   ((longlong)-iVar23 & 0x7fU)) + *puVar11;
                        goto LAB_830d18b8;
                      }
                      iVar23 = fn_82C4E3B0(puVar11);
                    } while (iVar23 == 1);
                    uVar59 = (ulonglong)((int)sVar29 >> 4);
                  }
                  else {
LAB_830d18b8:
                    uVar59 = (ulonglong)((int)sVar29 >> 4);
                  }
                }
              }
              uStack_198 = (uint)uVar59;
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
              uStack_250 = 0;
              uVar30 = 0;
              if ((uVar59 & 8) != 0) {
                if (param_2[0x15d] == 0) {
                  uVar25 = fn_830C6D68(param_2,(void *)param_2[0x54]);
                  uVar30 = ((ulonglong)uVar25 & 0x7fff0000) << 1 | (ulonglong)uVar25 & 0xffff;
                  uStack_250 = (uint)uVar30;
                }
                else {
                  uStack_250 = fn_830C7288(param_2,(void *)param_2[0x54]);
                  uVar30 = (ulonglong)(int)uStack_250;
                  if (*(int *)(*param_2 + 0x14) != 0) {
                    return 1;
                  }
                }
              }
              iVar23 = param_2[0x156];
              uStack_258 = 0;
              uStack_25c = 0;
              uVar25 = iVar23 * -0x20000 + 0x10000;
              uStack_260 = 0;
              uStack_270 = 0;
              uStack_26c = 0;
              iStack_1e0 = 0;
              iStack_1dc = 0;
              uStack_200 = 0;
              if ((uVar31 != 0) &&
                 (uVar38 = *(uint *)((int)((uVar43 - 1 & 0xffffffff) << 2) + iStack_1b8),
                 (uVar38 & 0xffff) != 0x4000)) {
                sVar29 = (short)uVar38;
                if ((uVar38 & 0x10000) == 0) {
                  uVar53 = 1;
                  uStack_270 = (((int)uVar38 >> 8 & 0xfffffe00U) * param_2[0x16c] & 0xfffe0000) +
                               iVar23 * -0x20000 + 0x10000 |
                               (int)sVar29 * param_2[0x16c] >> 8 & 0xffffU;
                  uStack_254 = 1;
                  uVar36 = 0;
                  uStack_260 = uVar38;
                }
                else {
                  uVar59 = (longlong)sVar29 + 0x100;
                  iVar22 = iVar23 * 2 + ((int)uVar38 >> 0x10) + -1 >> 1;
                  uVar39 = iVar22 + 0x40;
                  uStack_270 = uVar38;
                  if (((uVar59 & 0xffffffff) >> 2 | (ulonglong)uVar39) < 0x80) {
                    uStack_24c = 1;
                    uVar36 = 1;
                    uStack_260 = CONCAT22(*(undefined2 *)(uVar39 * 2 + param_2[0x172]),
                                          *(undefined2 *)
                                           ((int)((uVar59 & 0xffffffff) << 1) + param_2[0x173]));
                  }
                  else {
                    if ((uVar59 & 0xffffffff) < 0x200) {
                      uVar38 = (uint)*(short *)((int)((uVar59 & 0xffffffff) << 1) + param_2[0x173]);
                    }
                    else {
                      uVar62 = *(ushort *)((int)param_2 + 0x3e);
                      uVar36 = (int)sVar29 + (uint)uVar62;
                      uVar38 = (int)sVar29 - (uVar62 - 1) ^ uVar36;
                      uVar38 = (int)uVar36 >> 0x1f & -(uint)uVar62 |
                               ~((int)(uVar38 | uVar36) >> 0x1f) & uVar62 - 1 |
                               (int)uVar38 >> 0x1f & (int)sVar29;
                    }
                    if (uVar39 < 0x80) {
                      uStack_24c = 1;
                      uVar36 = 1;
                      uStack_260 = (int)*(short *)(uVar39 * 2 + param_2[0x172]) << 0x10 |
                                   uVar38 & 0xffff;
                    }
                    else {
                      uVar62 = *(ushort *)(param_2 + 0x10);
                      uVar34 = iVar22 * 2;
                      uVar41 = uVar62 - 2;
                      uStack_24c = 1;
                      uVar39 = uVar34 + uVar62;
                      uVar40 = uVar34 - uVar41 ^ uVar39;
                      uVar36 = 1;
                      uStack_260 = ((int)uVar39 >> 0x1f & -(uint)uVar62 |
                                    ~((int)(uVar40 | uVar39) >> 0x1f) & uVar41 |
                                   (int)uVar40 >> 0x1f & uVar34) << 0x10 | uVar38 & 0xffff;
                    }
                  }
                }
                lVar55 = 1;
                iStack_1dc = 1;
              }
              uVar38 = (uint)lVar55;
              if (puVar51 == (uint *)0x0) {
                uVar43 = uVar43 - uVar27;
                uVar39 = *(uint *)((int)((uVar43 & 0xffffffff) << 2) + iStack_1b8);
                if ((uVar39 & 0xffff) != 0x4000) {
                  sVar29 = (short)uVar39;
                  if ((uVar39 & 0x10000) == 0) {
                    iVar22 = param_2[0x16c];
                    uVar53 = uVar53 + 1;
                    iVar24 = (int)(lVar55 << 2);
                    *(uint *)((int)&uStack_260 + iVar24) = uVar39;
                    *(uint *)((int)&uStack_270 + iVar24) =
                         (((int)uVar39 >> 8 & 0xfffffe00U) * iVar22 & 0xfffe0000) +
                         iVar23 * -0x20000 + 0x10000 | sVar29 * iVar22 >> 8 & 0xffffU;
                    uStack_254 = uVar53;
                  }
                  else {
                    iVar24 = (int)(lVar55 << 2);
                    uVar59 = (longlong)sVar29 + 0x100;
                    iVar22 = iVar23 * 2 + ((int)uVar39 >> 0x10) + -1 >> 1;
                    uVar34 = iVar22 + 0x40;
                    *(uint *)((int)&uStack_270 + iVar24) = uVar39;
                    if (((uVar59 & 0xffffffff) >> 2 | (ulonglong)uVar34) < 0x80) {
                      uVar39 = (uint)*(short *)((int)((uVar59 & 0xffffffff) << 1) + param_2[0x173]);
                      uVar34 = (uint)*(short *)(uVar34 * 2 + param_2[0x172]);
                    }
                    else {
                      if ((uVar59 & 0xffffffff) < 0x200) {
                        uVar39 = (uint)*(short *)((int)((uVar59 & 0xffffffff) << 1) + param_2[0x173]
                                                 );
                      }
                      else {
                        uVar27 = *(ushort *)((int)param_2 + 0x3e);
                        uVar39 = (int)sVar29 + (uint)uVar27;
                        uVar40 = (int)sVar29 - (uVar27 - 1) ^ uVar39;
                        uVar39 = (int)uVar39 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar40 | uVar39) >> 0x1f) & uVar27 - 1 |
                                 (int)uVar40 >> 0x1f & (int)sVar29;
                      }
                      if (uVar34 < 0x80) {
                        uVar34 = (uint)*(short *)(uVar34 * 2 + param_2[0x172]);
                      }
                      else {
                        uVar27 = *(ushort *)(param_2 + 0x10);
                        uVar40 = iVar22 * 2;
                        uVar45 = uVar27 - 2;
                        uVar34 = uVar40 + uVar27;
                        uVar41 = uVar40 - uVar45 ^ uVar34;
                        uVar34 = (int)uVar34 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar41 | uVar34) >> 0x1f) & uVar45 |
                                 (int)uVar41 >> 0x1f & uVar40;
                      }
                    }
                    uVar36 = uVar36 + 1;
                    *(uint *)((int)&uStack_260 + iVar24) = uVar34 << 0x10 | uVar39 & 0xffff;
                    uStack_24c = uVar36;
                  }
                  lVar55 = lVar55 + 1;
                  iStack_1e0 = 1;
                  uStack_200 = uVar38;
                }
                uVar38 = (uint)lVar55;
                if ((1 < uVar46) &&
                   (uVar31 = *(uint *)((int)(((((ulonglong)LZCOUNT(uVar31) >> 4 & 2) + uVar43) - 1 &
                                             0xffffffff) << 2) + iStack_1b8),
                   (uVar31 & 0xffff) != 0x4000)) {
                  sVar29 = (short)uVar31;
                  if ((uVar31 & 0x10000) == 0) {
                    iVar22 = param_2[0x16c];
                    iVar24 = (int)(lVar55 << 2);
                    uVar53 = uVar53 + 1;
                    *(uint *)((int)&uStack_260 + iVar24) = uVar31;
                    *(uint *)((int)&uStack_270 + iVar24) =
                         (((int)uVar31 >> 8 & 0xfffffe00U) * iVar22 & 0xfffe0000) +
                         iVar23 * -0x20000 + 0x10000 | sVar29 * iVar22 >> 8 & 0xffffU;
                    uStack_254 = uVar53;
                  }
                  else {
                    iVar22 = (int)(lVar55 << 2);
                    uVar43 = (longlong)sVar29 + 0x100;
                    iVar23 = iVar23 * 2 + ((int)uVar31 >> 0x10) + -1 >> 1;
                    uVar46 = iVar23 + 0x40;
                    *(uint *)((int)&uStack_270 + iVar22) = uVar31;
                    if (((uVar43 & 0xffffffff) >> 2 | (ulonglong)uVar46) < 0x80) {
                      uVar39 = (uint)*(short *)((int)((uVar43 & 0xffffffff) << 1) + param_2[0x173]);
                      uVar31 = (uint)*(short *)(uVar46 * 2 + param_2[0x172]);
                    }
                    else {
                      if ((uVar43 & 0xffffffff) < 0x200) {
                        uVar39 = (uint)*(short *)((int)((uVar43 & 0xffffffff) << 1) + param_2[0x173]
                                                 );
                      }
                      else {
                        uVar27 = *(ushort *)((int)param_2 + 0x3e);
                        uVar31 = (int)sVar29 + (uint)uVar27;
                        uVar39 = (int)sVar29 - (uVar27 - 1) ^ uVar31;
                        uVar39 = (int)uVar31 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar39 | uVar31) >> 0x1f) & uVar27 - 1 |
                                 (int)uVar39 >> 0x1f & (int)sVar29;
                      }
                      if (uVar46 < 0x80) {
                        uVar31 = (uint)*(short *)(uVar46 * 2 + param_2[0x172]);
                      }
                      else {
                        uVar27 = *(ushort *)(param_2 + 0x10);
                        uVar46 = iVar23 * 2;
                        uVar40 = uVar27 - 2;
                        uVar31 = uVar46 + uVar27;
                        uVar34 = uVar46 - uVar40 ^ uVar31;
                        uVar31 = (int)uVar31 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar34 | uVar31) >> 0x1f) & uVar40 |
                                 (int)uVar34 >> 0x1f & uVar46;
                      }
                    }
                    uVar36 = uVar36 + 1;
                    *(uint *)((int)&uStack_260 + iVar22) = uVar31 << 0x10 | uVar39 & 0xffff;
                    uStack_24c = uVar36;
                  }
                  uVar38 = uVar38 + 1;
                }
              }
              uStack_204 = 0;
              if ((param_2[0x15c] == 2) || (bVar18 = false, param_2[0x15c] == 3)) {
                bVar18 = true;
              }
              iStack_16c = 0;
              uStack_b0 = 0;
              if (uVar38 < 2) {
                piVar48 = param_2;
                uStack_234 = uStack_270;
                uStack_218 = uStack_260;
                if (uVar38 != 1) {
                  uStack_218 = 0;
                  uStack_234 = uVar25;
                }
              }
              else {
                (*((unsigned short *)(&(uStack_268)) + 0)) = (ushort)(uVar25 >> 0x10);
                uStack_154 = -(int)(short)(*((unsigned short *)(&(uStack_268)) + 0));
                uStack_174 = (int)(short)(*((unsigned short *)(&(uStack_268)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0));
                uVar26 = (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x10);
                uVar27 = (ushort)(uStack_174 >> 0x10) ^ uVar26;
                uStack_218 = CONCAT22((short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_260)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_260)) + 1)));
                uStack_234 = CONCAT22((short)uVar27 >> 0xf & (*((unsigned short *)(&(uStack_270)) + 0)) |
                                      ~((short)((ushort)(uStack_154 >> 0x10) ^ uVar26 | uVar27) >>
                                       0xf) & (*((unsigned short *)(&(uStack_268)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_270)) + 1)));
                uVar35 = (ulonglong)uStack_13c;
                uVar30 = (ulonglong)uStack_250;
                uVar26 = (ushort)uStack_180;
                puVar51 = puStack_1d0;
                uVar53 = uStack_254;
                uVar36 = uStack_24c;
                piVar48 = piStack0000001c;
                uVar52 = uStack_18c;
              }
              bVar19 = false;
              bVar21 = false;
              bVar20 = false;
              sVar29 = (short)uStack_1f0;
              if ((iStack_1dc != 0) && (iStack_1e0 != 0)) {
                uStack_b4 = uStack_260;
                uVar31 = (&uStack_260)[uStack_200];
                uVar46 = (&uStack_270)[uStack_200];
                uStack_bc = uStack_270;
                (*((unsigned short *)(&(uStack_1bc)) + 1)) = (short)uVar31;
                (*((unsigned short *)(&(uStack_1bc)) + 0)) = (short)(uVar31 >> 0x10);
                (*((unsigned short *)(&(uStack_1ec)) + 1)) = (short)uVar46;
                (*((unsigned short *)(&(uStack_1ec)) + 0)) = (short)(uVar46 >> 0x10);
                uStack_1ec = uVar46;
                uStack_1bc = uVar31;
                if (bVar18) {
                  uVar38 = (uint)(((longlong)(*((unsigned short *)(&(uStack_218)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_260)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar31 = (int)uVar38 >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x1f;
                  uStack_204 = (int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) ^ uVar46;
                  if ((0x20 < (int)(((uVar38 ^ uVar31) - uVar31) + (uStack_204 - uVar46))) ||
                     (uVar38 = (uint)(((longlong)(*((unsigned short *)(&(uStack_218)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1bc)) + 1)) &
                                      0xffffffffU) << 1), uVar31 = (int)uVar38 >> 0x1f,
                     uVar46 = (int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(*((unsigned short *)(&(uStack_1bc)) + 0)) >> 0x1f,
                     0x20 < (int)(((uVar38 ^ uVar31) - uVar31) +
                                 (((int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(*((unsigned short *)(&(uStack_1bc)) + 0)) ^ uVar46) - uVar46)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar38 = (uint)(((longlong)(*((unsigned short *)(&(uStack_234)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_270)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar31 = (int)uVar38 >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_234)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                  if ((0x20 < (int)(((uVar38 ^ uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_234)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) ^ uVar46)
                                   - uVar46))) ||
                     (iVar23 = (int)(*((unsigned short *)(&(uStack_1ec)) + 0)),
                     uVar38 = (uint)(((longlong)(*((unsigned short *)(&(uStack_234)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1ec)) + 1)) &
                                     0xffffffffU) << 1), uVar31 = (int)uVar38 >> 0x1f,
                     uVar46 = (*((unsigned short *)(&(uStack_234)) + 0)) - iVar23 >> 0x1f,
                     0x20 < (int)(((uVar38 ^ uVar31) - uVar31) +
                                 (((*((unsigned short *)(&(uStack_234)) + 0)) - iVar23 ^ uVar46) - uVar46)))) {
                    bVar20 = true;
                  }
                }
                else {
                  uVar31 = (int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_218)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x1f;
                  uStack_204 = (int)(*((unsigned short *)(&(uStack_218)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) ^ uVar46;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 1 ^
                                     uVar31) - uVar31) + (uStack_204 - uVar46))) ||
                     (uVar31 = (int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(*((unsigned short *)(&(uStack_1bc)) + 0)) >> 0x1f,
                     uVar46 = (int)(*((unsigned short *)(&(uStack_218)) + 1)) - (int)(*((unsigned short *)(&(uStack_1bc)) + 1)) >> 0x1f,
                     0x20 < (int)((((int)(*((unsigned short *)(&(uStack_218)) + 0)) - (int)(*((unsigned short *)(&(uStack_1bc)) + 0)) >> 1 ^ uVar31) -
                                  uVar31) +
                                 (((int)(*((unsigned short *)(&(uStack_218)) + 1)) - (int)(*((unsigned short *)(&(uStack_1bc)) + 1)) ^ uVar46) - uVar46)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar31 = (int)(*((unsigned short *)(&(uStack_234)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_234)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x1f;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_234)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 1 ^
                                     uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_234)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) ^ uVar46)
                                   - uVar46))) ||
                     (iVar23 = (int)(*((unsigned short *)(&(uStack_1ec)) + 0)), iVar22 = (int)(*((unsigned short *)(&(uStack_1ec)) + 1)),
                     uVar31 = (*((unsigned short *)(&(uStack_234)) + 0)) - iVar23 >> 0x1f,
                     uVar46 = (*((unsigned short *)(&(uStack_234)) + 1)) - iVar22 >> 0x1f,
                     0x20 < (int)((((*((unsigned short *)(&(uStack_234)) + 0)) - iVar23 >> 1 ^ uVar31) - uVar31) +
                                 (((*((unsigned short *)(&(uStack_234)) + 1)) - iVar22 ^ uVar46) - uVar46)))) {
                    bVar20 = true;
                  }
                }
              }
              uVar38 = uStack_b4;
              uVar46 = uStack_bc;
              uVar31 = uStack_1bc;
              if (piVar48[0x15d] == 0) {
LAB_830d2358:
                if (piVar48[0x15e] != 0) {
LAB_830d2364:
                  bVar19 = true;
                }
              }
              else {
                if ((int)uVar53 <= (int)uVar36) goto LAB_830d2364;
                if (piVar48[0x15d] == 0) goto LAB_830d2358;
              }
              uStack_268 = uVar25;
              if ((uVar30 & 0x10000) == 0) {
                if (bVar19) {
                  uVar36 = uStack_234;
                  if (bVar20) {
                    puVar11 = (ulonglong *)*piVar48;
                    uVar33 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar59 = uVar43 + 0x10;
                    if ((uVar59 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar59 & 0xffffffff) == 0) break;
                        uVar33 = uVar33 - uVar59;
                        *(int *)(puVar11 + 1) = (int)(uVar43 - uVar59);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar59 & 0x7f)) << ((uint)uVar33 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar59 & 0x7f);
                        if ((longlong)(uVar43 - uVar59) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar59 = uVar43 + 0x10;
                      } while ((uVar59 & 0xffffffff) < (uVar33 & 0xffffffff));
                    }
                    uVar59 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar43 - uVar33);
                    *puVar11 = uVar59 << (uVar33 & 0x7f);
                    if ((longlong)(uVar43 - uVar33) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uStack_1ec;
                    if ((char)((char)(uVar59 >> (0x40 - uVar33 & 0x7f)) + cVar58) == '\0') {
                      uVar36 = uVar46;
                    }
                  }
                }
                else {
                  uVar36 = uStack_218;
                  if (bVar21) {
                    puVar11 = (ulonglong *)*piVar48;
                    uVar33 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar59 = uVar43 + 0x10;
                    if ((uVar59 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar59 & 0xffffffff) == 0) break;
                        uVar33 = uVar33 - uVar59;
                        *(int *)(puVar11 + 1) = (int)(uVar43 - uVar59);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar59 & 0x7f)) << ((uint)uVar33 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar59 & 0x7f);
                        if ((longlong)(uVar43 - uVar59) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar59 = uVar43 + 0x10;
                      } while ((uVar59 & 0xffffffff) < (uVar33 & 0xffffffff));
                    }
                    uVar59 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar43 - uVar33);
                    *puVar11 = uVar59 << (uVar33 & 0x7f);
                    if ((longlong)(uVar43 - uVar33) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uVar31;
                    if ((char)((char)(uVar59 >> (0x40 - uVar33 & 0x7f)) + cVar58) == '\0') {
                      uVar36 = uVar38;
                    }
                  }
                }
              }
              else if (bVar19) {
                uVar36 = uStack_218;
                if (bVar21) {
                  puVar11 = (ulonglong *)*piVar48;
                  uVar33 = 1;
                  iVar23 = 0;
                  cVar58 = '\0';
                  uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                  uVar59 = uVar43 + 0x10;
                  if ((uVar59 & 0xffffffff) == 0) {
                    do {
                      cVar58 = (char)iVar23;
                      if ((uVar59 & 0xffffffff) == 0) break;
                      uVar33 = uVar33 - uVar59;
                      *(int *)(puVar11 + 1) = (int)(uVar43 - uVar59);
                      iVar23 = ((int)(*puVar11 >> (0x40 - uVar59 & 0x7f)) << ((uint)uVar33 & 0x3f))
                               + iVar23;
                      cVar58 = (char)iVar23;
                      *puVar11 = *puVar11 << (uVar59 & 0x7f);
                      if ((longlong)(uVar43 - uVar59) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar59 = uVar43 + 0x10;
                    } while ((uVar59 & 0xffffffff) < (uVar33 & 0xffffffff));
                  }
                  uVar59 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar43 - uVar33);
                  *puVar11 = uVar59 << (uVar33 & 0x7f);
                  if ((longlong)(uVar43 - uVar33) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  uVar36 = uVar38;
                  if ((char)((char)(uVar59 >> (0x40 - uVar33 & 0x7f)) + cVar58) != '\0') {
                    uVar36 = uVar31;
                  }
                }
                uVar36 = uVar36 + 0x10000;
              }
              else if (bVar20) {
                puVar11 = (ulonglong *)*piVar48;
                uVar33 = 1;
                iVar23 = 0;
                cVar58 = '\0';
                uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar59 = uVar43 + 0x10;
                if ((uVar59 & 0xffffffff) == 0) {
                  do {
                    cVar58 = (char)iVar23;
                    if ((uVar59 & 0xffffffff) == 0) break;
                    uVar33 = uVar33 - uVar59;
                    *(int *)(puVar11 + 1) = (int)(uVar43 - uVar59);
                    iVar23 = ((int)(*puVar11 >> (0x40 - uVar59 & 0x7f)) << ((uint)uVar33 & 0x3f)) +
                             iVar23;
                    cVar58 = (char)iVar23;
                    *puVar11 = *puVar11 << (uVar59 & 0x7f);
                    if ((longlong)(uVar43 - uVar59) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar59 = uVar43 + 0x10;
                  } while ((uVar59 & 0xffffffff) < (uVar33 & 0xffffffff));
                }
                uVar59 = *puVar11;
                *(int *)(puVar11 + 1) = (int)(uVar43 - uVar33);
                *puVar11 = uVar59 << (uVar33 & 0x7f);
                if ((longlong)(uVar43 - uVar33) < 0) {
                  fn_82C4E5E8(puVar11);
                }
                if ((char)((char)(uVar59 >> (0x40 - uVar33 & 0x7f)) + cVar58) == '\0') {
                  uVar36 = uVar46 + 0x10000;
                }
                else {
                  uVar36 = uStack_1ec + 0x10000;
                }
              }
              else {
                uVar36 = uStack_234 + 0x10000;
              }
              iVar23 = iStack_1b8;
              (*((unsigned short *)(&(uStack_208)) + 1)) = (short)uVar36;
              uVar43 = 0;
              (*((unsigned short *)(&(uStack_244)) + 0)) = (short)(uVar36 >> 0x10);
              uStack_250 = 0;
              sVar32 = ((*((unsigned short *)(&(uStack_208)) + 1)) + (short)uVar30 + uVar26 & (ushort)uStack_188) - uVar26;
              puVar49 = (uint *)(uVar52 * 4 + iStack_1b8);
              uVar27 = ((short)(uVar30 >> 0x10) + (*((unsigned short *)(&(uStack_244)) + 0)) + sVar29 & (ushort)uStack_19c) -
                       sVar29;
              uStack_244 = CONCAT22(uVar27,sVar32);
              uVar31 = uStack_244;
              *puVar49 = uStack_244;
              uStack_208 = uVar36;
              puStack_1d0 = puVar49;
              if ((uStack_198 & 4) != 0) {
                if (piVar48[0x15d] == 0) {
                  uVar36 = fn_830C6D68(piVar48,(void *)piVar48[0x54]);
                  uVar43 = ((ulonglong)uVar36 & 0x7fff0000) << 1 | (ulonglong)uVar36 & 0xffff;
                  uStack_250 = (uint)uVar43;
                }
                else {
                  uStack_250 = fn_830C7288(piVar48,(void *)piVar48[0x54]);
                  uVar43 = (ulonglong)(int)uStack_250;
                  if (*(int *)(*piVar48 + 0x14) != 0) {
                    return 1;
                  }
                }
              }
              iVar22 = piVar48[0x156];
              uStack_258 = 0;
              uStack_25c = 0;
              uVar36 = 0;
              uStack_26c = 0;
              uVar53 = iVar22 * -0x20000 + 0x10000;
              iStack_1e0 = 0;
              uVar52 = 0;
              uStack_24c = 0;
              lVar55 = 1;
              uVar46 = 1;
              uStack_254 = 0;
              bVar18 = true;
              if ((uVar27 & 1) == 0) {
                uStack_260 = uVar31;
                uStack_254 = 1;
                uVar52 = 1;
                uStack_270 = (((int)uVar31 >> 8 & 0xfffffe00U) * piVar48[0x16c] & 0xfffe0000) +
                             iVar22 * -0x20000 + 0x10000 |
                             (int)sVar32 * piVar48[0x16c] >> 8 & 0xffffU;
              }
              else {
                uStack_270 = uVar31;
                uVar59 = (longlong)sVar32 + 0x100;
                iVar24 = iVar22 * 2 + (int)(short)uVar27 + -1 >> 1;
                uVar31 = iVar24 + 0x40;
                if (((uVar59 & 0xffffffff) >> 2 | (ulonglong)uVar31) < 0x80) {
                  uVar36 = 1;
                  uStack_24c = 1;
                  uStack_260 = CONCAT22(*(undefined2 *)(uVar31 * 2 + piVar48[0x172]),
                                        *(undefined2 *)
                                         (piVar48[0x173] + (int)((uVar59 & 0xffffffff) << 1)));
                }
                else {
                  if ((uVar59 & 0xffffffff) < 0x200) {
                    uVar25 = (uint)*(short *)(piVar48[0x173] + (int)((uVar59 & 0xffffffff) << 1));
                  }
                  else {
                    uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                    uVar36 = (int)sVar32 + (uint)uVar27;
                    uVar25 = (int)sVar32 - (uVar27 - 1) ^ uVar36;
                    uVar25 = (int)uVar36 >> 0x1f & -(uint)uVar27 | (int)sVar32 & (int)uVar25 >> 0x1f
                             | ~((int)(uVar25 | uVar36) >> 0x1f) & uVar27 - 1;
                  }
                  if (uVar31 < 0x80) {
                    uVar36 = 1;
                    uStack_24c = 1;
                    uStack_260 = (int)*(short *)(uVar31 * 2 + piVar48[0x172]) << 0x10 |
                                 uVar25 & 0xffff;
                  }
                  else {
                    uVar27 = *(ushort *)(piVar48 + 0x10);
                    uVar39 = iVar24 * 2;
                    uVar36 = 1;
                    uStack_24c = 1;
                    uVar34 = uVar27 - 2;
                    uVar31 = uVar39 + uVar27;
                    uVar38 = uVar39 - uVar34 ^ uVar31;
                    uStack_260 = ((int)uVar31 >> 0x1f & -(uint)uVar27 |
                                  ~((int)(uVar38 | uVar31) >> 0x1f) & uVar34 |
                                 (int)uVar38 >> 0x1f & uVar39) << 0x10 | uVar25 & 0xffff;
                  }
                }
              }
              if (puVar51 == (uint *)0x0) {
                uVar59 = ((ulonglong)uStack_18c - (ulonglong)uStack_168) + 1;
                uVar31 = *(uint *)((int)((uVar59 & 0xffffffff) << 2) + iVar23);
                if ((uVar31 & 0xffff) != 0x4000) {
                  sVar32 = (short)uVar31;
                  if ((uVar31 & 0x10000) == 0) {
                    uVar52 = uVar52 + 1;
                    uStack_26c = (((int)uVar31 >> 8 & 0xfffffe00U) * piVar48[0x16c] & 0xfffe0000) +
                                 iVar22 * -0x20000 + 0x10000 |
                                 (int)sVar32 * piVar48[0x16c] >> 8 & 0xffffU;
                    uStack_25c = uVar31;
                    uStack_254 = uVar52;
                  }
                  else {
                    uVar30 = (longlong)sVar32 + 0x100;
                    iVar24 = iVar22 * 2 + ((int)uVar31 >> 0x10) + -1 >> 1;
                    uVar46 = iVar24 + 0x40;
                    uStack_26c = uVar31;
                    if (((uVar30 & 0xffffffff) >> 2 | (ulonglong)uVar46) < 0x80) {
                      uVar36 = uVar36 + 1;
                      uStack_25c = CONCAT22(*(undefined2 *)(uVar46 * 2 + piVar48[0x172]),
                                            *(undefined2 *)
                                             ((int)((uVar30 & 0xffffffff) << 1) + piVar48[0x173]));
                      uStack_24c = uVar36;
                    }
                    else {
                      if ((uVar30 & 0xffffffff) < 0x200) {
                        uVar31 = (uint)*(short *)((int)((uVar30 & 0xffffffff) << 1) + piVar48[0x173]
                                                 );
                      }
                      else {
                        uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                        uVar31 = (int)sVar32 + (uint)uVar27;
                        uVar25 = (int)sVar32 - (uVar27 - 1) ^ uVar31;
                        uVar31 = (int)uVar25 >> 0x1f & (int)sVar32 |
                                 (int)uVar31 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar25 | uVar31) >> 0x1f) & uVar27 - 1;
                      }
                      if (uVar46 < 0x80) {
                        uVar36 = uVar36 + 1;
                        uStack_25c = (int)*(short *)(uVar46 * 2 + piVar48[0x172]) << 0x10 |
                                     uVar31 & 0xffff;
                        uStack_24c = uVar36;
                      }
                      else {
                        uVar27 = *(ushort *)(piVar48 + 0x10);
                        uVar38 = iVar24 * 2;
                        uVar36 = uVar36 + 1;
                        uVar39 = uVar27 - 2;
                        uVar46 = uVar38 + uVar27;
                        uVar25 = uVar38 - uVar39 ^ uVar46;
                        uStack_25c = ((int)uVar46 >> 0x1f & -(uint)uVar27 |
                                      ~((int)(uVar25 | uVar46) >> 0x1f) & uVar39 |
                                     (int)uVar25 >> 0x1f & uVar38) << 0x10 | uVar31 & 0xffff;
                        uStack_24c = uVar36;
                      }
                    }
                  }
                  iStack_1e0 = 1;
                  lVar55 = 2;
                  uStack_200 = 1;
                }
                uVar46 = (uint)lVar55;
                uVar31 = *(uint *)((int)(((((((~(uVar35 - 1 ^ (ulonglong)uStack_220) & 0xffffffff)
                                             >> 0x1f) +
                                            (ulonglong)(uVar35 - 1 <= (ulonglong)uStack_220)) * 2 &
                                           2) + uVar59) - 1 & 0xffffffff) << 2) + iVar23);
                if ((uVar31 & 0xffff) != 0x4000) {
                  sVar32 = (short)uVar31;
                  if ((uVar31 & 0x10000) == 0) {
                    iVar23 = piVar48[0x16c];
                    iVar24 = (int)(lVar55 << 2);
                    uVar52 = uVar52 + 1;
                    *(uint *)((int)&uStack_260 + iVar24) = uVar31;
                    *(uint *)((int)&uStack_270 + iVar24) =
                         (((int)uVar31 >> 8 & 0xfffffe00U) * iVar23 & 0xfffe0000) +
                         iVar22 * -0x20000 + 0x10000 | sVar32 * iVar23 >> 8 & 0xffffU;
                    uStack_254 = uVar52;
                  }
                  else {
                    iVar24 = (int)(lVar55 << 2);
                    uVar59 = (longlong)sVar32 + 0x100;
                    iVar23 = iVar22 * 2 + ((int)uVar31 >> 0x10) + -1 >> 1;
                    uVar25 = iVar23 + 0x40;
                    *(uint *)((int)&uStack_270 + iVar24) = uVar31;
                    if (((uVar59 & 0xffffffff) >> 2 | (ulonglong)uVar25) < 0x80) {
                      uVar38 = (uint)*(short *)((int)((uVar59 & 0xffffffff) << 1) + piVar48[0x173]);
                      uVar31 = (uint)*(short *)(uVar25 * 2 + piVar48[0x172]);
                    }
                    else {
                      if ((uVar59 & 0xffffffff) < 0x200) {
                        uVar38 = (uint)*(short *)((int)((uVar59 & 0xffffffff) << 1) + piVar48[0x173]
                                                 );
                      }
                      else {
                        uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                        uVar31 = (int)sVar32 + (uint)uVar27;
                        uVar38 = (int)sVar32 - (uVar27 - 1) ^ uVar31;
                        uVar38 = (int)uVar31 >> 0x1f & -(uint)uVar27 |
                                 ~((int)(uVar38 | uVar31) >> 0x1f) & uVar27 - 1 |
                                 (int)uVar38 >> 0x1f & (int)sVar32;
                      }
                      if (uVar25 < 0x80) {
                        uVar31 = (uint)*(short *)(uVar25 * 2 + piVar48[0x172]);
                      }
                      else {
                        uVar27 = *(ushort *)(piVar48 + 0x10);
                        uVar39 = iVar23 * 2;
                        uVar34 = uVar27 - 2;
                        uVar31 = uVar39 + uVar27;
                        uVar25 = uVar39 - uVar34 ^ uVar31;
                        uVar31 = (int)uVar25 >> 0x1f & uVar39 | (int)uVar31 >> 0x1f & -(uint)uVar27
                                 | ~((int)(uVar25 | uVar31) >> 0x1f) & uVar34;
                      }
                    }
                    uVar36 = uVar36 + 1;
                    *(uint *)((int)&uStack_260 + iVar24) = uVar31 << 0x10 | uVar38 & 0xffff;
                    uStack_24c = uVar36;
                  }
                  uVar46 = uVar46 + 1;
                }
              }
              iStack_178 = 0;
              if ((piVar48[0x15c] != 2) && (piVar48[0x15c] != 3)) {
                bVar18 = false;
              }
              iStack_164 = 0;
              uStack_ac = 0;
              if (uVar46 < 2) {
                uStack_22c = uStack_270;
                uStack_224 = uStack_260;
                if (uVar46 != 1) {
                  uStack_224 = 0;
                  uStack_22c = uVar53;
                }
              }
              else {
                (*((unsigned short *)(&(uStack_268)) + 0)) = (ushort)(uVar53 >> 0x10);
                uVar62 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_25c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1))
                                        ) >> 0x10);
                uStack_204 = (int)(short)(*((unsigned short *)(&(uStack_26c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_268)) + 0));
                uVar15 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_26c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1))
                                        ) >> 0x10);
                iStack_16c = (int)(short)(*((unsigned short *)(&(uStack_268)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0));
                uVar63 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_25c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0))
                                        ) >> 0x10);
                uVar26 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_26c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0))
                                        ) >> 0x10);
                uVar27 = (ushort)(uStack_204 >> 0x10) ^ uVar26;
                uVar26 = (ushort)((uint)iStack_16c >> 0x10) ^ uVar26;
                uStack_224 = CONCAT22((short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x10)
                                             ^ uVar63) >> 0xf & (*((unsigned short *)(&(uStack_260)) + 0)) |
                                      (short)((short)(*((unsigned short *)(&(uStack_25c)) + 0)) >> 0xf ^ uVar63) >> 0xf &
                                      (*((unsigned short *)(&(uStack_25c)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x10)
                                             ^ uVar62) >> 0xf & (*((unsigned short *)(&(uStack_260)) + 1)) |
                                      (short)((short)(*((unsigned short *)(&(uStack_25c)) + 1)) >> 0xf ^ uVar62) >> 0xf &
                                      (*((unsigned short *)(&(uStack_25c)) + 1)));
                uStack_22c = CONCAT22((short)uVar26 >> 0xf & (*((unsigned short *)(&(uStack_270)) + 0)) |
                                      (short)uVar27 >> 0xf & (*((unsigned short *)(&(uStack_26c)) + 0)) |
                                      ~((short)(uVar27 | uVar26) >> 0xf) & (*((unsigned short *)(&(uStack_268)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x10)
                                             ^ uVar15) >> 0xf & (*((unsigned short *)(&(uStack_270)) + 1)) |
                                      (short)((short)(*((unsigned short *)(&(uStack_26c)) + 1)) >> 0xf ^ uVar15) >> 0xf &
                                      (*((unsigned short *)(&(uStack_26c)) + 1)));
                uVar26 = (ushort)uStack_180;
                sVar29 = (short)uStack_1f0;
                uVar43 = (ulonglong)uStack_250;
                uVar35 = (ulonglong)uStack_13c;
                uVar36 = uStack_24c;
                uVar52 = uStack_254;
                piVar48 = piStack0000001c;
                puVar49 = puStack_1d0;
              }
              bVar19 = false;
              bVar21 = false;
              bVar20 = false;
              if (iStack_1e0 != 0) {
                uStack_c0 = uStack_260;
                uVar31 = (&uStack_260)[uStack_200];
                uVar46 = (&uStack_270)[uStack_200];
                uStack_f0 = uStack_270;
                (*((unsigned short *)(&(uStack_1b0)) + 1)) = (short)uVar31;
                (*((unsigned short *)(&(uStack_1b0)) + 0)) = (short)(uVar31 >> 0x10);
                (*((unsigned short *)(&(uStack_1e4)) + 1)) = (short)uVar46;
                (*((unsigned short *)(&(uStack_1e4)) + 0)) = (short)(uVar46 >> 0x10);
                uStack_1e4 = uVar46;
                uStack_1b0 = uVar31;
                if (bVar18) {
                  uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_224)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_260)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar31 = (int)uVar25 >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x1f;
                  if ((0x20 < (int)(((uVar25 ^ uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) ^ uVar46)
                                   - uVar46))) ||
                     (uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_224)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1b0)) + 1)) &
                                      0xffffffffU) << 1), uVar31 = (int)uVar25 >> 0x1f,
                     uVar46 = (int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(*((unsigned short *)(&(uStack_1b0)) + 0)) >> 0x1f,
                     0x20 < (int)(((uVar25 ^ uVar31) - uVar31) +
                                 (((int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(*((unsigned short *)(&(uStack_1b0)) + 0)) ^ uVar46) - uVar46)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_22c)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_270)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar31 = (int)uVar25 >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_22c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                  if ((0x20 < (int)(((uVar25 ^ uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_22c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) ^ uVar46)
                                   - uVar46))) ||
                     (iVar23 = (int)(*((unsigned short *)(&(uStack_1e4)) + 0)),
                     uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_22c)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1e4)) + 1)) &
                                     0xffffffffU) << 1), uVar31 = (int)uVar25 >> 0x1f,
                     uVar46 = (*((unsigned short *)(&(uStack_22c)) + 0)) - iVar23 >> 0x1f,
                     0x20 < (int)(((uVar25 ^ uVar31) - uVar31) +
                                 (((*((unsigned short *)(&(uStack_22c)) + 0)) - iVar23 ^ uVar46) - uVar46)))) {
                    bVar20 = true;
                  }
                }
                else {
                  uVar31 = (int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_224)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x1f;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 1 ^
                                     uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_224)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) ^ uVar46)
                                   - uVar46))) ||
                     (uVar31 = (int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(*((unsigned short *)(&(uStack_1b0)) + 0)) >> 0x1f,
                     uVar46 = (int)(*((unsigned short *)(&(uStack_224)) + 1)) - (int)(*((unsigned short *)(&(uStack_1b0)) + 1)) >> 0x1f,
                     0x20 < (int)((((int)(*((unsigned short *)(&(uStack_224)) + 0)) - (int)(*((unsigned short *)(&(uStack_1b0)) + 0)) >> 1 ^ uVar31) -
                                  uVar31) +
                                 (((int)(*((unsigned short *)(&(uStack_224)) + 1)) - (int)(*((unsigned short *)(&(uStack_1b0)) + 1)) ^ uVar46) - uVar46)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar31 = (int)(*((unsigned short *)(&(uStack_22c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                  uVar46 = (int)(*((unsigned short *)(&(uStack_22c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x1f;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_22c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 1 ^
                                     uVar31) - uVar31) +
                                   (((int)(*((unsigned short *)(&(uStack_22c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) ^ uVar46)
                                   - uVar46))) ||
                     (iVar23 = (int)(*((unsigned short *)(&(uStack_1e4)) + 0)), iVar22 = (int)(*((unsigned short *)(&(uStack_1e4)) + 1)),
                     uVar31 = (*((unsigned short *)(&(uStack_22c)) + 0)) - iVar23 >> 0x1f,
                     uVar46 = (*((unsigned short *)(&(uStack_22c)) + 1)) - iVar22 >> 0x1f,
                     0x20 < (int)((((*((unsigned short *)(&(uStack_22c)) + 0)) - iVar23 >> 1 ^ uVar31) - uVar31) +
                                 (((*((unsigned short *)(&(uStack_22c)) + 1)) - iVar22 ^ uVar46) - uVar46)))) {
                    bVar20 = true;
                  }
                }
              }
              uVar25 = uStack_c0;
              uVar46 = uStack_f0;
              uVar31 = uStack_1b0;
              if (piVar48[0x15d] == 0) {
LAB_830d316c:
                if (piVar48[0x15e] != 0) {
LAB_830d3178:
                  bVar19 = true;
                }
              }
              else {
                if (uVar52 <= uVar36) goto LAB_830d3178;
                if (piVar48[0x15d] == 0) goto LAB_830d316c;
              }
              uStack_268 = uVar53;
              if ((uVar43 & 0x10000) == 0) {
                if (bVar19) {
                  uVar36 = uStack_22c;
                  if (bVar20) {
                    puVar11 = (ulonglong *)*piVar48;
                    uVar33 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar30 = uVar59 + 0x10;
                    if ((uVar30 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar30 & 0xffffffff) == 0) break;
                        uVar33 = uVar33 - uVar30;
                        *(int *)(puVar11 + 1) = (int)(uVar59 - uVar30);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar30 & 0x7f)) << ((uint)uVar33 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar30 & 0x7f);
                        if ((longlong)(uVar59 - uVar30) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar30 = uVar59 + 0x10;
                      } while ((uVar30 & 0xffffffff) < (uVar33 & 0xffffffff));
                    }
                    uVar30 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar59 - uVar33);
                    *puVar11 = uVar30 << (uVar33 & 0x7f);
                    if ((longlong)(uVar59 - uVar33) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uVar46;
                    if ((char)((char)(uVar30 >> (0x40 - uVar33 & 0x7f)) + cVar58) != '\0') {
                      uStack_23c = uStack_1e4;
                      uVar36 = uStack_23c;
                    }
                  }
                }
                else {
                  uVar36 = uStack_224;
                  if (bVar21) {
                    puVar11 = (ulonglong *)*piVar48;
                    uVar33 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar30 = uVar59 + 0x10;
                    if ((uVar30 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar30 & 0xffffffff) == 0) break;
                        uVar33 = uVar33 - uVar30;
                        *(int *)(puVar11 + 1) = (int)(uVar59 - uVar30);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar30 & 0x7f)) << ((uint)uVar33 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar30 & 0x7f);
                        if ((longlong)(uVar59 - uVar30) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar30 = uVar59 + 0x10;
                      } while ((uVar30 & 0xffffffff) < (uVar33 & 0xffffffff));
                    }
                    uVar30 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar59 - uVar33);
                    *puVar11 = uVar30 << (uVar33 & 0x7f);
                    if ((longlong)(uVar59 - uVar33) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uVar31;
                    if ((char)((char)(uVar30 >> (0x40 - uVar33 & 0x7f)) + cVar58) == '\0') {
                      uVar36 = uVar25;
                    }
                  }
                }
              }
              else if (bVar19) {
                if (bVar21) {
                  puVar11 = (ulonglong *)*piVar48;
                  uVar33 = 1;
                  iVar23 = 0;
                  cVar58 = '\0';
                  uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                  uVar30 = uVar59 + 0x10;
                  if ((uVar30 & 0xffffffff) == 0) {
                    do {
                      cVar58 = (char)iVar23;
                      if ((uVar30 & 0xffffffff) == 0) break;
                      uVar33 = uVar33 - uVar30;
                      *(int *)(puVar11 + 1) = (int)(uVar59 - uVar30);
                      iVar23 = ((int)(*puVar11 >> (0x40 - uVar30 & 0x7f)) << ((uint)uVar33 & 0x3f))
                               + iVar23;
                      cVar58 = (char)iVar23;
                      *puVar11 = *puVar11 << (uVar30 & 0x7f);
                      if ((longlong)(uVar59 - uVar30) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar30 = uVar59 + 0x10;
                    } while ((uVar30 & 0xffffffff) < (uVar33 & 0xffffffff));
                  }
                  uVar30 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar59 - uVar33);
                  *puVar11 = uVar30 << (uVar33 & 0x7f);
                  if ((longlong)(uVar59 - uVar33) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  if ((char)((char)(uVar30 >> (0x40 - uVar33 & 0x7f)) + cVar58) == '\0') {
                    uVar36 = uVar25 + 0x10000;
                  }
                  else {
                    uVar36 = uVar31 + 0x10000;
                  }
                }
                else {
                  uVar36 = uStack_224 + 0x10000;
                }
              }
              else if (bVar20) {
                puVar11 = (ulonglong *)*piVar48;
                uVar33 = 1;
                iVar23 = 0;
                cVar58 = '\0';
                uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar30 = uVar59 + 0x10;
                if ((uVar30 & 0xffffffff) == 0) {
                  do {
                    cVar58 = (char)iVar23;
                    if ((uVar30 & 0xffffffff) == 0) break;
                    uVar33 = uVar33 - uVar30;
                    *(int *)(puVar11 + 1) = (int)(uVar59 - uVar30);
                    iVar23 = ((int)(*puVar11 >> (0x40 - uVar30 & 0x7f)) << ((uint)uVar33 & 0x3f)) +
                             iVar23;
                    cVar58 = (char)iVar23;
                    *puVar11 = *puVar11 << (uVar30 & 0x7f);
                    if ((longlong)(uVar59 - uVar30) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar59 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar30 = uVar59 + 0x10;
                  } while ((uVar30 & 0xffffffff) < (uVar33 & 0xffffffff));
                }
                uVar30 = *puVar11;
                *(int *)(puVar11 + 1) = (int)(uVar59 - uVar33);
                *puVar11 = uVar30 << (uVar33 & 0x7f);
                if ((longlong)(uVar59 - uVar33) < 0) {
                  fn_82C4E5E8(puVar11);
                }
                if ((char)((char)(uVar30 >> (0x40 - uVar33 & 0x7f)) + cVar58) == '\0') {
                  uVar36 = uVar46 + 0x10000;
                }
                else {
                  uVar36 = uStack_1e4 + 0x10000;
                }
              }
              else {
                uVar36 = uStack_22c + 0x10000;
              }
              uStack_23c = uVar36;
              uStack_250 = 0;
              *(ushort *)((int)puVar49 + 6) =
                   ((*((unsigned short *)(&(uStack_23c)) + 1)) + (short)uVar43 + uVar26 & (ushort)uStack_188) - uVar26;
              uVar59 = 0;
              *(ushort *)(puVar49 + 1) =
                   ((short)(uVar43 >> 0x10) + (*((unsigned short *)(&(uStack_23c)) + 0)) + sVar29 & (ushort)uStack_19c) -
                   sVar29;
              if ((uStack_198 & 2) != 0) {
                if (piVar48[0x15d] == 0) {
                  uVar31 = fn_830C6D68(piVar48,(void *)piVar48[0x54]);
                  uVar59 = ((ulonglong)uVar31 & 0x7fff0000) << 1 | (ulonglong)uVar31 & 0xffff;
                  uStack_250 = (uint)uVar59;
                }
                else {
                  uStack_250 = fn_830C7288(piVar48,(void *)piVar48[0x54]);
                  uVar59 = (ulonglong)(int)uStack_250;
                  if (*(int *)(*piVar48 + 0x14) != 0) {
                    return 1;
                  }
                }
              }
              iVar23 = piVar48[0x156];
              uVar36 = 0;
              uVar31 = 0;
              uStack_258 = 0;
              uStack_25c = 0;
              lVar55 = 0;
              uVar52 = iVar23 * -0x20000 + 0x10000;
              uStack_260 = 0;
              uStack_26c = 0;
              uStack_270 = 0;
              uStack_254 = 0;
              uStack_24c = 0;
              iStack_1dc = 0;
              if ((uStack_220 != 0) &&
                 (uVar46 = *(uint *)((uStack_168 + uStack_18c + -1) * 4 + iStack_1b8),
                 (uVar46 & 0xffff) != 0x4000)) {
                sVar32 = (short)uVar46;
                if ((uVar46 & 0x10000) == 0) {
                  uVar36 = 1;
                  uStack_270 = (((int)uVar46 >> 8 & 0xfffffe00U) * piVar48[0x16c] & 0xfffe0000) +
                               iVar23 * -0x20000 + 0x10000 |
                               (int)sVar32 * piVar48[0x16c] >> 8 & 0xffffU;
                  uStack_254 = 1;
                  uStack_260 = uVar46;
                }
                else {
                  uVar43 = (longlong)sVar32 + 0x100;
                  iVar22 = iVar23 * 2 + ((int)uVar46 >> 0x10) + -1 >> 1;
                  uVar53 = iVar22 + 0x40;
                  uStack_270 = uVar46;
                  if (((uVar43 & 0xffffffff) >> 2 | (ulonglong)uVar53) < 0x80) {
                    uVar31 = 1;
                    uStack_24c = 1;
                    uStack_260 = CONCAT22(*(undefined2 *)(uVar53 * 2 + piVar48[0x172]),
                                          *(undefined2 *)
                                           ((int)((uVar43 & 0xffffffff) << 1) + piVar48[0x173]));
                  }
                  else {
                    if ((uVar43 & 0xffffffff) < 0x200) {
                      uVar46 = (uint)*(short *)((int)((uVar43 & 0xffffffff) << 1) + piVar48[0x173]);
                    }
                    else {
                      uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                      uVar31 = (int)sVar32 + (uint)uVar27;
                      uVar46 = (int)sVar32 - (uVar27 - 1) ^ uVar31;
                      uVar46 = (int)uVar31 >> 0x1f & -(uint)uVar27 |
                               ~((int)(uVar46 | uVar31) >> 0x1f) & uVar27 - 1 |
                               (int)uVar46 >> 0x1f & (int)sVar32;
                    }
                    if (uVar53 < 0x80) {
                      uVar31 = 1;
                      uStack_24c = 1;
                      uStack_260 = (int)*(short *)(uVar53 * 2 + piVar48[0x172]) << 0x10 |
                                   uVar46 & 0xffff;
                    }
                    else {
                      uVar27 = *(ushort *)(piVar48 + 0x10);
                      uVar25 = iVar22 * 2;
                      uVar31 = 1;
                      uVar39 = uVar27 - 2;
                      uStack_24c = 1;
                      uVar53 = uVar25 + uVar27;
                      uVar38 = uVar25 - uVar39 ^ uVar53;
                      uStack_260 = ((int)uVar53 >> 0x1f & -(uint)uVar27 |
                                    ~((int)(uVar38 | uVar53) >> 0x1f) & uVar39 |
                                   (int)uVar38 >> 0x1f & uVar25) << 0x10 | uVar46 & 0xffff;
                    }
                  }
                }
                lVar55 = 1;
                iStack_1dc = 1;
              }
              uVar46 = *puVar49;
              sVar32 = (short)uVar46;
              if ((uVar46 & 0x10000) == 0) {
                iVar22 = piVar48[0x16c];
                uVar36 = uVar36 + 1;
                iVar24 = (int)(lVar55 << 2);
                *(uint *)((int)&uStack_260 + iVar24) = uVar46;
                *(uint *)((int)&uStack_270 + iVar24) =
                     (((int)uVar46 >> 8 & 0xfffffe00U) * iVar22 & 0xfffe0000) + iVar23 * -0x20000 +
                     0x10000 | sVar32 * iVar22 >> 8 & 0xffffU;
                uStack_254 = uVar36;
              }
              else {
                iVar24 = (int)(lVar55 << 2);
                uVar43 = (longlong)sVar32 + 0x100;
                iVar22 = iVar23 * 2 + ((int)uVar46 >> 0x10) + -1 >> 1;
                uVar53 = iVar22 + 0x40;
                *(uint *)((int)&uStack_270 + iVar24) = uVar46;
                if (((uVar43 & 0xffffffff) >> 2 | (ulonglong)uVar53) < 0x80) {
                  uVar46 = (uint)*(short *)((int)((uVar43 & 0xffffffff) << 1) + piVar48[0x173]);
                  uVar53 = (uint)*(short *)(uVar53 * 2 + piVar48[0x172]);
                }
                else {
                  if ((uVar43 & 0xffffffff) < 0x200) {
                    uVar46 = (uint)*(short *)((int)((uVar43 & 0xffffffff) << 1) + piVar48[0x173]);
                  }
                  else {
                    uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                    uVar46 = (int)sVar32 + (uint)uVar27;
                    uVar25 = (int)sVar32 - (uVar27 - 1) ^ uVar46;
                    uVar46 = (int)uVar46 >> 0x1f & -(uint)uVar27 |
                             ~((int)(uVar25 | uVar46) >> 0x1f) & uVar27 - 1 |
                             (int)uVar25 >> 0x1f & (int)sVar32;
                  }
                  if (uVar53 < 0x80) {
                    uVar53 = (uint)*(short *)(uVar53 * 2 + piVar48[0x172]);
                  }
                  else {
                    uVar27 = *(ushort *)(piVar48 + 0x10);
                    uVar25 = iVar22 * 2;
                    uVar39 = uVar27 - 2;
                    uVar53 = uVar25 + uVar27;
                    uVar38 = uVar25 - uVar39 ^ uVar53;
                    uVar53 = (int)uVar53 >> 0x1f & -(uint)uVar27 |
                             ~((int)(uVar38 | uVar53) >> 0x1f) & uVar39 |
                             (int)uVar38 >> 0x1f & uVar25;
                  }
                }
                uVar31 = uVar31 + 1;
                *(uint *)((int)&uStack_260 + iVar24) = uVar53 << 0x10 | uVar46 & 0xffff;
                uStack_24c = uVar31;
              }
              uStack_200 = (uint)lVar55;
              uVar46 = uStack_200 + 1;
              if (1 < (int)uVar35) {
                uVar53 = puVar49[1];
                sVar32 = (short)uVar53;
                if ((uVar53 & 0x10000) == 0) {
                  iVar22 = piVar48[0x16c];
                  uVar36 = uVar36 + 1;
                  (&uStack_260)[uVar46] = uVar53;
                  (&uStack_270)[uVar46] =
                       (((int)uVar53 >> 8 & 0xfffffe00U) * iVar22 & 0xfffe0000) + iVar23 * -0x20000
                       + 0x10000 | sVar32 * iVar22 >> 8 & 0xffffU;
                  uStack_254 = uVar36;
                }
                else {
                  uVar35 = (longlong)sVar32 + 0x100;
                  iVar23 = iVar23 * 2 + ((int)uVar53 >> 0x10) + -1 >> 1;
                  uVar25 = iVar23 + 0x40;
                  (&uStack_270)[uVar46] = uVar53;
                  if (((uVar35 & 0xffffffff) >> 2 | (ulonglong)uVar25) < 0x80) {
                    uVar53 = (uint)*(short *)((int)((uVar35 & 0xffffffff) << 1) + piVar48[0x173]);
                    uVar25 = (uint)*(short *)(uVar25 * 2 + piVar48[0x172]);
                  }
                  else {
                    if ((uVar35 & 0xffffffff) < 0x200) {
                      uVar53 = (uint)*(short *)((int)((uVar35 & 0xffffffff) << 1) + piVar48[0x173]);
                    }
                    else {
                      uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                      uVar53 = (int)sVar32 + (uint)uVar27;
                      uVar38 = (int)sVar32 - (uVar27 - 1) ^ uVar53;
                      uVar53 = (int)uVar53 >> 0x1f & -(uint)uVar27 |
                               ~((int)(uVar38 | uVar53) >> 0x1f) & uVar27 - 1 |
                               (int)uVar38 >> 0x1f & (int)sVar32;
                    }
                    if (uVar25 < 0x80) {
                      uVar25 = (uint)*(short *)(uVar25 * 2 + piVar48[0x172]);
                    }
                    else {
                      uVar27 = *(ushort *)(piVar48 + 0x10);
                      uVar39 = iVar23 * 2;
                      uVar34 = uVar27 - 2;
                      uVar25 = uVar39 + uVar27;
                      uVar38 = uVar39 - uVar34 ^ uVar25;
                      uVar25 = ~((int)(uVar38 | uVar25) >> 0x1f) & uVar34 |
                               (int)uVar38 >> 0x1f & uVar39 | (int)uVar25 >> 0x1f & -(uint)uVar27;
                    }
                  }
                  uVar31 = uVar31 + 1;
                  (&uStack_260)[uVar46] = uVar25 << 0x10 | uVar53 & 0xffff;
                  uStack_24c = uVar31;
                }
                uVar46 = uStack_200 + 2;
              }
              uStack_1b4 = 0;
              if ((piVar48[0x15c] == 2) || (piVar48[0x15c] == 3)) {
                iStack_134 = 1;
              }
              else {
                iStack_134 = 0;
              }
              puStack_170 = (uint *)0x0;
              uStack_dc = 0;
              if (uVar46 < 2) {
                uStack_238 = uStack_260;
                uStack_230 = uStack_270;
                if (uVar46 != 1) {
                  uStack_238 = 0;
                  uStack_230 = uVar52;
                }
              }
              else {
                (*((unsigned short *)(&(uStack_268)) + 0)) = (ushort)(uVar52 >> 0x10);
                iStack_178 = -(int)(short)(*((unsigned short *)(&(uStack_270)) + 1));
                iStack_164 = (int)(short)(*((unsigned short *)(&(uStack_268)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0));
                uVar26 = (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x10);
                uVar27 = (ushort)((uint)iStack_164 >> 0x10) ^ uVar26;
                uStack_238 = CONCAT22((short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_260)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x10)
                                             ^ (ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x10)
                                             ) >> 0xf & (*((unsigned short *)(&(uStack_260)) + 1)));
                uStack_230 = CONCAT22((short)uVar27 >> 0xf & (*((unsigned short *)(&(uStack_270)) + 0)) |
                                      ~((short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_268)) + 0)) >> 0x10
                                                        ) ^ uVar26 | uVar27) >> 0xf) &
                                      (*((unsigned short *)(&(uStack_268)) + 0)),
                                      (short)((ushort)((uint)-(int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x10)
                                             ^ (ushort)((uint)iStack_178 >> 0x10)) >> 0xf &
                                      (*((unsigned short *)(&(uStack_270)) + 1)));
                uVar59 = (ulonglong)uStack_250;
                sVar29 = (short)uStack_1f0;
                uVar26 = (ushort)uStack_180;
                uVar31 = uStack_24c;
                uVar36 = uStack_254;
                piVar48 = piStack0000001c;
                puVar49 = puStack_1d0;
              }
              bVar19 = false;
              bVar21 = false;
              bVar20 = false;
              bVar18 = false;
              if (iStack_1dc != 0) {
                uStack_b8 = uStack_260;
                uStack_c8 = uStack_270;
                uVar46 = (&uStack_260)[uStack_200];
                uVar53 = (&uStack_270)[uStack_200];
                (*((unsigned short *)(&(uStack_1d4)) + 1)) = (short)uVar46;
                (*((unsigned short *)(&(uStack_1d4)) + 0)) = (short)(uVar46 >> 0x10);
                (*((unsigned short *)(&(uStack_1e8)) + 1)) = (short)uVar53;
                (*((unsigned short *)(&(uStack_1e8)) + 0)) = (short)(uVar53 >> 0x10);
                uStack_1e8 = uVar53;
                uStack_1d4 = uVar46;
                if (iStack_134 == 0) {
                  uVar46 = (int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x1f;
                  uVar53 = (int)(*((unsigned short *)(&(uStack_238)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) >> 0x1f;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 1 ^
                                     uVar46) - uVar46) +
                                   (((int)(*((unsigned short *)(&(uStack_238)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)) ^ uVar53)
                                   - uVar53))) ||
                     (uVar46 = (int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d4)) + 0)) >> 0x1f,
                     uVar53 = (int)(*((unsigned short *)(&(uStack_238)) + 1)) - (int)(*((unsigned short *)(&(uStack_1d4)) + 1)) >> 0x1f,
                     0x20 < (int)((((int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d4)) + 0)) >> 1 ^ uVar46) -
                                  uVar46) +
                                 (((int)(*((unsigned short *)(&(uStack_238)) + 1)) - (int)(*((unsigned short *)(&(uStack_1d4)) + 1)) ^ uVar53) - uVar53)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar46 = (int)(*((unsigned short *)(&(uStack_230)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                  uVar53 = (int)(*((unsigned short *)(&(uStack_230)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x1f;
                  if ((0x20 < (int)((((int)(*((unsigned short *)(&(uStack_230)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 1 ^
                                     uVar46) - uVar46) +
                                   (((int)(*((unsigned short *)(&(uStack_230)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) ^ uVar53)
                                   - uVar53))) ||
                     (iVar23 = (int)(*((unsigned short *)(&(uStack_1e8)) + 0)), iVar22 = (int)(*((unsigned short *)(&(uStack_1e8)) + 1)),
                     uVar46 = (*((unsigned short *)(&(uStack_230)) + 0)) - iVar23 >> 0x1f,
                     uVar53 = (*((unsigned short *)(&(uStack_230)) + 1)) - iVar22 >> 0x1f,
                     0x20 < (int)((((*((unsigned short *)(&(uStack_230)) + 0)) - iVar23 >> 1 ^ uVar46) - uVar46) +
                                 (((*((unsigned short *)(&(uStack_230)) + 1)) - iVar22 ^ uVar53) - uVar53)))) {
                    bVar20 = true;
                  }
                }
                else {
                  uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_238)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_260)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar46 = (int)uVar25 >> 0x1f;
                  uVar53 = (int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) >> 0x1f;
                  if ((0x20 < (int)(((uVar25 ^ uVar46) - uVar46) +
                                   (((int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)) ^ uVar53)
                                   - uVar53))) ||
                     (uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_238)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1d4)) + 1)) &
                                      0xffffffffU) << 1), uVar46 = (int)uVar25 >> 0x1f,
                     uVar53 = (int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d4)) + 0)) >> 0x1f,
                     0x20 < (int)(((uVar25 ^ uVar46) - uVar46) +
                                 (((int)(*((unsigned short *)(&(uStack_238)) + 0)) - (int)(*((unsigned short *)(&(uStack_1d4)) + 0)) ^ uVar53) - uVar53)
                                 ))) {
                    bVar21 = true;
                  }
                  uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_230)) + 1)) - (longlong)(short)(*((unsigned short *)(&(uStack_270)) + 1)) &
                                  0xffffffffU) << 1);
                  uVar46 = (int)uVar25 >> 0x1f;
                  uVar53 = (int)(*((unsigned short *)(&(uStack_230)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                  if ((0x20 < (int)(((uVar25 ^ uVar46) - uVar46) +
                                   (((int)(*((unsigned short *)(&(uStack_230)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) ^ uVar53)
                                   - uVar53))) ||
                     (iVar23 = (int)(*((unsigned short *)(&(uStack_1e8)) + 0)),
                     uVar25 = (uint)(((longlong)(*((unsigned short *)(&(uStack_230)) + 1)) - (longlong)(*((unsigned short *)(&(uStack_1e8)) + 1)) &
                                     0xffffffffU) << 1), uVar46 = (int)uVar25 >> 0x1f,
                     uVar53 = (*((unsigned short *)(&(uStack_230)) + 0)) - iVar23 >> 0x1f,
                     0x20 < (int)(((uVar25 ^ uVar46) - uVar46) +
                                 (((*((unsigned short *)(&(uStack_230)) + 0)) - iVar23 ^ uVar53) - uVar53)))) {
                    bVar20 = true;
                  }
                }
              }
              uVar25 = uStack_b8;
              uVar53 = uStack_c8;
              uVar46 = uStack_1d4;
              if (piVar48[0x15d] == 0) {
LAB_830d3f94:
                if (piVar48[0x15e] != 0) {
LAB_830d3fa0:
                  bVar19 = true;
                }
              }
              else {
                if (uVar36 <= uVar31) goto LAB_830d3fa0;
                if (piVar48[0x15d] == 0) goto LAB_830d3f94;
              }
              uStack_268 = uVar52;
              if ((uVar59 & 0x10000) == 0) {
                if (bVar19) {
                  uVar31 = uStack_230;
                  if (bVar20) {
                    puVar11 = (ulonglong *)*piVar48;
                    uVar30 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar43 = uVar35 + 0x10;
                    if ((uVar43 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar43 & 0xffffffff) == 0) break;
                        uVar30 = uVar30 - uVar43;
                        *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar30 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar43 & 0x7f);
                        if ((longlong)(uVar35 - uVar43) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar43 = uVar35 + 0x10;
                      } while ((uVar43 & 0xffffffff) < (uVar30 & 0xffffffff));
                    }
                    uVar43 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar30);
                    *puVar11 = uVar43 << (uVar30 & 0x7f);
                    if ((longlong)(uVar35 - uVar30) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar31 = uStack_1e8;
                    if ((char)((char)(uVar43 >> (0x40 - uVar30 & 0x7f)) + cVar58) == '\0') {
                      uVar31 = uVar53;
                    }
                  }
                }
                else {
                  uVar31 = uStack_238;
                  if (bVar21) {
                    puVar11 = (ulonglong *)*piVar48;
                    uVar30 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar43 = uVar35 + 0x10;
                    if ((uVar43 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar43 & 0xffffffff) == 0) break;
                        uVar30 = uVar30 - uVar43;
                        *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar30 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar43 & 0x7f);
                        if ((longlong)(uVar35 - uVar43) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar43 = uVar35 + 0x10;
                      } while ((uVar43 & 0xffffffff) < (uVar30 & 0xffffffff));
                    }
                    uVar43 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar30);
                    *puVar11 = uVar43 << (uVar30 & 0x7f);
                    if ((longlong)(uVar35 - uVar30) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar31 = uVar46;
                    if ((char)((char)(uVar43 >> (0x40 - uVar30 & 0x7f)) + cVar58) == '\0') {
                      uVar31 = uVar25;
                    }
                  }
                }
              }
              else if (bVar19) {
                uVar31 = uStack_238;
                if (bVar21) {
                  puVar11 = (ulonglong *)*piVar48;
                  uVar30 = 1;
                  iVar23 = 0;
                  cVar58 = '\0';
                  uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                  uVar43 = uVar35 + 0x10;
                  if ((uVar43 & 0xffffffff) == 0) {
                    do {
                      cVar58 = (char)iVar23;
                      if ((uVar43 & 0xffffffff) == 0) break;
                      uVar30 = uVar30 - uVar43;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                      iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar30 & 0x3f))
                               + iVar23;
                      cVar58 = (char)iVar23;
                      *puVar11 = *puVar11 << (uVar43 & 0x7f);
                      if ((longlong)(uVar35 - uVar43) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar43 = uVar35 + 0x10;
                    } while ((uVar43 & 0xffffffff) < (uVar30 & 0xffffffff));
                  }
                  uVar43 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar30);
                  *puVar11 = uVar43 << (uVar30 & 0x7f);
                  if ((longlong)(uVar35 - uVar30) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  uVar31 = uVar25;
                  if ((char)((char)(uVar43 >> (0x40 - uVar30 & 0x7f)) + cVar58) != '\0') {
                    uVar31 = uVar46;
                  }
                }
                uVar31 = uVar31 + 0x10000;
              }
              else if (bVar20) {
                puVar11 = (ulonglong *)*piVar48;
                uVar30 = 1;
                iVar23 = 0;
                cVar58 = '\0';
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar43 = uVar35 + 0x10;
                if ((uVar43 & 0xffffffff) == 0) {
                  do {
                    cVar58 = (char)iVar23;
                    if ((uVar43 & 0xffffffff) == 0) break;
                    uVar30 = uVar30 - uVar43;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                    iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar30 & 0x3f)) +
                             iVar23;
                    cVar58 = (char)iVar23;
                    *puVar11 = *puVar11 << (uVar43 & 0x7f);
                    if ((longlong)(uVar35 - uVar43) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar43 = uVar35 + 0x10;
                  } while ((uVar43 & 0xffffffff) < (uVar30 & 0xffffffff));
                }
                uVar43 = *puVar11;
                *(int *)(puVar11 + 1) = (int)(uVar35 - uVar30);
                *puVar11 = uVar43 << (uVar30 & 0x7f);
                if ((longlong)(uVar35 - uVar30) < 0) {
                  fn_82C4E5E8(puVar11);
                }
                if ((char)((char)(uVar43 >> (0x40 - uVar30 & 0x7f)) + cVar58) == '\0') {
                  uVar31 = uVar53 + 0x10000;
                }
                else {
                  uVar31 = uStack_1e8 + 0x10000;
                }
              }
              else {
                uVar31 = uStack_230 + 0x10000;
              }
              uStack_250 = 0;
              (*((unsigned short *)(&(uStack_214)) + 1)) = (short)uVar31;
              (*((unsigned short *)(&(uStack_244)) + 0)) = (short)(uVar31 >> 0x10);
              sVar32 = ((*((unsigned short *)(&(uStack_214)) + 1)) + (short)uVar59 + uVar26 & (ushort)uStack_188) - uVar26;
              puStack_170 = (uint *)((uStack_168 + uStack_18c) * 4 + iStack_1b8);
              uVar27 = ((short)(uVar59 >> 0x10) + (*((unsigned short *)(&(uStack_244)) + 0)) + sVar29 & (ushort)uStack_19c) -
                       sVar29;
              uStack_244 = CONCAT22(uVar27,sVar32);
              uVar36 = uStack_244;
              *puStack_170 = uStack_244;
              uStack_214 = uVar31;
              if ((uStack_198 & 1) != 0) {
                if (piVar48[0x15d] == 0) {
                  uVar31 = fn_830C6D68(piVar48,(void *)piVar48[0x54]);
                  uStack_250 = (uVar31 & 0x7fff0000) << 1 | uVar31 & 0xffff;
                }
                else {
                  uStack_250 = fn_830C7288(piVar48,(void *)piVar48[0x54]);
                  if (*(int *)(*piVar48 + 0x14) != 0) {
                    return 1;
                  }
                }
              }
              uVar31 = uStack_250;
              param_2 = piStack0000001c;
              iVar23 = piVar48[0x156];
              uVar52 = 0;
              uStack_254 = 0;
              uVar46 = 0;
              if ((uVar27 & 1) == 0) {
                uStack_260 = uVar36;
                uVar52 = 1;
                uStack_270 = (((int)uVar36 >> 8 & 0xfffffe00U) * piVar48[0x16c] & 0xfffe0000) +
                             iVar23 * -0x20000 + 0x10000 |
                             (int)sVar32 * piVar48[0x16c] >> 8 & 0xffffU;
                uStack_254 = 1;
              }
              else {
                uStack_270 = uVar36;
                uVar35 = (longlong)sVar32 + 0x100;
                iVar22 = iVar23 * 2 + (int)(short)uVar27 + -1 >> 1;
                uVar36 = iVar22 + 0x40;
                if (((uVar35 & 0xffffffff) >> 2 | (ulonglong)uVar36) < 0x80) {
                  uVar46 = 1;
                  uStack_260 = CONCAT22(*(undefined2 *)(uVar36 * 2 + piVar48[0x172]),
                                        *(undefined2 *)
                                         ((int)((uVar35 & 0xffffffff) << 1) + piVar48[0x173]));
                }
                else {
                  if ((uVar35 & 0xffffffff) < 0x200) {
                    uVar53 = (uint)*(short *)((int)((uVar35 & 0xffffffff) << 1) + piVar48[0x173]);
                  }
                  else {
                    uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                    uVar46 = (int)sVar32 + (uint)uVar27;
                    uVar53 = (int)sVar32 - (uVar27 - 1) ^ uVar46;
                    uVar53 = uVar27 - 1 & ~((int)(uVar53 | uVar46) >> 0x1f) |
                             (int)sVar32 & (int)uVar53 >> 0x1f | (int)uVar46 >> 0x1f & -(uint)uVar27
                    ;
                  }
                  if (uVar36 < 0x80) {
                    uVar46 = 1;
                    uStack_260 = (int)*(short *)(uVar36 * 2 + piVar48[0x172]) << 0x10 |
                                 uVar53 & 0xffff;
                  }
                  else {
                    uVar27 = *(ushort *)(piVar48 + 0x10);
                    uVar38 = iVar22 * 2;
                    uVar46 = 1;
                    uVar39 = uVar27 - 2;
                    uVar36 = uVar38 + uVar27;
                    uVar25 = uVar38 - uVar39 ^ uVar36;
                    uStack_260 = (uVar38 & (int)uVar25 >> 0x1f |
                                  uVar39 & ~((int)(uVar25 | uVar36) >> 0x1f) |
                                 (int)uVar36 >> 0x1f & -(uint)uVar27) << 0x10 | uVar53 & 0xffff;
                  }
                }
              }
              uStack_25c = puVar49[1];
              sVar29 = (short)uStack_25c;
              if ((uStack_25c & 0x10000) == 0) {
                uVar52 = uVar52 + 1;
                uStack_26c = (((int)uStack_25c >> 8 & 0xfffffe00U) * piVar48[0x16c] & 0xfffe0000) +
                             iVar23 * -0x20000 + 0x10000 |
                             (int)sVar29 * piVar48[0x16c] >> 8 & 0xffffU;
                uStack_254 = uVar52;
              }
              else {
                uVar35 = (longlong)sVar29 + 0x100;
                iVar22 = iVar23 * 2 + ((int)uStack_25c >> 0x10) + -1 >> 1;
                uVar36 = iVar22 + 0x40;
                uStack_26c = uStack_25c;
                if (((uVar35 & 0xffffffff) >> 2 | (ulonglong)uVar36) < 0x80) {
                  uVar46 = uVar46 + 1;
                  uStack_25c = CONCAT22(*(undefined2 *)(uVar36 * 2 + piVar48[0x172]),
                                        *(undefined2 *)
                                         (piVar48[0x173] + (int)((uVar35 & 0xffffffff) << 1)));
                }
                else {
                  if ((uVar35 & 0xffffffff) < 0x200) {
                    uVar53 = (uint)*(short *)(piVar48[0x173] + (int)((uVar35 & 0xffffffff) << 1));
                  }
                  else {
                    uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                    uVar53 = (int)sVar29 + (uint)uVar27;
                    uVar25 = (int)sVar29 - (uVar27 - 1) ^ uVar53;
                    uVar53 = (int)uVar53 >> 0x1f & -(uint)uVar27 |
                             ~((int)(uVar25 | uVar53) >> 0x1f) & uVar27 - 1 |
                             (int)uVar25 >> 0x1f & (int)sVar29;
                  }
                  if (uVar36 < 0x80) {
                    uVar46 = uVar46 + 1;
                    uStack_25c = (int)*(short *)(uVar36 * 2 + piVar48[0x172]) << 0x10 |
                                 uVar53 & 0xffff;
                  }
                  else {
                    uVar27 = *(ushort *)(piVar48 + 0x10);
                    uVar38 = iVar22 * 2;
                    uVar46 = uVar46 + 1;
                    uVar39 = uVar27 - 2;
                    uVar36 = uVar38 + uVar27;
                    uVar25 = uVar38 - uVar39 ^ uVar36;
                    uStack_25c = ((int)uVar36 >> 0x1f & -(uint)uVar27 |
                                  ~((int)(uVar25 | uVar36) >> 0x1f) & uVar39 |
                                 (int)uVar25 >> 0x1f & uVar38) << 0x10 | uVar53 & 0xffff;
                  }
                }
              }
              uStack_258 = *puVar49;
              sVar29 = (short)uStack_258;
              if ((uStack_258 & 0x10000) == 0) {
                uStack_254 = uVar52 + 1;
                uStack_268 = (((int)uStack_258 >> 8 & 0xfffffe00U) * piVar48[0x16c] & 0xfffe0000) +
                             iVar23 * -0x20000 + 0x10000 |
                             (int)sVar29 * piVar48[0x16c] >> 8 & 0xffffU;
              }
              else {
                uVar35 = (longlong)sVar29 + 0x100;
                iVar23 = iVar23 * 2 + ((int)uStack_258 >> 0x10) + -1 >> 1;
                uVar36 = iVar23 + 0x40;
                uStack_268 = uStack_258;
                if (((uVar35 & 0xffffffff) >> 2 | (ulonglong)uVar36) < 0x80) {
                  uVar46 = uVar46 + 1;
                  uStack_258 = CONCAT22(*(undefined2 *)(uVar36 * 2 + piVar48[0x172]),
                                        *(undefined2 *)
                                         ((int)((uVar35 & 0xffffffff) << 1) + piVar48[0x173]));
                }
                else {
                  if ((uVar35 & 0xffffffff) < 0x200) {
                    uVar52 = (uint)*(short *)((int)((uVar35 & 0xffffffff) << 1) + piVar48[0x173]);
                  }
                  else {
                    uVar27 = *(ushort *)((int)piVar48 + 0x3e);
                    uVar52 = (int)sVar29 + (uint)uVar27;
                    uVar53 = (int)sVar29 - (uVar27 - 1) ^ uVar52;
                    uVar52 = (int)uVar52 >> 0x1f & -(uint)uVar27 |
                             ~((int)(uVar53 | uVar52) >> 0x1f) & uVar27 - 1 |
                             (int)uVar53 >> 0x1f & (int)sVar29;
                  }
                  if (uVar36 < 0x80) {
                    uVar46 = uVar46 + 1;
                    uStack_258 = (int)*(short *)(uVar36 * 2 + piVar48[0x172]) << 0x10 |
                                 uVar52 & 0xffff;
                  }
                  else {
                    uVar27 = *(ushort *)(piVar48 + 0x10);
                    uVar25 = iVar23 * 2;
                    uVar46 = uVar46 + 1;
                    uVar38 = uVar27 - 2;
                    uVar36 = uVar25 + uVar27;
                    uVar53 = uVar25 - uVar38 ^ uVar36;
                    uStack_258 = ((int)uVar36 >> 0x1f & -(uint)uVar27 |
                                  ~((int)(uVar53 | uVar36) >> 0x1f) & uVar38 |
                                 (int)uVar53 >> 0x1f & uVar25) << 0x10 | uVar52 & 0xffff;
                  }
                }
              }
              if ((piVar48[0x15c] == 2) || (bVar19 = false, piVar48[0x15c] == 3)) {
                bVar19 = true;
              }
              bVar21 = false;
              bVar20 = false;
              uVar36 = (int)(short)(*((unsigned short *)(&(uStack_25c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_258)) + 1)) ^
                       (int)(short)(*((unsigned short *)(&(uStack_25c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1));
              uVar27 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_258)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)))
                               >> 0x10) ^
                       (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_25c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 1)))
                               >> 0x10);
              uVar62 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_25c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)))
                               >> 0x10);
              uVar26 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_25c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_258)) + 0)))
                               >> 0x10) ^ uVar62;
              uVar62 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_258)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0)))
                               >> 0x10) ^ uVar62;
              uVar15 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_26c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)))
                               >> 0x10);
              uVar63 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_26c)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_268)) + 1)))
                               >> 0x10) ^ uVar15;
              uVar15 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_268)) + 1)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)))
                               >> 0x10) ^ uVar15;
              uStack_1b4 = (int)uVar36 >> 0x1f & (int)(short)(*((unsigned short *)(&(uStack_25c)) + 1));
              uVar17 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_26c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)))
                               >> 0x10);
              uVar16 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_26c)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_268)) + 0)))
                               >> 0x10) ^ uVar17;
              uVar17 = (ushort)((uint)((int)(short)(*((unsigned short *)(&(uStack_268)) + 0)) - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)))
                               >> 0x10) ^ uVar17;
              uVar26 = (short)uVar62 >> 0xf & (*((unsigned short *)(&(uStack_260)) + 0)) |
                       (short)uVar26 >> 0xf & (*((unsigned short *)(&(uStack_25c)) + 0)) |
                       ~((short)(uVar26 | uVar62) >> 0xf) & (*((unsigned short *)(&(uStack_258)) + 0));
              uVar27 = (short)uVar27 >> 0xf & (*((unsigned short *)(&(uStack_260)) + 1)) | (ushort)uStack_1b4 |
                       ~((short)((ushort)(uVar36 >> 0x10) | uVar27) >> 0xf) & (*((unsigned short *)(&(uStack_258)) + 1));
              uVar63 = (short)uVar15 >> 0xf & (*((unsigned short *)(&(uStack_270)) + 1)) |
                       (short)uVar63 >> 0xf & (*((unsigned short *)(&(uStack_26c)) + 1)) |
                       ~((short)(uVar63 | uVar15) >> 0xf) & (*((unsigned short *)(&(uStack_268)) + 1));
              uVar62 = (short)uVar17 >> 0xf & (*((unsigned short *)(&(uStack_270)) + 0)) |
                       (short)uVar16 >> 0xf & (*((unsigned short *)(&(uStack_26c)) + 0)) |
                       ~((short)(uVar16 | uVar17) >> 0xf) & (*((unsigned short *)(&(uStack_268)) + 0));
              uStack_160 = CONCAT22(uVar26,uVar27);
              uStack_17c = CONCAT22(uVar62,uVar63);
              uVar52 = (int)(short)uVar26 - (int)(short)(*((unsigned short *)(&(uStack_260)) + 0));
              uVar35 = (longlong)(short)uVar27 - (longlong)(short)(*((unsigned short *)(&(uStack_260)) + 1));
              uVar36 = (int)uVar52 >> 0x1f;
              if (bVar19) {
                uVar25 = (uint)((uVar35 & 0xffffffff) << 1);
                uVar53 = (int)uVar25 >> 0x1f;
                if ((0x20 < (int)(((uVar25 ^ uVar53) - uVar53) + ((uVar52 ^ uVar36) - uVar36))) ||
                   (uVar53 = (uint)(((longlong)(short)uVar27 - (longlong)(short)(*((unsigned short *)(&(uStack_25c)) + 1)) &
                                    0xffffffffU) << 1), uVar36 = (int)uVar53 >> 0x1f,
                   uVar52 = (int)(short)uVar26 - (int)(short)(*((unsigned short *)(&(uStack_25c)) + 0)) >> 0x1f,
                   0x20 < (int)(((uVar53 ^ uVar36) - uVar36) +
                               (((int)(short)uVar26 - (int)(short)(*((unsigned short *)(&(uStack_25c)) + 0)) ^ uVar52) -
                               uVar52)))) {
                  bVar21 = true;
                }
                uVar53 = (uint)(((longlong)(short)uVar63 - (longlong)(short)(*((unsigned short *)(&(uStack_270)) + 1)) &
                                0xffffffffU) << 1);
                uVar36 = (int)uVar53 >> 0x1f;
                uVar52 = (int)(short)uVar62 - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                if ((int)(((uVar53 ^ uVar36) - uVar36) +
                         (((int)(short)uVar62 - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) ^ uVar52) - uVar52)) <
                    0x21) {
                  uVar52 = (int)(short)uVar62 - (int)(short)(*((unsigned short *)(&(uStack_26c)) + 0));
                  uVar36 = (uint)(((longlong)(short)uVar63 - (longlong)(short)(*((unsigned short *)(&(uStack_26c)) + 1)) &
                                  0xffffffffU) << 1);
                  goto LAB_830d4b5c;
                }
LAB_830d4b80:
                bVar20 = true;
              }
              else {
                uVar25 = (uint)uVar35;
                uVar53 = (int)uVar25 >> 0x1f;
                if ((0x20 < (int)((((int)uVar52 >> 1 ^ uVar36) - uVar36) +
                                 ((uVar25 ^ uVar53) - uVar53))) ||
                   (uVar36 = (int)(short)uVar26 - (int)(short)(*((unsigned short *)(&(uStack_25c)) + 0)) >> 0x1f,
                   uVar52 = (int)(short)uVar27 - (int)(short)(*((unsigned short *)(&(uStack_25c)) + 1)) >> 0x1f,
                   0x20 < (int)((((int)(short)uVar26 - (int)(short)(*((unsigned short *)(&(uStack_25c)) + 0)) >> 1 ^ uVar36) -
                                uVar36) +
                               (((int)(short)uVar27 - (int)(short)(*((unsigned short *)(&(uStack_25c)) + 1)) ^ uVar52) -
                               uVar52)))) {
                  bVar21 = true;
                }
                uVar36 = (int)(short)uVar62 - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 0x1f;
                uVar52 = (int)(short)uVar63 - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) >> 0x1f;
                if (0x20 < (int)((((int)(short)uVar62 - (int)(short)(*((unsigned short *)(&(uStack_270)) + 0)) >> 1 ^ uVar36)
                                 - uVar36) +
                                (((int)(short)uVar63 - (int)(short)(*((unsigned short *)(&(uStack_270)) + 1)) ^ uVar52) -
                                uVar52))) goto LAB_830d4b80;
                uVar52 = (int)(short)uVar63 - (int)(short)(*((unsigned short *)(&(uStack_26c)) + 1));
                uVar36 = (int)(short)uVar62 - (int)(short)(*((unsigned short *)(&(uStack_26c)) + 0)) >> 1;
LAB_830d4b5c:
                if (0x20 < (int)(((uVar36 ^ (int)uVar36 >> 0x1f) - ((int)uVar36 >> 0x1f)) +
                                ((uVar52 ^ (int)uVar52 >> 0x1f) - ((int)uVar52 >> 0x1f))))
                goto LAB_830d4b80;
              }
              if (piStack0000001c[0x15d] == 0) {
LAB_830d4ba8:
                if (piStack0000001c[0x15e] != 0) {
LAB_830d4bb4:
                  bVar18 = true;
                }
              }
              else {
                if (uStack_254 <= uVar46) goto LAB_830d4bb4;
                if (piStack0000001c[0x15d] == 0) goto LAB_830d4ba8;
              }
              if ((uStack_250 & 0x10000) == 0) {
                if (bVar18) {
                  uVar36 = uStack_17c;
                  if (bVar20) {
                    puVar11 = (ulonglong *)*piStack0000001c;
                    uVar59 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar43 = uVar35 + 0x10;
                    if ((uVar43 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar43 & 0xffffffff) == 0) break;
                        uVar59 = uVar59 - uVar43;
                        *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar59 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar43 & 0x7f);
                        if ((longlong)(uVar35 - uVar43) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar43 = uVar35 + 0x10;
                      } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                    }
                    uVar43 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                    *puVar11 = uVar43 << (uVar59 & 0x7f);
                    if ((longlong)(uVar35 - uVar59) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uStack_26c;
                    if ((char)((char)(uVar43 >> (0x40 - uVar59 & 0x7f)) + cVar58) == '\0') {
                      uVar36 = uStack_270;
                    }
                  }
                }
                else {
                  uVar36 = uStack_160;
                  if (bVar21) {
                    puVar11 = (ulonglong *)*piStack0000001c;
                    uVar59 = 1;
                    iVar23 = 0;
                    cVar58 = '\0';
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar43 = uVar35 + 0x10;
                    if ((uVar43 & 0xffffffff) == 0) {
                      do {
                        cVar58 = (char)iVar23;
                        if ((uVar43 & 0xffffffff) == 0) break;
                        uVar59 = uVar59 - uVar43;
                        *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                        iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar59 & 0x3f)
                                 ) + iVar23;
                        cVar58 = (char)iVar23;
                        *puVar11 = *puVar11 << (uVar43 & 0x7f);
                        if ((longlong)(uVar35 - uVar43) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar43 = uVar35 + 0x10;
                      } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                    }
                    uVar43 = *puVar11;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                    *puVar11 = uVar43 << (uVar59 & 0x7f);
                    if ((longlong)(uVar35 - uVar59) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar36 = uStack_25c;
                    if ((char)((char)(uVar43 >> (0x40 - uVar59 & 0x7f)) + cVar58) == '\0') {
                      uVar36 = uStack_260;
                    }
                  }
                }
              }
              else if (bVar18) {
                if (bVar21) {
                  puVar11 = (ulonglong *)*piStack0000001c;
                  uVar59 = 1;
                  iVar23 = 0;
                  cVar58 = '\0';
                  uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                  uVar43 = uVar35 + 0x10;
                  if ((uVar43 & 0xffffffff) == 0) {
                    do {
                      cVar58 = (char)iVar23;
                      if ((uVar43 & 0xffffffff) == 0) break;
                      uVar59 = uVar59 - uVar43;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                      iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar59 & 0x3f))
                               + iVar23;
                      cVar58 = (char)iVar23;
                      *puVar11 = *puVar11 << (uVar43 & 0x7f);
                      if ((longlong)(uVar35 - uVar43) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar43 = uVar35 + 0x10;
                    } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                  }
                  uVar43 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                  *puVar11 = uVar43 << (uVar59 & 0x7f);
                  if ((longlong)(uVar35 - uVar59) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  if ((char)((char)(uVar43 >> (0x40 - uVar59 & 0x7f)) + cVar58) == '\0') {
                    uVar36 = uStack_260 + 0x10000;
                  }
                  else {
                    uVar36 = uStack_25c + 0x10000;
                  }
                }
                else {
                  uVar36 = uStack_160 + 0x10000;
                }
              }
              else if (bVar20) {
                puVar11 = (ulonglong *)*piStack0000001c;
                uVar59 = 1;
                iVar23 = 0;
                cVar58 = '\0';
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar43 = uVar35 + 0x10;
                if ((uVar43 & 0xffffffff) == 0) {
                  do {
                    cVar58 = (char)iVar23;
                    if ((uVar43 & 0xffffffff) == 0) break;
                    uVar59 = uVar59 - uVar43;
                    *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                    iVar23 = ((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) << ((uint)uVar59 & 0x3f)) +
                             iVar23;
                    cVar58 = (char)iVar23;
                    *puVar11 = *puVar11 << (uVar43 & 0x7f);
                    if ((longlong)(uVar35 - uVar43) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                    uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar43 = uVar35 + 0x10;
                  } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                }
                uVar43 = *puVar11;
                *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                *puVar11 = uVar43 << (uVar59 & 0x7f);
                if ((longlong)(uVar35 - uVar59) < 0) {
                  fn_82C4E5E8(puVar11);
                }
                if ((char)((char)(uVar43 >> (0x40 - uVar59 & 0x7f)) + cVar58) == '\0') {
                  uVar36 = uStack_270 + 0x10000;
                }
                else {
                  uVar36 = uStack_26c + 0x10000;
                }
              }
              else {
                uVar36 = uStack_17c + 0x10000;
              }
              (*((unsigned short *)(&(uStack_240)) + 0)) = (short)(uVar36 >> 0x10);
              (*((unsigned short *)(&(uStack_240)) + 1)) = (short)uVar36;
              *(ushort *)((int)puStack_170 + 6) =
                   ((*((unsigned short *)(&(uStack_240)) + 1)) + (short)uVar31 + (short)uStack_180 & (ushort)uStack_188) -
                   (short)uStack_180;
              *(ushort *)(puStack_170 + 1) =
                   ((short)(uVar31 >> 0x10) + (*((unsigned short *)(&(uStack_240)) + 0)) + (short)uStack_1f0 &
                   (ushort)uStack_19c) - (short)uStack_1f0;
              puVar51 = puStack_248;
              puVar49 = puStack00000024;
              uStack_240 = uVar36;
            }
            if (uStack_ec == 0) {
              iVar23 = 0;
            }
            else {
              piVar48 = (int *)param_2[0x136];
              puVar11 = (ulonglong *)*param_2;
              if (piVar48 == (int *)0x0) {
                iVar23 = 0;
                *(undefined4 *)((int)puVar11 + 0x14) = 3;
              }
              else {
                iVar22 = *piVar48;
                sVar29 = *(short *)((int)((*puVar11 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar48 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar22);
                uVar35 = (ulonglong)sVar29;
                if (sVar29 < 0) {
                  fn_82C4E470(puVar11,(uint)*(byte *)(piVar48 + 2));
                  do {
                    uVar43 = *puVar11;
                    fn_82C4E470(puVar11,1);
                    sVar29 = *(short *)((int)(((uVar35 - ((longlong)uVar43 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar22);
                    uVar35 = (ulonglong)sVar29;
                    iVar23 = (int)sVar29;
                  } while (sVar29 < 0);
                }
                else {
                  iVar23 = *(int *)(puVar11 + 1);
                  iVar22 = (int)(uVar35 & 0xf);
                  *puVar11 = *puVar11 << (uVar35 & 0xf);
                  *(int *)(puVar11 + 1) = iVar23 - iVar22;
                  if (iVar23 < iVar22) {
                    do {
                      pbVar14 = *(byte **)((int)puVar11 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                        bVar1 = *pbVar14;
                        bVar2 = pbVar14[1];
                        bVar3 = pbVar14[2];
                        bVar4 = pbVar14[4];
                        bVar5 = pbVar14[3];
                        bVar6 = pbVar14[5];
                        iVar23 = *(int *)(puVar11 + 1);
                        *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar11 + 1) = iVar23 + 0x30;
                        *puVar11 = ((((((ulonglong)bVar1 * 0x100 + (ulonglong)bVar2) * 0x100 +
                                      (ulonglong)bVar3) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                    (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6 <<
                                   ((longlong)-iVar23 & 0x7fU)) + *puVar11;
                        goto LAB_830d50d4;
                      }
                      iVar23 = fn_82C4E3B0(puVar11);
                    } while (iVar23 == 1);
                    iVar23 = (int)sVar29 >> 4;
                  }
                  else {
LAB_830d50d4:
                    iVar23 = (int)sVar29 >> 4;
                  }
                }
              }
              iVar23 = iVar23 + 1;
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
            }
            cVar58 = *(char *)(param_2[0x13c] + iVar23);
            *(char *)((int)puVar51 + 5) = cVar58;
            if ((*(char *)((int)param_2 + 0x1b) != '\0') && (cVar58 != '\0')) {
              if (*(byte *)((int)param_2 + 0x4dd) == 0) {
                puVar11 = (ulonglong *)*param_2;
                lVar55 = 0;
                uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                uVar43 = uVar35 + 0x10;
                if (*(char *)((int)param_2 + 0x4e2) == '\0') {
                  uVar59 = 3;
                  if ((uVar43 & 0xffffffff) < 3) {
                    do {
                      if ((uVar43 & 0xffffffff) == 0) break;
                      uVar59 = uVar59 - uVar43;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                      lVar55 = (ulonglong)
                               (uint)((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) <<
                                     ((uint)uVar59 & 0x3f)) + lVar55;
                      *puVar11 = *puVar11 << (uVar43 & 0x7f);
                      if ((longlong)(uVar35 - uVar43) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar43 = uVar35 + 0x10;
                    } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                  }
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                  lVar55 = (*puVar11 >> (0x40 - uVar59 & 0x7f) & 0xffffffff) + lVar55;
                  *puVar11 = *puVar11 << (uVar59 & 0x7f);
                  if ((longlong)(uVar35 - uVar59) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  if ((int)lVar55 == 7) {
                    puVar11 = (ulonglong *)*param_2;
                    uVar59 = 5;
                    lVar55 = 0;
                    uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                    uVar35 = uVar43 + 0x10;
                    if ((uVar35 & 0xffffffff) < 5) {
                      do {
                        if ((uVar35 & 0xffffffff) == 0) break;
                        uVar59 = uVar59 - uVar35;
                        *(int *)(puVar11 + 1) = (int)(uVar43 - uVar35);
                        lVar55 = (ulonglong)
                                 (uint)((int)(*puVar11 >> (0x40 - uVar35 & 0x7f)) <<
                                       ((uint)uVar59 & 0x3f)) + lVar55;
                        *puVar11 = *puVar11 << (uVar35 & 0x7f);
                        if ((longlong)(uVar43 - uVar35) < 0) {
                          fn_82C4E5E8(puVar11);
                        }
                        uVar43 = (ulonglong)*(uint *)(puVar11 + 1);
                        uVar35 = uVar43 + 0x10;
                      } while ((uVar35 & 0xffffffff) < (uVar59 & 0xffffffff));
                    }
                    *(int *)(puVar11 + 1) = (int)(uVar43 - uVar59);
                    uVar35 = (*puVar11 >> (0x40 - uVar59 & 0x7f) & 0xffffffff) + lVar55;
                    *puVar11 = *puVar11 << (uVar59 & 0x7f);
                    if ((longlong)(uVar43 - uVar59) < 0) {
                      fn_82C4E5E8(puVar11);
                    }
                  }
                  else {
                    uVar35 = (ulonglong)*(byte *)(param_2 + 0x137) + lVar55;
                  }
                  *(char *)(puVar51 + 1) = (char)((uVar35 & 0xffffffff) << 1) + -1;
                }
                else {
                  uVar59 = 1;
                  if ((uVar43 & 0xffffffff) == 0) {
                    do {
                      if ((uVar43 & 0xffffffff) == 0) break;
                      uVar59 = uVar59 - uVar43;
                      *(int *)(puVar11 + 1) = (int)(uVar35 - uVar43);
                      lVar55 = (ulonglong)
                               (uint)((int)(*puVar11 >> (0x40 - uVar43 & 0x7f)) <<
                                     ((uint)uVar59 & 0x3f)) + lVar55;
                      *puVar11 = *puVar11 << (uVar43 & 0x7f);
                      if ((longlong)(uVar35 - uVar43) < 0) {
                        fn_82C4E5E8(puVar11);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar11 + 1);
                      uVar43 = uVar35 + 0x10;
                    } while ((uVar43 & 0xffffffff) < (uVar59 & 0xffffffff));
                  }
                  uVar43 = *puVar11;
                  *(int *)(puVar11 + 1) = (int)(uVar35 - uVar59);
                  *puVar11 = uVar43 << (uVar59 & 0x7f);
                  if ((longlong)(uVar35 - uVar59) < 0) {
                    fn_82C4E5E8(puVar11);
                  }
                  if (((uVar43 >> (0x40 - uVar59 & 0x7f) & 0xffffffff) + lVar55 & 0xffffffff) == 0)
                  {
                    *(char *)(puVar51 + 1) =
                         *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
                  }
                  else {
                    *(char *)(puVar51 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
                  }
                }
              }
              else if ((*puVar51 >> 0xc & 0xf & (uint)*(byte *)((int)param_2 + 0x4dd)) == 0) {
                *(char *)(puVar51 + 1) =
                     *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
              }
              else {
                *(char *)(puVar51 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
              }
              if (*(byte *)(puVar51 + 1) == 0) {
                return 1;
              }
              if (0x3e < *(byte *)(puVar51 + 1)) {
                return 1;
              }
            }
            if ((*(char *)((int)param_2 + 0x1d) != '\0') && (cVar58 != '\0')) {
              piVar48 = (int *)param_2[0x5a];
              puVar11 = (ulonglong *)*param_2;
              if (piVar48 == (int *)0x0) {
                uVar35 = 0;
                *(undefined4 *)((int)puVar11 + 0x14) = 3;
              }
              else {
                iVar23 = *piVar48;
                sVar29 = *(short *)((int)((*puVar11 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar48 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar23);
                uVar35 = (ulonglong)sVar29;
                if (sVar29 < 0) {
                  fn_82C4E470(puVar11,(uint)*(byte *)(piVar48 + 2));
                  do {
                    uVar43 = *puVar11;
                    fn_82C4E470(puVar11,1);
                    sVar29 = *(short *)((int)(((uVar35 - ((longlong)uVar43 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar23);
                    uVar35 = (ulonglong)sVar29;
                  } while (sVar29 < 0);
                }
                else {
                  iVar23 = *(int *)(puVar11 + 1);
                  iVar22 = (int)(uVar35 & 0xf);
                  *puVar11 = *puVar11 << (uVar35 & 0xf);
                  *(int *)(puVar11 + 1) = iVar23 - iVar22;
                  if (iVar23 < iVar22) {
                    do {
                      pbVar14 = *(byte **)((int)puVar11 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                        bVar1 = *pbVar14;
                        bVar2 = pbVar14[1];
                        bVar3 = pbVar14[2];
                        bVar4 = pbVar14[4];
                        bVar5 = pbVar14[3];
                        bVar6 = pbVar14[5];
                        iVar23 = *(int *)(puVar11 + 1);
                        *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar11 + 1) = iVar23 + 0x30;
                        *puVar11 = ((((((ulonglong)bVar1 * 0x100 + (ulonglong)bVar2) * 0x100 +
                                      (ulonglong)bVar3) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                    (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6 <<
                                   ((longlong)-iVar23 & 0x7fU)) + *puVar11;
                        goto LAB_830d5528;
                      }
                      iVar23 = fn_82C4E3B0(puVar11);
                    } while (iVar23 == 1);
                    uVar35 = (ulonglong)((int)sVar29 >> 4);
                  }
                  else {
LAB_830d5528:
                    uVar35 = (ulonglong)((int)sVar29 >> 4);
                  }
                }
              }
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
              uVar31 = *puVar51;
              iVar23 = (int)((uVar35 & 0xffffffff) << 2);
              uVar36 = (uint)((((~uVar35 & 0xffffffff) >> 0x1f) + (ulonglong)(7 < uVar35) & 1) <<
                             0x1c);
              *puVar51 = uVar36 | uVar31 & 0xefffffff;
              uVar52 = (*(uint *)((int)puStack_12c + iVar23 + -0x58) & 7) << 0x18;
              *puVar51 = uVar52 | uVar36 | uVar31 & 0xe8ffffff;
              *puVar51 = (*(uint *)(iVar23 + (int)puStack_12c) & 3) << 0x14 |
                         uVar52 | uVar36 | uVar31 & 0xe0cfffff;
            }
            uVar31 = *puVar51;
            cVar58 = *(char *)((int)param_2 + 0x1d);
            uVar35 = (ulonglong)*(byte *)((int)puVar51 + 5);
            uVar52 = (uint)*(byte *)((int)param_2 + 0x22);
            uVar36 = uVar31 >> 0x14 & 3;
            if (cVar58 != '\0') {
              uVar52 = uVar31 >> 0x18 & 7;
            }
            puVar50 = puVar51 + 2;
            uVar43 = 0;
            do {
              uVar59 = uVar43;
              if ((uVar35 & 1) == 0) {
                *(undefined1 *)puVar50 = 0;
              }
              else {
                if (((*puVar51 & 0x10000000) != 0) && (cVar58 == '\0')) {
                  piVar48 = (int *)param_2[0x98];
                  puVar11 = (ulonglong *)*param_2;
                  if (piVar48 == (int *)0x0) {
                    iVar22 = 0;
                    *(undefined4 *)((int)puVar11 + 0x14) = 3;
                  }
                  else {
                    iVar23 = *piVar48;
                    sVar29 = *(short *)((int)((*puVar11 >>
                                               (0x40 - (ulonglong)*(byte *)(piVar48 + 2) & 0x7f) &
                                              0xffffffff) << 1) + iVar23);
                    uVar43 = (ulonglong)sVar29;
                    if (sVar29 < 0) {
                      fn_82C4E470(puVar11,(uint)*(byte *)(piVar48 + 2));
                      do {
                        uVar30 = *puVar11;
                        fn_82C4E470(puVar11,1);
                        sVar29 = *(short *)((int)(((uVar43 - ((longlong)uVar30 >> 0x3f)) + 0x8000 &
                                                  0xffffffff) << 1) + iVar23);
                        uVar43 = (ulonglong)sVar29;
                        iVar22 = (int)sVar29;
                      } while (sVar29 < 0);
                    }
                    else {
                      iVar23 = *(int *)(puVar11 + 1);
                      iVar22 = (int)(uVar43 & 0xf);
                      *puVar11 = *puVar11 << (uVar43 & 0xf);
                      *(int *)(puVar11 + 1) = iVar23 - iVar22;
                      if (iVar23 < iVar22) {
                        do {
                          pbVar14 = *(byte **)((int)puVar11 + 0xc);
                          if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                            bVar1 = *pbVar14;
                            bVar2 = pbVar14[1];
                            bVar3 = pbVar14[2];
                            bVar4 = pbVar14[4];
                            bVar5 = pbVar14[3];
                            bVar6 = pbVar14[5];
                            iVar23 = *(int *)(puVar11 + 1);
                            *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                            *(int *)(puVar11 + 1) = iVar23 + 0x30;
                            *puVar11 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                          (ulonglong)bVar3) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                        (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6 <<
                                       ((longlong)-iVar23 & 0x7fU)) + *puVar11;
                            goto LAB_830d572c;
                          }
                          iVar23 = fn_82C4E3B0(puVar11);
                        } while (iVar23 == 1);
                        iVar22 = (int)sVar29 >> 4;
                      }
                      else {
LAB_830d572c:
                        iVar22 = (int)sVar29 >> 4;
                      }
                    }
                  }
                  if (*(int *)(*param_2 + 0x14) != 0) {
                    return 1;
                  }
                  uVar52 = (uint)*(byte *)((int)param_2 + iVar22 + 0x2ac);
                  uVar36 = (uint)*(byte *)((int)param_2 + iVar22 + 0x2b4);
                }
                *(char *)puVar50 = (char)uVar52;
                if (uVar52 == 0) {
                  uVar46 = puVar49[5];
                  uVar53 = fn_830D8E88(param_2,param_2[0x65],*(undefined1 *)(param_2 + 0x28),uVar46)
                  ;
                  if (uVar53 == 0xffffffff) {
                    *(undefined1 *)puVar49[6] = 0;
                    return -1;
                  }
                  uVar59 = uVar59 | 1;
                  cVar58 = '\0';
                  puVar49[5] = (uVar53 & 0x7f) * 2 + uVar46;
                  *(char *)puVar49[6] = (char)uVar53;
                  puVar49[6] = puVar49[6] + 1;
                }
                else {
                  if (uVar52 == 4) {
                    puVar11 = (ulonglong *)*param_2;
                    iVar23 = *(int *)param_2[0x99];
                    sVar29 = *(short *)((int)((*puVar11 >> 0x3a) << 1) + iVar23);
                    uVar43 = (ulonglong)sVar29;
                    if (sVar29 < 0) {
                      fn_82C4E470(puVar11,6);
                      do {
                        uVar30 = *puVar11;
                        fn_82C4E470(puVar11,1);
                        sVar29 = *(short *)((int)(((uVar43 - ((longlong)uVar30 >> 0x3f)) + 0x8000 &
                                                  0xffffffff) << 1) + iVar23);
                        uVar43 = (ulonglong)sVar29;
                        iVar22 = (int)sVar29;
                      } while (sVar29 < 0);
                    }
                    else {
                      iVar23 = *(int *)(puVar11 + 1);
                      iVar22 = (int)(uVar43 & 0xf);
                      *puVar11 = *puVar11 << (uVar43 & 0xf);
                      *(int *)(puVar11 + 1) = iVar23 - iVar22;
                      if (iVar23 < iVar22) {
                        do {
                          pbVar14 = *(byte **)((int)puVar11 + 0xc);
                          if (pbVar14 < (byte *)(*(int *)(puVar11 + 2) + -4)) {
                            bVar1 = *pbVar14;
                            bVar2 = pbVar14[1];
                            bVar3 = pbVar14[2];
                            bVar4 = pbVar14[4];
                            bVar5 = pbVar14[3];
                            bVar6 = pbVar14[5];
                            iVar23 = *(int *)(puVar11 + 1);
                            *(byte **)((int)puVar11 + 0xc) = pbVar14 + 6;
                            *(int *)(puVar11 + 1) = iVar23 + 0x30;
                            *puVar11 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                          (ulonglong)bVar3) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                        (ulonglong)bVar4) * 0x100 + (ulonglong)bVar6 <<
                                       ((longlong)-iVar23 & 0x7fU)) + *puVar11;
                            goto LAB_830d58cc;
                          }
                          iVar23 = fn_82C4E3B0(puVar11);
                        } while (iVar23 == 1);
                        iVar22 = (int)sVar29 >> 4;
                      }
                      else {
LAB_830d58cc:
                        iVar22 = (int)sVar29 >> 4;
                      }
                    }
                    uVar46 = iVar22 + 1;
                    if (*(int *)(*param_2 + 0x14) != 0) {
                      return 1;
                    }
                  }
                  else {
                    uVar46 = uVar36;
                    if ((cVar58 == '\0') && ((*puVar51 & 0x10000000) == 0)) {
                      plVar13 = (longlong *)*param_2;
                      lVar55 = *plVar13;
                      uVar46 = *(uint *)(plVar13 + 1);
                      *plVar13 = lVar55 << 1;
                      *(int *)(plVar13 + 1) = (int)((ulonglong)uVar46 - 1);
                      if ((longlong)((ulonglong)uVar46 - 1) < 0) {
                        fn_82C4E5E8();
                      }
                      if (lVar55 < 0) {
                        plVar13 = (longlong *)*param_2;
                        lVar55 = *plVar13;
                        uVar46 = *(uint *)(plVar13 + 1);
                        *plVar13 = lVar55 << 1;
                        *(int *)(plVar13 + 1) = (int)((ulonglong)uVar46 - 1);
                        if ((longlong)((ulonglong)uVar46 - 1) < 0) {
                          fn_82C4E5E8();
                        }
                        uVar46 = 1 - (int)(lVar55 >> 0x3f);
                      }
                      else {
                        uVar46 = 3;
                      }
                    }
                  }
                  bVar1 = *(byte *)((int)param_2 + uVar46 + 0x140);
                  uVar59 = (longlong)(int)(uVar52 << 4 | uVar46) | uVar59;
                  if (bVar1 == 0) {
                    return 1;
                  }
                  uVar43 = (ulonglong)puVar49[5];
                  iVar23 = param_2[0x65];
                  iVar22 = 0;
                  uVar46 = puVar49[6];
                  uVar8 = *(undefined1 *)((int)param_2 + uVar52 + 0xa0);
                  if (bVar1 != 0) {
                    do {
                      uVar30 = fn_830D8E88(param_2,iVar23,uVar8,uVar43);
                      if ((int)uVar30 == -1) {
                        *(undefined1 *)(iVar22 + uVar46) = 0;
                      }
                      else {
                        *(char *)(iVar22 + uVar46) = (char)uVar30;
                        uVar43 = (uVar30 & 0x7f) * 2 + uVar43;
                      }
                      iVar22 = iVar22 + 1;
                    } while (iVar22 < (int)(uint)bVar1);
                  }
                  if ((uint)uVar43 == 0xffffffff) {
                    return 1;
                  }
                  puVar49[5] = (uint)uVar43;
                  cVar58 = '\0';
                  puVar49[6] = puVar49[6] + (uint)bVar1;
                }
              }
              puVar50 = (uint *)((int)puVar50 + 1);
              uVar35 = uVar35 >> 1;
              uVar43 = uVar59 << 8;
            } while ((undefined1 *)((-8 - (int)puVar51) + (int)puVar50) < &DAT_00000006);
            uVar36 = (*puVar51 >> 8 & 7) - (uint)*(byte *)(param_2 + 0x14b);
            *(ulonglong *)(puVar49[1] * 8 + param_2[0x148]) =
                 ((ulonglong)*(byte *)(puVar51 + 1) << 8 |
                 ((ulonglong)((uVar31 & 0x700) == 0) << 1 |
                 (longlong)((int)(-uVar36 ^ uVar36) >> 0x1f) + 1U & 3) << 6 |
                 (ulonglong)*(byte *)((int)puVar51 + 5)) << 0x30 | uVar59 & 0xffffffffffffff;
          }
          iVar22 = 0;
          if (0 < *(int *)((int)pvStack00000014 + 0x39f4)) {
            if (param_2[0x156] == 0) {
              lVar55 = 0;
            }
            else {
              lVar55 = (longlong)(int)(uint)*(ushort *)(param_2 + 0xd) *
                       (longlong)(int)(uint)*(ushort *)((int)param_2 + 0x32);
            }
            uVar31 = *puStack00000024;
            uVar35 = (ulonglong)*(ushort *)((int)param_2 + 0x32) + (ulonglong)uVar31;
            if (param_2[0x5e] == 0) {
              return 1;
            }
            puVar47 = (undefined4 *)(uVar31 * 4 + iStack_e8);
            iVar23 = (int)(((ulonglong)uVar31 + lVar55 & 0xffffffff) << 2);
            puVar42 = (undefined4 *)((int)((uVar35 & 0xffffffff) << 2) + iStack_e8);
            iVar24 = (int)((uVar35 + lVar55 & 0xffffffff) << 2);
            *(undefined4 *)(iVar23 + param_2[0x5e]) = *puVar47;
            *(undefined4 *)(iVar23 + param_2[0x5e] + 4) = puVar47[1];
            *(undefined4 *)(iVar24 + param_2[0x5e]) = *puVar42;
            *(undefined4 *)(iVar24 + param_2[0x5e] + 4) = puVar42[1];
          }
          puVar49 = puStack_248 + 6;
          uStack_220 = uStack_220 + 1;
          *puStack00000024 = *puStack00000024 + 2;
          puStack00000024[1] = puStack00000024[1] + 1;
          puVar51 = puStack_248 + 6;
          *(short *)((int)puStack00000024 + 0x12) = *(short *)((int)puStack00000024 + 0x12) + 2;
          param_4 = iStack0000002c;
          param_6 = uStack0000003c;
          param_5 = uStack_1fc;
          param_3 = puStack00000024;
          param_1 = pvStack00000014;
          uVar36 = uStack_e0;
          uVar31 = uStack_124;
          puStack_248 = puVar49;
        } while (uStack_220 < uStack_124);
      }
      param_5 = param_5 + 1;
      *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + 2;
      *param_3 = uVar31 * 2 + *param_3;
    } while (param_5 < param_6);
  }
  puVar51 = (uint *)(param_2 + (param_4 + 0x5d) * 4);
  *puVar51 = param_3[5];
  puVar51[1] = param_3[6];
  puVar51[2] = param_3[7];
  puVar51[3] = param_3[8];
  if (uVar36 == param_6) {
    param_2[0x158] = param_3[8] - iStack_d8 >> 2;
    *(undefined4 *)param_3[8] = 0xffffffff;
    **(undefined8 **)((int)param_1 + 0x54) = *(undefined8 *)(param_2 + 0x1a);
    *(int *)(*(int *)((int)param_1 + 0x54) + 8) = param_2[0x1c];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0xc) = param_2[0x1d];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x10) = param_2[0x1e];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x14) = param_2[0x1f];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x18) = param_2[0x20];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c) = param_2[0x21];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x20) = param_2[0x22];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x24) = param_2[0x23];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x28) = param_2[0x24];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c) = param_2[0x25];
    *(int *)(*(int *)((int)param_1 + 0x54) + 0x30) = param_2[0x26];
  }
  return iVar22;
}
