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

extern unsigned int DAT_820d7b2b;
extern int fn_82AA66A8();
extern unsigned char fn_82ABE190();
extern unsigned int fn_82AC8750();
extern int fn_82AC8910();
extern void fn_82AC8E50();
extern void fn_82AC8ED0();
extern void fn_82AC8F30();
extern unsigned char fn_82ACB0F8();
extern int fn_82ACFEF0();
extern unsigned int fn_82AD01A0();
extern int fn_82AD0248();
extern void fn_82AE5A50();
extern void fn_82AE5AC8();
extern int fn_82B81D80();

/* WARNING: Inlined function: __savegprlr_18 */

undefined8 fn_82AD09D8(void *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  ulonglong *puVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar11;
  uchar uVar13;
  uint uVar12;
  ulonglong uVar10;
  ulonglong uVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  uint uVar19;
  ulonglong *puVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  int iVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  longlong lVar30;
  uint auStack_130 [2];
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  ulonglong auStack_118 [4];
  int aiStack_f8 [7];
  int iStack_dc;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  ulonglong auStack_c8 [5];
  void *apvStack_a0 [2];
  ulonglong auStack_98 [4];
  
  uVar1 = *(uint *)((int)param_1 + 0x74);
  uVar2 = *(uint *)((int)param_1 + 4);
  uVar25 = 0;
  uVar6 = uVar1 + 0x40 >> 6;
  do {
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      return uVar25;
    }
    for (uVar11 = *(uint *)(uVar2 + 0x1c); ((uVar11 & 1) == 0 && (uVar11 != 0));
        uVar11 = *(uint *)((uVar11 & 0xfffffffe) + 0x28)) {
      *(uint *)(uVar11 + 0x14) = *(uint *)(uVar11 + 0x14) & 0xbfffffff;
    }
    fn_82AC8E50(auStack_120,param_1);
    if (*(int *)(uVar2 + 0x58) != 0) {
      uVar11 = fn_82AC8910(*(int *)(uVar2 + 0x58),0,uVar6);
      while (uVar11 <= uVar1) {
        iVar24 = *(int *)(uVar11 * 4 + *(int *)((int)param_1 + 0x2c4));
        for (puVar3 = *(uint **)(iVar24 + 4); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[2]) {
          if ((puVar3[4] != 0) && ((*puVar3 & 0xe000000) != 0)) {
            fn_82AC8ED0(auStack_120,(*puVar3 >> 0xc & 0x1fe0 | *(uint *)(iVar24 + 8) & 0x1e) >> 1);
            break;
          }
        }
        if (uVar11 == uVar1) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = fn_82AC8910(*(undefined4 *)(uVar2 + 0x58),uVar11 + 1,uVar6);
        }
      }
    }
    iVar24 = iStack_dc;
    if ((*(int *)(uVar2 + 0x60) != 0) && (iVar24 = *(int *)(uVar2 + 0x60), iStack_dc != 0)) {
      uVar25 = fn_82AA66A8(auStack_120[0],0x12c0);
      return uVar25;
    }
    iStack_dc = iVar24;
    apvStack_a0[0] = param_1;
    uVar11 = *(uint *)((int)param_1 + 0x318);
    auStack_98[0] = 0;
    auStack_98[1] = 0;
    auStack_98[2] = 0;
    auStack_98[3] = 0;
    if (uVar11 == 0) {
      uVar11 = 0x20;
    }
    if (uVar11 < 0x40) {
      fn_82AE5AC8(apvStack_a0,uVar11,0x40 - uVar11);
    }
    if ((*(uint *)(uVar2 + 0x1c) & 1) == 0) {
      uVar11 = *(uint *)(uVar2 + 0x18);
LAB_82ad11b4:
      uVar11 = uVar11 & 0xfffffffe;
      piVar27 = (int *)(uVar11 - 0x28);
      if (piVar27 != (int *)0x0) {
        uVar12 = *(uint *)(uVar11 - 0x20);
        uVar26 = 0;
        if ((uVar12 >> 5 & 1) == 0) {
          if ((uVar12 & 0x3f80) != 0x3c00) {
            for (puVar3 = *(uint **)(uVar11 - 0x24); puVar3 != (uint *)0x0;
                puVar3 = (uint *)puVar3[2]) {
              if ((puVar3[4] != 0) && ((*puVar3 & 0xe000000) != 0)) {
                uVar10 = (ulonglong)(*puVar3 >> 0xc) & 0x1fe0;
                uVar26 = (uVar10 | (ulonglong)uVar12 & 0x1e) >> 1;
                fn_82AC8F30(auStack_120,(uint)uVar26);
                if ((*(uint *)(uVar11 - 0x14) & 0x40000000) != 0) {
                  uVar14 = ((ulonglong)uVar12 & 0x1e) >> 1;
                  piVar21 = piVar27;
                  goto LAB_82ad0c78;
                }
                break;
              }
            }
          }
        }
        else {
          for (puVar3 = *(uint **)(uVar11 - 0x24);
              (puVar3 != (uint *)0x0 && ((puVar3[4] == 0 || ((*puVar3 & 0xe000000) == 0))));
              puVar3 = (uint *)puVar3[2]) {
          }
          *(uint *)(uVar11 - 0x20) = *puVar3 >> 0xc & 0x1e | uVar12 & 0xffffffe1;
        }
        goto LAB_82ad0ca4;
      }
    }
LAB_82ad10e0:
    uVar2 = *(uint *)((uVar2 & 0xfffffffe) + 4);
  } while( true );
LAB_82ad0c78:
  if ((piVar21[9] & 1U) == 0) {
    uVar12 = piVar21[9] & 0xfffffffe;
    piVar21 = (int *)(uVar12 - 0x28);
    if (piVar21 == (int *)0x0) goto LAB_82ad0c90;
    if ((*(uint *)(uVar12 - 0x14) & 0x40000000) != 0) {
      for (puVar3 = *(uint **)(uVar12 - 0x24);
          (puVar3 != (uint *)0x0 && ((*puVar3 & 0xe000000) == 0)); puVar3 = (uint *)puVar3[2]) {
      }
      if (((ulonglong)(*puVar3 >> 0xc) & 0x1fe0) >> 5 == uVar10 >> 5) {
        uVar14 = uVar14 & ~(((ulonglong)*(uint *)(uVar12 - 0x20) & 0x1e) >> 1);
      }
    }
    goto LAB_82ad0c78;
  }
LAB_82ad0c90:
  if (uVar14 != 0) {
    fn_82AC8F30(apvStack_a0,(uint)uVar26 & 0xfffffff0 | (uint)uVar14);
  }
LAB_82ad0ca4:
  if ((*(uint *)(uVar11 - 0x20) >> 6 & 1) == 0) {
    uVar12 = *(uint *)(uVar11 - 0x20) >> 7 & 0x7f;
    if ((uVar12 < 0x20) || (bVar7 = true, 0x52 < uVar12)) {
      bVar7 = false;
    }
    if (!bVar7) goto LAB_82ad0cf8;
  }
  piVar21 = aiStack_f8;
  lVar30 = 9;
  do {
    if (piVar27 == (int *)*piVar21) {
      *piVar21 = 0;
    }
    piVar21 = piVar21 + 1;
    lVar30 = lVar30 + -1;
  } while (lVar30 != 0);
LAB_82ad0cf8:
  for (puVar3 = (uint *)*piVar27; puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[1]) {
    if (((*puVar3 & 0xe000000) != 0) && ((*(uint *)(puVar3[3] + 8) >> 0x17 & 1) != 0)) {
      fn_82AC8ED0(auStack_120,*puVar3 >> 0xd & 0xfff);
    }
  }
  for (puVar3 = (uint *)*piVar27; puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[1]) {
    uVar12 = *puVar3;
    uVar9 = uVar12 >> 0x1e & 1;
    if ((uVar9 != 0) || (bVar7 = false, (uVar12 & 0xe000000) != 0)) {
      bVar7 = true;
    }
    if (bVar7) {
      piVar21 = (int *)puVar3[3];
      if ((uVar9 == 0) || (bVar7 = true, (uVar12 & 0xe000000) != 0)) {
        bVar7 = false;
      }
      if (bVar7) {
        uVar12 = uVar12 >> 0xb & 0x3ffc;
        piVar29 = *(int **)((int)aiStack_f8 + uVar12);
        if (piVar29 == (int *)0x0) {
          *(int **)((int)aiStack_f8 + uVar12) = piVar21;
        }
        else if (piVar29 != piVar21) {
          uVar25 = fn_82AA66A8(auStack_120[0],0x12c0);
          return uVar25;
        }
      }
      else if ((~(uVar12 >> 0x1e) & 1) == 0) {
        if (((piVar21[2] & 0x3f80U) != 0x3c00) && (uVar13 = fn_82ABE190(puVar3), uVar13 != '\0')) {
          uVar12 = fn_82AC8750(puVar3);
          fn_82AC8ED0(auStack_120,uVar12);
        }
      }
      else {
        puVar15 = &uStack_d8;
        puVar17 = &uStack_128;
        lVar30 = 5;
        do {
          puVar17 = puVar17 + 1;
          puVar15 = puVar15 + 1;
          *puVar15 = *puVar17;
          lVar30 = lVar30 + -1;
        } while (lVar30 != 0);
        piVar29 = piVar27;
        piVar28 = piVar21;
        if ((piVar21[2] & 0x3f80U) == 0x3700) {
          for (puVar22 = (uint *)*piVar21; puVar22 != (uint *)0x0; puVar22 = (uint *)puVar22[1]) {
            if ((*puVar22 & 0xe000000) != 0) {
              piVar4 = (int *)puVar22[3];
              if ((piVar4[2] & 0x3f80U) == 0x3800) {
                piVar28 = (int *)(-(uint)((*(uint *)(uVar2 + 0x14) & 1) == 0) &
                                 *(uint *)(uVar2 + 0x14));
                break;
              }
              if ((piVar4 != piVar28) && (uVar13 = fn_82ACB0F8(piVar4,piVar28), uVar13 != '\0')) {
                piVar28 = piVar4;
              }
            }
          }
        }
        while( true ) {
          if (((piVar29[9] & 1U) != 0) ||
             (piVar29 = (int *)((piVar29[9] & 0xfffffffeU) - 0x28), piVar29 == (int *)0x0)) {
            if ((*(uint *)(uVar2 + 0x14) & 1) == 0) {
              piVar29 = (int *)((*(uint *)(uVar2 + 0x10) & 0xfffffffe) - 0x28);
            }
            else {
              piVar29 = (int *)0x0;
            }
          }
          if (piVar29 == piVar28) break;
          if (((uint)piVar29[2] >> 0x17 & 1) != 0) {
            puVar22 = (uint *)piVar29[1];
            for (puVar18 = puVar22; puVar18 != (uint *)0x0; puVar18 = (uint *)puVar18[2]) {
              if ((*puVar18 & 0xe000000) != 0) {
                bVar7 = true;
                if ((*puVar18 >> 0x1e & 1) != 0) goto LAB_82ad0f28;
                break;
              }
            }
            bVar7 = false;
LAB_82ad0f28:
            if (bVar7) {
              for (; (puVar22 != (uint *)0x0 && ((*puVar22 & 0xe000000) == 0));
                  puVar22 = (uint *)puVar22[2]) {
              }
              fn_82AC8ED0(auStack_d0,(*puVar22 >> 0xc & 0x1fe0 | piVar29[2] & 0x1eU) >> 1);
            }
          }
          for (puVar22 = (uint *)*piVar29; puVar22 != (uint *)0x0; puVar22 = (uint *)puVar22[1]) {
            if (((*puVar22 & 0xe000000) != 0) && ((*(uint *)(puVar22[3] + 8) >> 0x17 & 1) != 0)) {
              fn_82AC8ED0(auStack_d0,*puVar22 >> 0xd & 0xfff);
            }
          }
        }
        bVar7 = false;
        if ((*(uint *)(uVar11 - 0x20) & 0x3f80) != 0x3700) {
          uVar12 = piVar21[2];
          if ((uVar12 & 0x3f80) == 0x3700) {
LAB_82ad1014:
            bVar8 = false;
          }
          else {
            uVar16 = 0;
            uVar23 = 0;
            uVar9 = *puVar3 >> 0x19 & 7;
            if (uVar9 != 0) {
              uVar19 = 0;
              do {
                uVar23 = uVar23 + 1;
                uVar16 = 1 << ((*puVar3 >> 5 & 0xff) >> (uVar19 & 0x3f) & 3) | uVar16;
                uVar19 = uVar19 + 2;
              } while (uVar23 < uVar9);
            }
            bVar8 = true;
            if (uVar16 == (uVar12 >> 1 & 0xf)) goto LAB_82ad1014;
          }
          if (bVar8) {
            piVar21[5] = piVar21[5] | 0x40000000;
            uVar10 = fn_82AD0248(param_1,auStack_d0,piVar27,piVar21,auStack_130);
            bVar7 = true;
          }
          else {
            iVar24 = 0;
            lVar30 = 4;
            do {
              puVar20 = (ulonglong *)((int)auStack_c8 + iVar24);
              puVar5 = (ulonglong *)((int)auStack_98 + iVar24);
              iVar24 = iVar24 + 8;
              *puVar20 = *puVar5 | *puVar20;
              lVar30 = lVar30 + -1;
            } while (lVar30 != 0);
            uVar12 = fn_82AD01A0(auStack_d0,uVar12 >> 0xe & 7,'\0');
            uVar10 = (ulonglong)(int)uVar12;
            auStack_130[0] = (uint)(byte)(&DAT_820d7b2b)[uVar12 & 0xf];
          }
          if ((int)uVar10 != -1) {
            uVar12 = *(uint *)((int)param_1 + 0x31c);
            if ((uVar12 == 0) && (uVar12 = *(uint *)((int)param_1 + 0x318), uVar12 == 0)) {
              uVar12 = 0x20;
            }
            if ((uVar10 & 0xffffffff) >> 4 < (ulonglong)uVar12) goto LAB_82ad1164;
          }
          uVar25 = 1;
          *(uint *)(uVar2 + 0x44) = *(uint *)(uVar2 + 0x44) | 0x20000000;
          goto LAB_82ad10e0;
        }
        uVar10 = uVar26 >> 2 & 0x3c;
        uVar10 = fn_82ACFEF0(param_1,uVar26,
                             ((2L << ((uVar26 >> 2 & 0x3ffffffc) + 3 & 0x3f)) - 1U &
                              *(ulonglong *)((int)auStack_118 + ((uint)uVar26 >> 5 & 0x7fffff8)) &
                             -1L << uVar10) >> uVar10 & 0xffffffff,piVar27,piVar21,auStack_130);
LAB_82ad1164:
        fn_82B81D80(piVar21,uVar10,auStack_130[0]);
        if (bVar7) {
          fn_82AC8ED0(apvStack_a0,(uint)uVar10);
          uVar12 = fn_82AC8750(puVar3);
          uVar10 = (ulonglong)(int)uVar12;
        }
        fn_82AE5A50(auStack_120,(uint)uVar10);
      }
    }
  }
  uVar11 = *(uint *)(uVar11 - 4);
  if ((uVar11 & 1) != 0) goto LAB_82ad10e0;
  goto LAB_82ad11b4;
}
