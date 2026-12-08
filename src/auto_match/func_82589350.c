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

extern unsigned int DAT_831bfa98;
extern unsigned int DAT_831bfa9c;
extern unsigned int DAT_831bfaa0;
extern unsigned int DAT_831bfaa4;
extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern void fn_82230190();
extern void fn_82522D98();
extern void fn_82549798();
extern int fn_825602B8();
extern void fn_82587028();
extern int fn_8258A8E8();
extern int fn_825BCD10();
extern int fn_825C6DB0();
extern int fn_825E4FE0();
extern void fn_825E7A60();
extern void fn_825E7E30();
extern int fn_825E9E30();
extern int fn_82622A48();
extern int fn_82623520();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern int fn_82A1DD38();
extern int fn_82A1EFC0();
extern void fn_82A938E8();
extern void fn_82A93980();
extern void fn_82A93F70();
extern int fn_82BA02A8();
extern unsigned int lbl_821C6530;
extern unsigned int lbl_821CA1AC;
extern unsigned int lbl_821CA1B8;
extern unsigned int lbl_821CA1C4;
extern unsigned int lbl_821CA1D0;
extern unsigned int lbl_821CA1DC;
extern unsigned int lbl_821CA1E8;
extern unsigned int lbl_821CA1F4;
extern unsigned int lbl_821CA200;
extern unsigned int lbl_821CA20C;
extern unsigned int lbl_821CA218;
extern unsigned int lbl_821CA224;
extern unsigned int lbl_821CA230;
extern unsigned int lbl_821CA23C;
extern unsigned int lbl_821CA248;
extern unsigned int lbl_821CA254;
extern unsigned int lbl_821CA260;
extern unsigned int lbl_821CA26C;
extern unsigned int lbl_821CA278;
extern unsigned int lbl_821CA284;
extern unsigned int lbl_821CA290;
extern unsigned int lbl_821CA29C;
extern unsigned int lbl_821CA2A8;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

longlong fn_82589350(longlong param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *puVar6;
  ulonglong uVar4;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  longlong lVar5;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  char in_RESERVE;
  longlong lVar19;
  int iStack0000001c;
  undefined1 uStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined *puStack_a0;
  undefined4 uStack_9c;
  
  puVar6 = (undefined4 *)param_1;
  *puVar6 = &lbl_821C6530;
  puVar16 = (undefined4 *)(param_2 + -4);
  lVar19 = 5;
  lVar14 = param_1 + 0xc;
  do {
    puVar16 = puVar16 + 1;
    lVar14 = lVar14 + 4;
    *(undefined4 *)lVar14 = *puVar16;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  puVar6[9] = param_3;
  lVar19 = 1;
  puVar6[10] = 1;
  lVar14 = param_1 + 0x40;
  iStack0000001c = param_2;
  do {
    fn_825E4FE0(lVar14);
    lVar19 = lVar19 + -1;
    lVar14 = lVar14 + 0x5cd0;
  } while (-1 < lVar19);
  lVar14 = param_1 + 0xb9ec;
  uVar4 = 0x28;
  *(undefined1 *)lVar14 = uStack_f0;
  puVar6[0x2e7d] = 0;
  fn_8265C9E0(0x28);
  if ((uVar4 & 0xffffffff) == 0) {
    uStack_9c = 0;
    puStack_a0 = &___7bad_alloc_stdext__6B_;
    lVar14 = __Raise_exception_stdext__QBAXXZ(&puStack_a0);
    return lVar14;
  }
  uVar7 = (undefined4)uVar4;
  puVar6[0x2e7c] = uVar7;
  *(undefined4 *)uVar7 = uVar7;
  *(undefined4 *)(puVar6[0x2e7c] + 4) = puVar6[0x2e7c];
  puVar6[0x2e7f] = 0;
  puVar6[0x2e80] = 0;
  puVar6[0x2e81] = 0;
  puVar6[0x2e85] = 0x40800000;
  fn_82587028((undefined1 *)lVar14,8);
  puVar6[0x2e86] = 0;
  iVar8 = 0x10;
  puVar6[0x2e87] = 0;
  puVar6[0x2e98] = 4;
  fn_82522D98(0x10);
  puVar6[0x2e95] = iVar8;
  puVar6[0x2e96] = iVar8;
  puVar6[0x2e99] = 0;
  puVar6[0x2e97] = iVar8 + 0x10;
  uVar7 = fn_825BCD10(0x50,0x8c);
  puVar6[0x2eab] = uVar7;
  fn_825E7A60(puVar6 + 0x2e86);
  fn_82A1EFC0(param_1 + 0xbab0,0,8);
  lVar13 = 0;
  lVar12 = 0;
  lVar19 = param_1 + 0x10;
  if (0 < (int)puVar6[4]) {
    lVar11 = param_1 + 0xbaac;
    do {
      if (1 < (int)lVar13) break;
      iVar8 = fn_825602B8((int)lVar13);
      lVar11 = lVar11 + 4;
      *(int *)lVar11 = iVar8;
      lVar12 = iVar8 + lVar12;
      lVar13 = lVar13 + 1;
    } while ((int)lVar12 < *(int *)lVar19);
  }
  lVar19 = 0x58;
  fn_8265C9E0(0x58);
  if (lVar19 == 0) {
    lVar19 = 0;
  }
  else {
    puVar16 = (undefined4 *)lVar19;
    puVar16[1] = 0;
    puVar16[2] = 0;
    puVar16[3] = 0;
    puVar16[6] = 0;
    puVar16[7] = 0;
    puVar16[8] = 0;
    puVar16[9] = 0;
    bVar3 = false;
    do {
      if (in_RESERVE != '\0') {
        uVar7 = storeWordConditionalIndexed(0,0,lVar19 + 0x14);
        *(undefined4 *)(lVar19 + 0x14) = uVar7;
        bVar3 = true;
      }
    } while (!bVar3);
    do {
      if (in_RESERVE != '\0') {
        uVar7 = storeWordConditionalIndexed(0,0,lVar19);
        *puVar16 = uVar7;
        bVar3 = true;
      }
    } while (!bVar3);
    do {
      if (in_RESERVE != '\0') {
        uVar7 = storeWordConditionalIndexed(0,0,lVar19 + 0x28);
        *(undefined4 *)(lVar19 + 0x28) = uVar7;
        bVar3 = true;
      }
    } while (!bVar3);
    fn_825E7E30(puVar16);
    *(undefined8 *)(puVar16 + 0xe) = 0;
    *(undefined8 *)(puVar16 + 0x10) = 0;
    puVar16[0x12] = 0;
    puVar16[0x13] = 0;
    puVar16[0x14] = 0;
    puVar16[0x15] = 0;
  }
  lVar12 = 0xdf0;
  puVar6[0x2eae] = (int)lVar19;
  fn_8265C9E0(0xdf0);
  if (lVar12 == 0) {
    puVar16 = (undefined4 *)0x0;
  }
  else {
    puVar16 = (undefined4 *)lVar12;
    puVar16[5] = 4;
    iVar8 = 0x10;
    fn_82522D98(0x10);
    puVar16[2] = iVar8;
    puVar16[3] = iVar8;
    iVar9 = 0xd0;
    puVar16[6] = 0;
    puVar16[4] = iVar8 + 0x10;
    puVar16[10] = 4;
    fn_82522D98(0xd0);
    puVar16[0xb] = 0;
    puVar16[7] = iVar9;
    lVar19 = 1;
    puVar16[8] = iVar9;
    lVar12 = lVar12 + 0xd0;
    puVar16[9] = iVar9 + 0xd0;
    do {
      fn_82230190((void *)lVar12,0x40,2,fn_82BA02A8);
      lVar19 = lVar19 + -1;
      lVar12 = lVar12 + 0x200;
    } while (-1 < lVar19);
    *puVar16 = 0;
  }
  puVar6[0xb] = puVar16;
  lVar19 = 0x14;
  fn_8265C9E0(0x14);
  if (lVar19 == 0) {
    lVar19 = 0;
  }
  else {
    lVar12 = lVar19 + 8;
    *(uint *)lVar19 = 0x2800;
    lVar13 = 2;
    do {
      *(undefined4 *)((int)lVar12 + -4) = 0;
      uVar1 = *(uint *)lVar19;
      iVar8 = uVar1 * 0x18;
      if (0xaaaaaaa < uVar1) {
        iVar8 = -1;
      }
      fn_8265CA60(iVar8);
      lVar13 = lVar13 + -1;
      lVar12 = lVar12 + 4;
      *(int *)lVar12 = iVar8;
    } while (lVar13 != 0);
  }
  puVar6[0xc] = (int)lVar19;
  uVar4 = 0x3010;
  fn_8265C9E0(0x3010);
  iVar8 = (int)uVar4;
  if ((uVar4 & 0xffffffff) == 0) {
    iVar8 = 0;
  }
  else {
    *(undefined4 *)(iVar8 + 0x3000) = 0;
    *(undefined4 *)(iVar8 + 0x3004) = 0;
  }
  uVar4 = 0x10;
  piVar15 = puVar6 + 0x2e7a;
  *piVar15 = iVar8;
  fn_8265C9E0(0x10);
  if ((uVar4 & 0xffffffff) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = fn_825C6DB0();
  }
  uVar4 = 0x28;
  puVar16 = puVar6 + 0x2e79;
  *puVar16 = uVar7;
  fn_8265C9E0(0x28);
  if ((uVar4 & 0xffffffff) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = fn_825E9E30();
  }
  uVar4 = 0x10;
  puVar18 = puVar6 + 0x2e78;
  *puVar18 = uVar7;
  fn_8265C9E0(0x10);
  puVar10 = (undefined4 *)uVar4;
  if ((uVar4 & 0xffffffff) == 0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    uVar7 = puVar6[0xc];
    uVar2 = puVar6[0xb];
    puVar10[3] = 0;
    *puVar10 = &lbl_821CA1AC;
    puVar10[2] = uVar7;
    puVar10[1] = uVar2;
  }
  lVar19 = 0x30;
  puVar6[0x2ed9] = puVar10;
  fn_8265C9E0(0x30);
  if (lVar19 == 0) {
    lVar19 = 0;
  }
  else {
    fn_82622A48(lVar19,puVar6[0xb],puVar6[0xc],0,0,*puVar16,*puVar18);
    *(undefined4 *)lVar19 = &lbl_821CA1B8;
  }
  lVar12 = 0x30;
  puVar6[12000] = (int)lVar19;
  fn_8265C9E0(0x30);
  if (lVar12 == 0) {
    lVar12 = 0;
  }
  else {
    fn_82622A48(lVar12,puVar6[0xb],0,0,0,*puVar16,*puVar18);
    *(undefined4 *)lVar12 = &lbl_821CA1C4;
  }
  lVar19 = 0x34;
  puVar6[0x2ee1] = (int)lVar12;
  fn_8265C9E0(0x34);
  if (lVar19 == 0) {
    lVar19 = 0;
  }
  else {
    fn_82622A48(lVar19,puVar6[0xb],puVar6[0xc],0,0,*puVar16,*puVar18);
    ((undefined4 *)lVar19)[0xc] = 0;
    *(undefined4 *)lVar19 = &lbl_821CA1D0;
  }
  iStack_ec = 0;
  lVar12 = 0;
  puVar6[0x2ee2] = (int)lVar19;
  if (0 < (int)puVar6[4]) {
    iStack_e8 = (int)(param_1 + 0x40);
    lVar19 = param_1 + 0xbabc;
    do {
      if (1 < (int)lVar12) break;
      puVar10 = (undefined4 *)lVar19;
      if (puVar10[-3] != 0) {
        lVar13 = 0x40;
        iStack_ec = iStack_ec + 1;
        fn_8265C9E0(0x40);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          iVar8 = *piVar15;
          fn_82622A48(lVar13,puVar6[0xb],puVar6[0xc],lVar14,lVar12,0,0);
          puVar17 = (undefined4 *)lVar13;
          puVar17[0xd] = iVar8;
          *puVar17 = &lbl_821CA1DC;
          puVar17[0xc] = iStack_e8;
        }
        *puVar10 = puVar17;
        lVar13 = 0x20;
        fn_8265C9E0(0x20);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA1E8;
        }
        puVar10[0x36] = puVar17;
        lVar13 = 0x20;
        fn_8265C9E0(0x20);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA1F4;
        }
        puVar10[0x38] = puVar17;
        lVar13 = 0x20;
        fn_8265C9E0(0x20);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA200;
        }
        puVar10[0x3a] = puVar17;
        lVar13 = 0x20;
        fn_8265C9E0(0x20);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA20C;
        }
        puVar10[0x3c] = puVar17;
        lVar13 = 0x20;
        fn_8265C9E0(0x20);
        if (lVar13 == 0) {
          lVar13 = 0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          *(undefined4 *)lVar13 = &lbl_821CA218;
        }
        iVar8 = 0;
        puVar10[0x3e] = (int)lVar13;
        lVar13 = lVar19 + (ulonglong)(-(int)puVar6 - 0x8c03);
        do {
          lVar11 = 0;
          do {
            lVar5 = 0x3c;
            fn_8265C9E0(0x3c);
            if (lVar5 == 0) {
              lVar5 = 0;
            }
            else {
              fn_82622A48(lVar5,puVar6[0xb],puVar6[0xc],lVar14,lVar12,*puVar16,*puVar18);
              puVar17 = (undefined4 *)lVar5;
              puVar17[0xc] = iVar8;
              puVar17[0xd] = (int)lVar11;
              puVar17[0xe] = 4;
              *puVar17 = &lbl_821CA224;
            }
            uVar4 = lVar13 + lVar11;
            lVar11 = lVar11 + 1;
            *(int *)((int)((uVar4 & 0xffffffff) << 2) + (int)puVar6) = (int)lVar5;
          } while ((int)lVar11 < 4);
          iVar8 = iVar8 + 1;
          lVar13 = lVar13 + 8;
        } while (iVar8 < 3);
        iVar8 = 0;
        lVar13 = lVar19;
        do {
          lVar11 = 0x34;
          fn_8265C9E0(0x34);
          if (lVar11 == 0) {
            lVar11 = 0;
          }
          else {
            fn_82622A48(lVar11,puVar6[0xb],puVar6[0xc],0,lVar12,*puVar16,*puVar18);
            ((undefined4 *)lVar11)[0xc] = iVar8;
            *(undefined4 *)lVar11 = &lbl_821CA230;
          }
          iVar8 = iVar8 + 1;
          lVar13 = lVar13 + 8;
          *(undefined4 *)lVar13 = (int)lVar11;
        } while (iVar8 < 2);
        lVar13 = 0x20;
        fn_8265C9E0(0x20);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA23C;
        }
        puVar10[8] = puVar17;
        lVar13 = 0x24;
        fn_8265C9E0(0x24);
        if (lVar13 == 0) {
          lVar13 = 0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          uVar4 = 0xc;
          *(undefined4 *)lVar13 = &lbl_821CA248;
          fn_8265C9E0(0xc);
          if ((uVar4 & 0xffffffff) == 0) {
            puVar17 = (undefined4 *)0x0;
          }
          else {
            puVar17 = (undefined4 *)uVar4;
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
          }
          ((undefined4 *)lVar13)[8] = puVar17;
        }
        puVar10[0x22] = (int)lVar13;
        lVar13 = 0x30;
        fn_8265C9E0(0x30);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82622A48(lVar13,puVar6[0xb],puVar6[0xc],lVar14,lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA254;
        }
        puVar10[0x24] = puVar17;
        lVar13 = 0x30;
        fn_8265C9E0(0x30);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82622A48(lVar13,puVar6[0xb],puVar6[0xc],lVar14,lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA260;
        }
        puVar10[0x2d] = puVar17;
        lVar13 = 0x30;
        fn_8265C9E0(0x30);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82622A48(lVar13,puVar6[0xb],puVar6[0xc],0,lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA26C;
        }
        puVar10[6] = puVar17;
        lVar13 = 0x20;
        fn_8265C9E0(0x20);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA278;
        }
        puVar10[0x26] = puVar17;
        lVar13 = 0x34;
        fn_8265C9E0(0x34);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          uVar7 = puVar6[9];
          fn_82622A48(lVar13,puVar6[0xb],puVar6[0xc],lVar14,lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          puVar17[0xc] = uVar7;
          *puVar17 = &lbl_821CA284;
        }
        puVar10[0x34] = puVar17;
        lVar13 = 0x6c;
        fn_8265C9E0(0x6c);
        if (lVar13 == 0) {
          lVar13 = 0;
        }
        else {
          iVar8 = *piVar15;
          fn_82623520(lVar13,puVar6[0xb],lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          puVar17[8] = iVar8;
          uVar7 = 0x60;
          *puVar17 = &lbl_821CA290;
          fn_82549798((void *)0x60,4,0x404);
          puVar17[0x1a] = uVar7;
          fn_82A1DD38();
          fn_82A938E8(0x60,0,0,0,puVar17 + 0x12);
          fn_82A93F70(puVar17 + 0x12,puVar17[0x1a]);
          uVar7 = 0x30;
          fn_82549798((void *)0x30,4,0x404);
          puVar17[0x11] = uVar7;
          fn_82A1DD38();
          fn_82A93980(0x30,0,1,0,0,puVar17 + 9);
          fn_82A93F70(puVar17 + 9,puVar17[0x11]);
        }
        puVar10[0x28] = (int)lVar13;
        lVar13 = 0x30;
        fn_8265C9E0(0x30);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82622A48(lVar13,puVar6[0xb],puVar6[0xc],lVar14,lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA29C;
        }
        puVar10[0x2b] = puVar17;
        lVar13 = 0x30;
        fn_8265C9E0(0x30);
        if (lVar13 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          fn_82622A48(lVar13,puVar6[0xb],puVar6[0xc],lVar14,lVar12,*puVar16,*puVar18);
          puVar17 = (undefined4 *)lVar13;
          *puVar17 = &lbl_821CA2A8;
        }
        puVar10[0x2f] = puVar17;
      }
      lVar12 = lVar12 + 1;
      iStack_e8 = iStack_e8 + 0x5cd0;
      lVar19 = lVar19 + 4;
    } while (iStack_ec < (int)puVar6[4]);
  }
  DAT_831bfa98 = *(undefined4 *)(iStack0000001c + 8);
  DAT_831bfa9c = *(undefined4 *)(iStack0000001c + 0xc);
  DAT_831bfaa0 = *(undefined4 *)(iStack0000001c + 0x10);
  puVar6[0x2eef] = 0x28;
  DAT_831bfaa4 = 1;
  fn_8258A8E8(param_1);
  return param_1;
}
