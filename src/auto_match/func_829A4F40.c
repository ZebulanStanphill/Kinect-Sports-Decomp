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

extern void fn_8265C940();
extern int fn_8294B7A8();
extern int fn_8294D3A8();
extern int fn_82950048();
extern int fn_82951540();
extern int fn_82956318();
extern int fn_82957790();
extern int fn_82957DF8();
extern void fn_829597C8();
extern int fn_829598F0();
extern int fn_82959CA0();
extern int fn_82959E40();
extern int fn_8295A028();
extern int fn_8295A108();
extern void fn_829639F0();
extern int fn_82964588();
extern int fn_82964628();
extern int fn_8296E438();
extern int fn_82975B00();
extern int fn_82996B40();
extern int fn_82996C58();
extern int fn_82997208();
extern int fn_82997370();
extern int fn_829975C8();
extern int fn_829978F8();
extern int fn_82997B30();
extern int fn_82997F00();
extern int fn_82998500();
extern int fn_82998BB8();
extern int fn_829992D0();
extern int fn_82999808();
extern int fn_82999AD0();
extern int fn_82999EC0();
extern int fn_8299B488();
extern int fn_8299B558();
extern int fn_8299BBC8();
extern int fn_8299BCA8();
extern int fn_8299BE18();
extern int fn_8299C1B8();
extern int fn_8299C670();
extern int fn_8299D770();
extern int fn_8299E598();
extern int fn_829A1818();
extern int fn_829A20D0();
extern int fn_829A2C90();
extern int fn_829A3388();
extern int fn_829A3A78();
extern int fn_829A3BD8();
extern int fn_829A4190();
extern void fn_82BA02A8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

int fn_829A4F40(void *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int iVar6;
  int iVar7;
  ulonglong uVar5;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar18;
  longlong lVar17;
  int *piVar19;
  undefined4 *puVar20;
  double dVar21;
  uint uStack_70;
  uint auStack_6c [3];
  
  iVar6 = fn_82964588((int)param_1,-0x7dfed9e4,0x311,1,4);
  dVar21 = 0.0;
  iVar7 = fn_82964628((int)param_1,iVar6,0,0,0.0);
  *(int *)((int)param_1 + 0x444) = iVar7;
  iVar6 = fn_82964628((int)param_1,iVar6,0,1,1.0);
  *(int *)((int)param_1 + 0x448) = iVar6;
  *(undefined4 *)((int)param_1 + 0x450) = 0;
  if (*(short *)((int)param_1 + 0xca) == 0x104) {
    uVar8 = 0;
    if (*(int *)((int)param_1 + 0xc) != 0) {
      iVar6 = 0;
      do {
        *(uint *)((int)param_1 + 0x100) = uVar8;
        puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
        *(uint **)((int)param_1 + 0x104) = puVar2;
        if (((*puVar2 & 0xfff00000) == 0x60700000) && (iVar7 = fn_82996C58(param_1), iVar7 < 0)) {
          return iVar7;
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar8 < *(uint *)((int)param_1 + 0xc));
    }
    fn_8294B7A8(param_1);
    fn_8296E438(param_1);
  }
  bVar4 = false;
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      uVar18 = 0;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      if (puVar2[1] != 0) {
        iVar7 = 0;
        do {
          iVar3 = *(int *)(*(int *)(puVar2[2] + iVar7) * 4 + *(int *)((int)param_1 + 0x14));
          uVar1 = *(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4);
          if (((((uVar1 & 0x10) != 0) && ((uVar1 & 0x200) == 0)) && (*(int *)(iVar3 + 0x10) == 3))
             && ((*(char *)(iVar3 + 0x6f) == '\x03' &&
                 (((*puVar2 & 0xfff00000) != 0x60700000 || (iVar7 != 0x1c)))))) {
            bVar4 = true;
            fn_82975B00(param_1,puVar2[0xf],0x11a0,0xffffffff82051b18,
                        *(undefined1 *)((int)param_1 + 0xcb));
            break;
          }
          uVar18 = uVar18 + 1;
          iVar7 = iVar7 + 4;
        } while (uVar18 < *(uint *)(*(int *)((int)param_1 + 0x104) + 4));
      }
      uVar18 = **(uint **)((int)param_1 + 0x104) & 0xfff00000;
      if (((uVar18 == 0x60600000) || (uVar18 == 0x60b00000)) ||
         ((uVar18 == 0x60100000 || (uVar18 == 0x61000000)))) {
        fn_82975B00(param_1,(*(uint **)((int)param_1 + 0x104))[0xf],0x11b4,0xffffffff82034330);
        bVar4 = true;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
    if (bVar4) {
      return -0x7fffbffb;
    }
  }
  uVar15 = 0xffffffffffffffff;
  uVar8 = 0;
  if (*(int *)((int)param_1 + 8) != 0) {
    iVar6 = 0;
    do {
      *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar6) + 0x38) = 0xffffffff;
      puVar20 = *(undefined4 **)(*(int *)((int)param_1 + 0x14) + iVar6);
      if (puVar20[1] == *(int *)((int)param_1 + 0x80)) {
        if (*(char *)((int)puVar20 + 0x6f) == '\x01') {
          *puVar20 = 0x14;
        }
        if ((*(ushort *)((int)param_1 + 0xca) < 0x104) &&
           (puVar20 = *(undefined4 **)(*(int *)((int)param_1 + 0x14) + iVar6),
           *(char *)((int)puVar20 + 0x6f) == '\x03')) {
          *puVar20 = 0x14;
        }
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 8));
  }
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      uVar18 = *puVar2 & 0xfff00000;
      if (((((uVar18 == 0x60000000) || (uVar18 == 0x60500000)) || (uVar18 == 0x60a00000)) ||
          (uVar18 == 0x60f00000)) && (uVar18 = 0, puVar2[3] != 0)) {
        iVar7 = 0;
        do {
          uVar18 = uVar18 + 1;
          piVar19 = (int *)(*(int *)(*(int *)((int)param_1 + 0x104) + 0x10) + iVar7);
          iVar7 = iVar7 + 4;
          **(undefined4 **)(*piVar19 * 4 + *(int *)((int)param_1 + 0x14)) = 0x14;
        } while (uVar18 < *(uint *)(*(int *)((int)param_1 + 0x104) + 0xc));
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
      *(undefined4 *)(*(int *)((int)param_1 + 0x104) + 0x24) = 0;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      uVar18 = *puVar2 & 0xfff00000;
      if ((((uVar18 == 0x20000000) || (uVar18 == 0x20100000)) || (uVar18 == 0x30000000)) &&
         (iVar7 = fn_82956318(param_1), iVar7 < 0)) {
        return iVar7;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      if (((*puVar2 & 0xfff00000) == 0x30000000) && (iVar7 = fn_82999AD0(param_1), iVar7 < 0)) {
        return iVar7;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      uVar18 = *puVar2 & 0xfff00000;
      if (uVar18 == 0x10000000) {
        iVar7 = fn_82997208(param_1);
LAB_829a53fc:
        if (iVar7 < 0) {
          return iVar7;
        }
      }
      else if (uVar18 == 0x10100000) {
        iVar7 = fn_82997370(param_1);
        goto LAB_829a53fc;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  fn_8294B7A8(param_1);
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      uVar18 = *puVar2 & 0xfff00000;
      if (uVar18 == 0x10100000) {
        fn_829597C8((int)param_1,0);
LAB_829a54c8:
        iVar7 = fn_8295A028((int)param_1);
LAB_829a54d0:
        if (iVar7 < 0) {
          return iVar7;
        }
      }
      else {
        if (uVar18 == 0x20400000) {
          fn_8295A108(param_1);
          fn_829598F0(param_1);
          fn_82959E40(param_1,0);
          iVar7 = fn_82959CA0(param_1);
          goto LAB_829a54d0;
        }
        if (uVar18 == 0x20500000) {
          fn_82959CA0(param_1);
          goto LAB_829a54c8;
        }
        if (uVar18 == 0x50000000) {
          iVar7 = fn_8294D3A8(param_1);
          goto LAB_829a54d0;
        }
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  fn_8294B7A8(param_1);
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      uVar18 = *puVar2 & 0xfff00000;
      if (((uVar18 == 0x20400000) || (uVar18 == 0x20500000)) &&
         (iVar7 = fn_829A2C90(param_1), iVar7 < 0)) {
        return iVar7;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  fn_8294B7A8(param_1);
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      if ((*puVar2 & 0xfff00000) == 0x60f00000) {
        iVar7 = fn_829992D0(param_1,1);
        if (iVar7 < 0) {
          return iVar7;
        }
        iVar7 = fn_829992D0(param_1,0);
        if (iVar7 < 0) {
          return iVar7;
        }
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  fn_8294B7A8(param_1);
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      if (((*puVar2 & 0xfff00000) == 0x20400000) && (iVar7 = fn_82999EC0(param_1), iVar7 < 0)) {
        return iVar7;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  fn_8294B7A8(param_1);
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar8;
      puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar6);
      *(uint **)((int)param_1 + 0x104) = puVar2;
      uVar18 = *puVar2 & 0xfff00000;
      if (uVar18 == 0x20500000) {
        iVar7 = fn_82950048(param_1);
LAB_829a569c:
        if (iVar7 < 0) {
          return iVar7;
        }
      }
      else if (uVar18 == 0x70300000) {
        fn_82957790(param_1);
        iVar7 = fn_82951540(param_1,0);
        goto LAB_829a569c;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar8 < *(uint *)((int)param_1 + 0xc));
  }
  uVar8 = *(uint *)((int)param_1 + 0xc);
  uVar18 = 0;
  if (uVar8 != 0) {
    iVar6 = 0;
    do {
      *(uint *)((int)param_1 + 0x100) = uVar18;
      *(undefined4 *)((int)param_1 + 0x104) = *(undefined4 *)(*(int *)((int)param_1 + 0x18) + iVar6)
      ;
      iVar7 = fn_82998BB8(param_1);
      if (iVar7 < 0) {
        return iVar7;
      }
      uVar18 = uVar18 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar18 < uVar8);
  }
  fn_8294B7A8(param_1);
  iVar6 = fn_82957DF8(param_1);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = fn_82999808(param_1);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = fn_82997B30(param_1);
  if (iVar6 < 0) {
    return iVar6;
  }
  if ((*(uint *)((int)param_1 + 200) & 0xffff) == 0x104) {
    uVar5 = 0x800;
    fn_8265C940(0x800,0x24810000);
    *(int *)((int)param_1 + 0x230) = (int)uVar5;
    if ((uVar5 & 0xffffffff) != 0) {
      uVar5 = 0x800;
      fn_8265C940(0x800,0x24810000);
      *(int *)((int)param_1 + 0x234) = (int)uVar5;
      if ((uVar5 & 0xffffffff) != 0) {
        *(undefined4 *)((int)param_1 + 0x228) = 0;
        *(undefined4 *)((int)param_1 + 0x224) = 0;
        memset(*(undefined4 *)((int)param_1 + 0x230),0,0x800);
        memset(*(undefined4 *)((int)param_1 + 0x234),0,0x800);
        iVar6 = fn_8299B558(param_1);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = fn_8299BBC8(param_1);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = fn_8299BE18(param_1);
        if (iVar6 != 0) {
          return -0x7fffbffb;
        }
        uVar8 = fn_8299BCA8(param_1);
        if (uVar8 == 0xffffffff) {
          uVar9 = 0xffffffff82051ad8;
        }
        else {
          fn_829A3A78(param_1);
          uVar18 = 0;
          piVar19 = (int *)((int)param_1 + 0x308);
          do {
            iVar6 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),0,0,dVar21);
            *piVar19 = iVar6;
            if (iVar6 == -1) {
              return -0x7ff8fff2;
            }
            uVar18 = uVar18 + 1;
            piVar19 = piVar19 + 1;
            *(undefined4 *)(*(int *)(iVar6 * 4 + *(int *)((int)param_1 + 0x14)) + 0x3c) = 0;
          } while (uVar18 < 0x40);
          memset((int)param_1 + 0x2c8,0,0x40);
          uVar5 = 0xffffffffffffffff;
          uVar16 = 0;
          if (uVar8 != 0) {
            do {
              memset(*(undefined4 *)((int)param_1 + 0x230),0,0x800);
              memset(*(undefined4 *)((int)param_1 + 0x234),0,0x800);
              *(undefined4 *)((int)param_1 + 0x224) = 0;
              *(undefined4 *)((int)param_1 + 0x228) = 0;
              iVar6 = fn_8299C1B8(param_1,uVar16,1);
              if (iVar6 != 0) {
                *(undefined4 *)((int)param_1 + 0x40c) = 0;
                *(undefined4 *)((int)param_1 + 0x408) = 0;
                fn_8299B488(param_1);
                fn_829A1818(param_1,*(undefined4 *)((int)param_1 + 0x230),6,
                            *(undefined4 *)((int)param_1 + 0x224),&uStack_70);
                fn_829A1818(param_1,*(undefined4 *)((int)param_1 + 0x234),6,
                            *(undefined4 *)((int)param_1 + 0x228),auStack_6c);
                puVar20 = (undefined4 *)((int)param_1 + 0x2c4);
                lVar17 = 0x10;
                do {
                  uVar18 = puVar20[1];
                  if (uVar18 != 0) {
                    fn_82BA02A8();
                    fn_829639F0(uVar18);
                  }
                  lVar17 = lVar17 + -1;
                  puVar20 = puVar20 + 1;
                  *puVar20 = 0;
                } while (lVar17 != 0);
                iVar6 = fn_829A3BD8(param_1);
                if (iVar6 < 0) {
                  return iVar6;
                }
                if (((iVar6 != 1) && (iVar6 = fn_8299C670(param_1,0), -1 < iVar6)) &&
                   (iVar6 = fn_8299E598(param_1,1,1), -1 < iVar6)) {
                  fn_829A1818(param_1,*(undefined4 *)((int)param_1 + 0x230),6,
                              *(undefined4 *)((int)param_1 + 0x224),&uStack_70);
                  fn_829A1818(param_1,*(undefined4 *)((int)param_1 + 0x234),6,
                              *(undefined4 *)((int)param_1 + 0x228),auStack_6c);
                  uVar11 = 0;
                  uVar10 = 0;
                  iVar6 = 0;
                  lVar17 = 6;
                  do {
                    if (*(int *)(*(int *)((int)param_1 + 0x230) + iVar6) != 0) {
                      uVar11 = uVar11 + 1;
                    }
                    if (*(int *)(*(int *)((int)param_1 + 0x234) + iVar6) != 0) {
                      uVar10 = uVar10 + 1;
                    }
                    iVar6 = iVar6 + 4;
                    lVar17 = lVar17 + -1;
                  } while (lVar17 != 0);
                  uVar13 = (ulonglong)uStack_70;
                  uVar12 = (uVar11 & 0x7fffffff) << 1;
                  uVar14 = uVar13;
                  if (uVar13 <= uVar12) {
                    uVar14 = uVar12;
                  }
                  uVar10 = (uVar10 & 0x7fffffff) << 1;
                  uVar12 = (ulonglong)auStack_6c[0];
                  if (uVar10 < uVar12) {
                    uVar10 = uVar12;
                  }
                  uVar14 = (-(ulonglong)(uVar11 + uVar13 != 0) & 10) + uVar10 + uVar14;
                  if (8 < uVar13) {
                    uVar14 = uVar14 + 0x14;
                  }
                  if (8 < uVar12) {
                    uVar14 = uVar14 + 0x14;
                  }
                  if ((uVar14 & 0xffffffff) < (uVar15 & 0xffffffff)) {
                    uVar5 = uVar16;
                    uVar15 = uVar14;
                  }
                  *(undefined4 *)((int)param_1 + 0x408) = 0;
                }
              }
              uVar16 = uVar16 + 1;
            } while ((uVar16 & 0xffffffff) < (ulonglong)uVar8);
          }
          memset(*(undefined4 *)((int)param_1 + 0x230),0,0x800);
          memset(*(undefined4 *)((int)param_1 + 0x234),0,0x800);
          *(undefined4 *)((int)param_1 + 0x224) = 0;
          puVar20 = (undefined4 *)((int)param_1 + 0x2c4);
          *(undefined4 *)((int)param_1 + 0x228) = 0;
          lVar17 = 0xc;
          do {
            uVar8 = puVar20[1];
            if (uVar8 != 0) {
              fn_82BA02A8();
              fn_829639F0(uVar8);
            }
            lVar17 = lVar17 + -1;
            puVar20 = puVar20 + 1;
            *puVar20 = 0;
          } while (lVar17 != 0);
          if ((int)uVar5 != -1) {
            fn_8299C1B8(param_1,uVar5,0);
            fn_8299B488(param_1);
            fn_829A3BD8(param_1);
            iVar6 = fn_8299C670(param_1,0);
            if (iVar6 < 0) {
              return iVar6;
            }
            iVar6 = fn_8299E598(param_1,0,0);
            if (iVar6 < 0) {
              return iVar6;
            }
            iVar6 = 0;
            uVar8 = 0;
            do {
              if (*(int *)(*(int *)((int)param_1 + 0x230) + uVar8) != 0) break;
              uVar8 = uVar8 + 4;
              iVar6 = iVar6 + 1;
            } while (uVar8 < 0x18);
            if ((*(int *)((int)param_1 + 0x224) == 6) && (iVar6 == 6)) {
              *(undefined4 *)((int)param_1 + 0x224) = 0;
            }
            goto LAB_829a5c60;
          }
          uVar9 = 0xffffffff82051aac;
        }
        fn_82975B00(param_1,0,0x1194,uVar9);
        return -0x7fffbffb;
      }
    }
    return -0x7ff8fff2;
  }
  if (0x80 < *(uint *)((int)param_1 + 0xc)) {
    fn_82975B00(param_1,0,0x1194,0xffffffff82051a6c,*(uint *)((int)param_1 + 200) & 0xff);
    return -0x7fffbffb;
  }
  iVar6 = fn_829A3388(param_1);
  if (iVar6 < 0) {
    return iVar6;
  }
  if ((*(int *)((int)param_1 + 0x230) != 0) && (iVar6 = fn_829978F8(param_1), iVar6 < 0)) {
    return iVar6;
  }
  if (((*(int *)((int)param_1 + 0x230) != 0) && (*(short *)((int)param_1 + 0xca) != 0x104)) &&
     (iVar6 = fn_829A4190(param_1), iVar6 < 0)) {
    return iVar6;
  }
  if ((*(int *)((int)param_1 + 0x234) != 0) && (*(short *)((int)param_1 + 0xca) != 0x104)) {
    iVar6 = fn_82997F00(param_1);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = fn_829A20D0(param_1);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = fn_82998500(param_1);
    if (iVar6 < 0) {
      return iVar6;
    }
  }
  *(undefined4 *)((int)param_1 + 0xdc) = 0;
  iVar6 = fn_8299E598(param_1,0,0);
  if (iVar6 < 0) {
    return iVar6;
  }
LAB_829a5c60:
  *(undefined4 *)((int)param_1 + 0xdc) = 1;
  iVar6 = fn_8299D770(param_1);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = fn_829A1818(param_1,*(undefined4 *)((int)param_1 + 0x230),0,
                      *(undefined4 *)((int)param_1 + 0x224),0);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = fn_829A1818(param_1,*(undefined4 *)((int)param_1 + 0x234),0,
                      *(undefined4 *)((int)param_1 + 0x228),0);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = fn_829975C8(param_1);
  if (-1 < iVar6) {
    if (((*(int *)((int)param_1 + 0x234) != 0) && (*(short *)((int)param_1 + 0xca) != 0x104)) &&
       (iVar6 = fn_82996B40(param_1), iVar6 < 0)) {
      return iVar6;
    }
    return 0;
  }
  return iVar6;
}
