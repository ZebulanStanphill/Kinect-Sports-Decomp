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

extern void fn_824B4288();
extern void fn_8263C548();
extern void fn_8263C620();
extern void fn_8263C7D8();
extern int fn_82F4DA20();
extern double fn_82F593F8();
extern int fn_82F5D8C0();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

void fn_82F5D948(longlong param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auStack_120 [4];
  int iStack_11c;
  ulonglong uStack_118;
  undefined8 uStack_110;
  ulonglong uStack_108;
  ulonglong uStack_100;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  ulonglong uStack_e8;
  ulonglong auStack_e0 [5];
  int iStack_b8;
  int iStack_b4;
  
  if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) && (param_4 != 0)) {
    fn_8263C548();
    uVar11 = 0;
    uVar12 = 0;
    fn_8263C7D8(param_2,0,auStack_120,(void *)0x0,0);
    dVar21 = 255.0;
    dVar22 = 0.10999999940395355;
    dVar23 = 0.5899999737739563;
    dVar24 = 0.30000001192092896;
    dVar25 = 0.003921568859368563;
    if (iStack_b4 != 0) {
      iVar1 = 0;
      lVar3 = (ulonglong)(iStack_b4 - 1) / 6 + 1;
      do {
        iVar4 = 0;
        if (iStack_b8 != 0) {
          lVar6 = (ulonglong)(iStack_b8 - 1) / 6 + 1;
          uVar11 = lVar6 + uVar11;
          do {
            iVar7 = iVar1 + iVar4;
            iVar4 = iVar4 + 6;
            pbVar9 = (byte *)(iVar7 * 4 + iStack_11c);
            uStack_118 = (ulonglong)pbVar9[2];
            uStack_110 = (ulonglong)*pbVar9;
            uStack_108 = (ulonglong)pbVar9[1];
            uStack_100 = (ulonglong)
                         (((float)((double)uStack_110 * 0.003921568859368563) * 0.11 +
                          (float)((double)uStack_118 * 0.003921568859368563) * 0.3 +
                          (float)((double)uStack_108 * 0.003921568859368563) * 0.59) * 255.0);
            uVar12 = (uStack_100 & 0xffffffff) + uVar12;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        lVar3 = lVar3 + -1;
        iVar1 = iStack_b8 * 6 + iVar1;
      } while (lVar3 != 0);
    }
    uVar15 = param_1 + 0x11c;
    fn_824B4288(uVar15,0x20);
    iVar1 = fn_82F4DA20(0);
    uVar13 = 0;
    uVar8 = 0;
    piVar14 = (int *)(iVar1 + 0x30);
    do {
      if (1 < uVar13) break;
      if (*piVar14 == 2) {
        puVar2 = (undefined4 *)fn_82F5D8C0(auStack_e0,param_1,piVar14);
        uVar13 = uVar13 + 1;
        puVar16 = (undefined4 *)uVar15;
        *puVar16 = *puVar2;
        puVar16[1] = puVar2[1];
        puVar16[2] = puVar2[2];
        puVar16[3] = puVar2[3];
        uVar15 = uVar15 + 0x10;
      }
      uVar8 = uVar8 + 1;
      piVar14 = piVar14 + 0x70;
    } while (uVar8 < 6);
    puVar2 = (undefined4 *)(param_4 + -4);
    param_1 = param_1 + 0x120;
    lVar3 = 2;
    dVar19 = 8.0;
    dVar20 = 1.0;
    do {
      piVar14 = (int *)param_1;
      uVar8 = piVar14[1] - piVar14[-1];
      uStack_100 = (ulonglong)
                   (int)(((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0));
      dVar17 = fn_82F593F8((double)(longlong)uStack_100,dVar20,dVar19);
      uStack_110 = (ulonglong)(int)dVar17;
      uVar8 = piVar14[2] - *piVar14;
      uStack_108 = (ulonglong)
                   (int)(((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0));
      dVar18 = fn_82F593F8((double)(longlong)uStack_108,dVar20,dVar19);
      iVar4 = piVar14[-1];
      iVar1 = (int)dVar18;
      uStack_110 = (ulonglong)iVar1;
      uVar8 = 0;
      uVar15 = 0;
      if (iVar4 < piVar14[1]) {
        iVar7 = *piVar14;
        do {
          if (iVar7 < piVar14[2]) {
            pbVar9 = (byte *)((iVar7 * iStack_b8 + iVar4) * 4 + iStack_11c + 1);
            iVar5 = iVar7;
            do {
              uStack_118 = (ulonglong)pbVar9[-1];
              iVar5 = iVar5 + iVar1;
              uStack_f8 = (ulonglong)pbVar9[1];
              uVar8 = uVar8 + 1;
              uStack_f0 = (ulonglong)*pbVar9;
              pbVar9 = pbVar9 + iVar1 * iStack_b8 * 4;
              uStack_110 = (ulonglong)
                           ((double)(float)((double)(float)((double)uStack_f0 * dVar25) * dVar23 +
                                           (double)(float)((double)(float)((double)uStack_118 *
                                                                          dVar25) * dVar22 +
                                                          (double)(float)((double)(float)((double)
                                                  uStack_f8 * dVar25) * dVar24))) * dVar21);
              uVar15 = (uStack_110 & 0xffffffff) + uVar15;
            } while (iVar5 < piVar14[2]);
          }
          iVar4 = iVar4 + (int)dVar17;
        } while (iVar4 < piVar14[1]);
        if (uVar8 < 0x21) goto LAB_82f5dcec;
        auStack_e0[0] = (ulonglong)uVar8;
        uStack_e8 = uVar15 & 0xffffffff;
        uStack_110 = (ulonglong)((float)uStack_e8 / (float)auStack_e0[0]);
        uVar10 = (*((unsigned int *)(&(uStack_110)) + 1));
      }
      else {
LAB_82f5dcec:
        uVar10 = 0;
      }
      lVar3 = lVar3 + -1;
      puVar2 = puVar2 + 1;
      *puVar2 = uVar10;
      param_1 = param_1 + 0x10;
    } while (lVar3 != 0);
    fn_8263C620(param_2);
    *param_3 = (int)(longlong)((float)(uVar12 & 0xffffffff) / (float)(uVar11 & 0xffffffff));
  }
  return;
}
