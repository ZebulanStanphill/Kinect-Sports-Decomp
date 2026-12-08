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
extern void fn_8267C498();
extern int fn_826809F0();
extern void fn_82687270();
extern unsigned int * fn_826E4D70();
extern int fn_82759580();
extern void fn_8276DC90();
extern void fn_8276E4E0();
extern void fn_8276F5E8();
extern double fn_82F6B2A8();
extern unsigned int lbl_8200C93C;
extern int memset();

/* WARNING: Inlined function: __savegprlr_15 */
/* WARNING: Inlined function: __savefpr_22 */
/* WARNING: Inlined function: __restfpr_22 */

void fn_8276F9E8(void *param_1,int *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  longlong lStack_130;
  ulonglong uStack_128;
  ulonglong uStack_120;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  
  uVar16 = 0;
  if (param_3 != 0) {
    dVar23 = 0.0;
    dVar24 = 1.0;
    do {
      uVar19 = 0;
      uVar18 = 0;
      uVar13 = 0;
      if (param_2[1] != 0) {
        iVar8 = 0;
        do {
          iVar20 = *param_2 + iVar8;
          if (*(uint *)(iVar20 + 0xc) == uVar16) {
            dVar22 = fn_82F6B2A8((double)*(float *)(iVar20 + 0x18));
            lStack_130 = (longlong)(int)dVar22;
            if ((int)uVar19 < (int)dVar22) {
              dVar22 = fn_82F6B2A8((double)*(float *)(iVar20 + 0x18));
              uVar19 = (uint)dVar22;
              lStack_130 = (longlong)(int)uVar19;
            }
            dVar22 = fn_82F6B2A8((double)*(float *)(iVar20 + 0x1c));
            lStack_130 = (longlong)(int)dVar22;
            if ((int)uVar18 < (int)dVar22) {
              dVar22 = fn_82F6B2A8((double)*(float *)(iVar20 + 0x1c));
              uVar18 = (uint)dVar22;
              lStack_130 = (longlong)(int)uVar18;
            }
          }
          uVar13 = uVar13 + 1;
          iVar8 = iVar8 + 0x28;
        } while (uVar13 < (uint)param_2[1]);
      }
      uVar13 = *(uint *)((int)param_1 + 0x14);
      uVar21 = *(uint *)((int)param_1 + 0x18);
      if ((uVar19 <= uVar13 >> 1) && (uVar13 = 1, 1 < uVar19)) {
        do {
          uVar13 = uVar13 << 1;
        } while (uVar13 < uVar19);
      }
      if ((uVar18 <= uVar21 >> 1) && (uVar21 = 1, 1 < uVar18)) {
        do {
          uVar21 = uVar21 << 1;
        } while (uVar21 < uVar18);
      }
      iVar8 = fn_8267B890(*(void **)((int)param_1 + 0x2c),0x30);
      if (iVar8 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        pvVar9 = (void *)fn_826809F0(iVar8,9,uVar13,uVar21);
      }
      memset(*(undefined4 *)((int)pvVar9 + 0x18),0,(longlong)(int)uVar21 * (longlong)(int)uVar13);
      uVar19 = 0;
      if (param_2[1] != 0) {
        iVar8 = 0;
        do {
          if (*(uint *)(*param_2 + iVar8 + 0xc) == uVar16) {
            fn_8276F5E8(param_1,pvVar9,(void *)(*param_2 + iVar8));
          }
          uVar19 = uVar19 + 1;
          iVar8 = iVar8 + 0x28;
        } while (uVar19 < (uint)param_2[1]);
      }
      uStack_120 = (ulonglong)*(uint *)((int)pvVar9 + 0xc);
      uStack_128 = (ulonglong)*(uint *)((int)pvVar9 + 0x10);
      iVar8 = **(int **)((int)param_1 + 0x1c);
      **(int **)((int)param_1 + 0x1c) = iVar8 + 1;
      uStack_10c = 3;
      uStack_e8 = *(undefined4 *)((int)param_1 + 0x2c);
      uStack_e4 = *(undefined1 *)((int)param_1 + 0x14c);
      uStack_f8 = *(undefined4 *)((int)param_1 + 0x24);
      uStack_110 = 1;
      uStack_108 = 0;
      uStack_f4 = *(undefined4 *)((int)param_1 + 0x28);
      dVar25 = (double)(float)(dVar24 / (double)uStack_120);
      uStack_104 = 1;
      uStack_fc = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      dVar22 = (double)(float)(dVar24 / (double)uStack_128);
      pvStack_100 = pvVar9;
      pvVar10 = (void *)(**(code **)(**(int **)((int)param_1 + 0x20) + 4))
                                  (*(int **)((int)param_1 + 0x20),&uStack_110);
      pvVar11 = (void *)fn_8267B890(*(void **)((int)param_1 + 0x2c),0x1c);
      if (pvVar11 == (void *)0x0) {
        uVar17 = 0;
      }
      else {
        pvVar11 = fn_826E4D70(pvVar11,(uint)pvVar10,3);
        uVar17 = (ulonglong)(int)pvVar11;
      }
      uVar19 = 0;
      if (param_2[1] != 0) {
        iVar20 = 0;
        do {
          iVar15 = *param_2;
          iVar14 = iVar15 + iVar20;
          iVar7 = *(int *)(iVar15 + iVar20);
          fVar1 = *(float *)(iVar14 + 0x10);
          uVar18 = *(uint *)(iVar14 + 4);
          fVar2 = *(float *)(iVar14 + 0x14);
          uVar13 = *(uint *)(iVar14 + 0xc);
          fVar3 = *(float *)(iVar14 + 0x18);
          fVar4 = *(float *)(iVar14 + 0x1c);
          fVar5 = *(float *)(iVar14 + 0x20);
          fVar6 = *(float *)(iVar14 + 0x24);
          if (*(int *)(iVar14 + 8) != -1) {
            iVar15 = *(int *)(iVar14 + 8) * 0x28 + iVar15;
            uVar13 = *(uint *)(iVar15 + 0xc);
            fVar1 = *(float *)(iVar15 + 0x10);
            fVar2 = *(float *)(iVar15 + 0x14);
            fVar3 = *(float *)(iVar15 + 0x18);
            fVar4 = *(float *)(iVar15 + 0x1c);
            fVar5 = *(float *)(iVar15 + 0x20);
            fVar6 = *(float *)(iVar15 + 0x24);
          }
          dVar31 = (double)fVar1;
          dVar30 = (double)fVar2;
          dVar29 = (double)fVar3;
          dVar28 = (double)fVar4;
          dVar27 = (double)fVar5;
          dVar26 = (double)fVar6;
          if (uVar13 == uVar16) {
            puVar12 = (undefined4 *)fn_8267B890(*(void **)((int)param_1 + 0x2c),0x28);
            if (puVar12 == (undefined4 *)0x0) {
              puVar12 = (undefined4 *)0x0;
            }
            else {
              *puVar12 = &lbl_8200C93C;
              puVar12[1] = 1;
              puVar12[2] = 0;
              puVar12[3] = 0;
              puVar12[4] = (float)dVar23;
              puVar12[5] = (float)dVar23;
              puVar12[6] = (float)dVar23;
              puVar12[7] = (float)dVar23;
            }
            fn_82759580(puVar12 + 2,uVar17);
            puVar12[4] = (float)(dVar31 * dVar25);
            puVar12[5] = (float)(dVar30 * dVar22);
            puVar12[6] = (float)(dVar29 * dVar25);
            puVar12[7] = (float)(dVar28 * dVar22);
            puVar12[8] = (float)(dVar27 * dVar25);
            puVar12[9] = (float)(dVar26 * dVar22);
            pvVar11 = *(void **)(iVar7 + 0x10);
            fn_82759580(puVar12 + 2,uVar17);
            fn_8276DC90(pvVar11,uVar18,puVar12);
            lStack_130 = CONCAT44(iVar8,(*((unsigned int *)(&(lStack_130)) + 1)));
            fn_8276E4E0(pvVar11,(int)&lStack_130,(uint)(void *)uVar17);
            fn_8267C498(puVar12);
          }
          uVar19 = uVar19 + 1;
          iVar20 = iVar20 + 0x28;
        } while (uVar19 < (uint)param_2[1]);
      }
      if ((uVar17 & 0xffffffff) != 0) {
        fn_82687270((void *)uVar17);
      }
      if (pvVar10 != (void *)0x0) {
        fn_8267C498(pvVar10);
      }
      fn_8267C498(pvVar9);
      uVar16 = uVar16 + 1;
    } while (uVar16 < param_3);
  }
  return;
}
