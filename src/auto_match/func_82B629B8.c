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

extern int LZCOUNT();
extern int fn_82637088();
extern void fn_82930A78();
extern void fn_82931F90();
extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82AC6560();
extern int fn_82AE60E8();
extern int fn_82B46770();
extern int fn_82B467D8();
extern int fn_82B46830();
extern int fn_82B46928();
extern int fn_82B46D58();
extern int fn_82B4A2A0();
extern int fn_82B4A7C0();
extern void fn_82B4A978();
extern void fn_82B4AA78();
extern int fn_82B5EA40();
extern int fn_82B61D78();
extern int fn_82B8AC10();
extern void fn_82B8F328();

/* WARNING: Inlined function: __savegprlr_16 */

void fn_82B629B8(ulonglong param_1,undefined8 param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  ushort *puVar5;
  bool bVar6;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 uVar7;
  int iVar11;
  int iVar12;
  char *pcVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  undefined2 *puVar21;
  uint *puVar22;
  ulonglong uVar23;
  undefined4 auStack_110 [12];
  undefined4 auStack_e0 [22];
  
  puVar8 = (uint *)(**(code **)(*param_3 + 0xc))(param_3);
  if ((*puVar8 & 0xffffff00) != 0x102a1100) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  uVar16 = puVar8[6];
  iVar12 = 0;
  if (puVar8[4] != 0) {
    iVar12 = (int)puVar8 + puVar8[4] + 4;
  }
  pvVar4 = (void *)param_1;
  if ((*puVar8 & 1) == 1) {
    *(undefined4 *)((int)pvVar4 + 0x30) = 0xfffe0000;
  }
  else {
    *(undefined4 *)((int)pvVar4 + 0x30) = 0xffff0000;
  }
  if ((*(uint *)((int)puVar8 + uVar16 + 0xc) & 2) != 0) {
    fn_82AA66A8(param_1,0xdac,0xffffffff820d8c84);
    return;
  }
  if ((*(uint *)((int)puVar8 + uVar16 + 8) & 0x40000) != 0) {
    fn_82AA66A8(param_1,0xdac,0xffffffff820d8c78);
    return;
  }
  puVar9 = (undefined4 *)fn_82AC6560(param_1,0x50,0xb);
  fn_82931F90(auStack_e0);
  puVar9[1] = 10;
  puVar19 = puVar9 + 0xc;
  *puVar9 = auStack_e0[0];
  uVar10 = fn_82B46D58(param_1,param_2);
  puVar9[0xc] = uVar10;
  uVar10 = fn_82AC6560(param_1,0x2c,0xd);
  *(undefined4 *)((int)pvVar4 + 8) = uVar10;
  fn_82930A78(auStack_110);
  **(undefined4 **)((int)pvVar4 + 8) = auStack_110[0];
  *(undefined4 *)(*(int *)((int)pvVar4 + 8) + 4) = 4;
  *(undefined4 *)(*(int *)((int)pvVar4 + 8) + 0x1c) = 0x2d7;
  uVar7 = fn_82B46770(param_1,2,0xffffffff820d8c68,puVar9);
  uVar10 = fn_82B467D8(param_1,uVar7,0,0xffffffff8202df2c);
  *(undefined4 *)(*(int *)((int)pvVar4 + 8) + 0x28) = uVar10;
  *(undefined4 *)((int)pvVar4 + 0x10) = 0x2d7;
  *(undefined4 *)((int)pvVar4 + 0x14) = 0x2d7;
  uVar10 = fn_82AE60E8(param_1,0x7198,0);
  *(undefined4 *)((int)pvVar4 + 0xc) = uVar10;
  uVar7 = (**(code **)(*param_3 + 0xc))(param_3);
  iVar11 = fn_82637088(uVar7,param_1,0xffffffff82b4b7a8);
  if (iVar11 < 0) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  if ((iVar12 != 0) && (uVar17 = *(uint *)(iVar12 + 0xc), uVar17 != 0)) {
    uVar15 = 0;
    if (uVar17 != 0) {
      puVar21 = (undefined2 *)(*(int *)(iVar12 + 0x10) + iVar12 + -0xe);
      do {
        uVar1 = puVar21[9];
        uVar18 = (ulonglong)(ushort)puVar21[10];
        puVar5 = (ushort *)(*(int *)(puVar21 + 0xd) + iVar12);
        if (uVar1 == 0) {
          if ((*(uint *)((int)pvVar4 + 0x30) & 0xffff0000) == 0xffff0000) {
            uVar18 = uVar18 + 0x80;
          }
          lVar14 = uVar18 + 0x160;
          uVar7 = 0;
          uVar20 = 0x62;
        }
        else if (uVar1 == 1) {
          if ((*(uint *)((int)pvVar4 + 0x30) & 0xffff0000) == 0xffff0000) {
            uVar18 = uVar18 + 0x10;
          }
          lVar14 = uVar18 + 0x140;
          uVar7 = 5;
          uVar20 = 0x69;
        }
        else if (uVar1 < 3) {
          lVar14 = uVar18 + 0x40;
          uVar7 = 0xc;
          uVar20 = 99;
        }
        else {
          if (uVar1 != 3) {
            fn_82AA66A8(param_1,0x12c1);
            return;
          }
          lVar14 = uVar18 + 0x2b0;
          uVar7 = 0x21;
          uVar20 = 0x73;
        }
        iVar11 = fn_82B4A7C0(param_1,*(int *)(puVar21 + 7) + iVar12,lVar14,puVar21[0xb],uVar7,
                             (longlong)(int)(uint)puVar5[4] * (longlong)(int)(uint)puVar5[2],
                             puVar5[3],(ulonglong)*(uint *)((int)pvVar4 + 8) + 0x28);
        iVar11 = *(int *)(iVar11 + 0x18);
        if ((iVar11 == 0) || (*(int *)(iVar11 + 4) != 0xb)) {
          fn_82AA66A8(param_1,0x12c1);
          return;
        }
        if (*(int *)(puVar21 + 0xf) != 0) {
          uVar10 = *(undefined4 *)(iVar11 + 0x14);
          uVar7 = fn_82B46830(param_1,*(int *)(puVar21 + 0xf) + iVar12,uVar10);
          uVar10 = fn_82B46928(param_1,uVar7,uVar10);
          *(undefined4 *)(iVar11 + 0x38) = uVar10;
        }
        iVar2 = *(int *)(iVar11 + 0x30);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 4) != 9)) {
          fn_82AA66A8(param_1,0x12c1);
          return;
        }
        uVar1 = *puVar5;
        if (uVar1 == 0) {
          uVar10 = 0;
LAB_82b62d3c:
          *(undefined4 *)(iVar2 + 0x10) = uVar10;
        }
        else if (uVar1 == 1) {
          *(undefined4 *)(iVar2 + 0x10) = 1;
        }
        else if (uVar1 < 3) {
          *(undefined4 *)(iVar2 + 0x10) = 2;
        }
        else if (uVar1 == 3) {
          *(undefined4 *)(iVar2 + 0x10) = 2;
          *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) & 0xfffff3ff | 0x800;
        }
        else if (uVar1 < 5) {
          uVar10 = 3;
          goto LAB_82b62d3c;
        }
        puVar21 = puVar21 + 10;
        uVar7 = fn_82B4A2A0(param_1,uVar20,*puVar21);
        uVar10 = fn_82B467D8(param_1,uVar7,0,0xffffffff820d2998);
        uVar15 = uVar15 + 1;
        *(undefined4 *)(iVar11 + 0x40) = uVar10;
      } while (uVar15 < uVar17);
    }
  }
  uVar17 = *(uint *)((int)puVar8 + uVar16 + 8);
  uVar18 = (ulonglong)(uVar17 >> 8);
  if ((*(uint *)((int)pvVar4 + 0x30) & 0xffff0000) != 0xffff0000) {
    uVar18 = CONCAT44(uVar17,uVar17);
  }
  uVar23 = 0;
  do {
    fn_82B4A7C0(param_1,0,uVar23,1,0xc,1,4,puVar19);
    uVar23 = uVar23 + 1;
  } while ((uVar23 & 0xffffffff) <= (uVar18 & 0x3f));
  fn_82B4A7C0(param_1,0,0x2d3,1,0xc,1,1,puVar19);
  if ((*(uint *)((int)pvVar4 + 0x30) & 0xffff0000) == 0xffff0000) {
    uVar15 = 0;
    uVar17 = *(uint *)((int)puVar8 + uVar16 + 0x14) >> 5 & 0x1f;
    if (uVar17 != 0) {
      puVar22 = (uint *)((int)puVar8 + uVar16 + 0x1c);
      do {
        puVar22 = puVar22 + 1;
        fn_82B4A978(pvVar4,"interpolator input component mask",uVar15,*puVar22 >> 0xc & 0xf,
                    *puVar22 & 0xff,puVar9 + 0xb,puVar19);
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar17);
    }
  }
  if ((*(uint *)((int)pvVar4 + 0x30) & 0xffff0000) != 0xffff0000) {
    uVar17 = *(uint *)((int)puVar8 + uVar16 + 0x18);
    uVar15 = 0;
    if (uVar17 != 0) {
      puVar22 = (uint *)((int)puVar8 + uVar16 + 0x20);
      do {
        puVar22 = puVar22 + 1;
        fn_82B4A978(pvVar4,"index component mask",uVar15,*puVar22 >> 9 & 0xf,*puVar22 & 0xff,
                    puVar9 + 0xb,puVar19);
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar17);
    }
  }
  if ((*(uint *)((int)pvVar4 + 0x30) & 0xffff0000) != 0xffff0000) {
    uVar15 = 0;
    uVar17 = *(uint *)((int)puVar8 + uVar16 + 0x14) >> 5 & 0x1f;
    if (uVar17 != 0) {
      puVar22 = (uint *)((int)puVar8 +
                        (*(int *)((int)puVar8 + uVar16 + 0x1c) +
                         *(int *)((int)puVar8 + uVar16 + 0x18) + 9) * 4 + uVar16 + -4);
      do {
        puVar22 = puVar22 + 1;
        uVar3 = *puVar22;
        fn_82B4AA78(pvVar4,"interpolator export component mask",uVar15,uVar3 >> 0xc & 0xf,
                    uVar3 >> 4 & 0xf,uVar3 & 0xf,puVar9 + 0xb);
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar17);
    }
  }
  if ((*(uint *)((int)pvVar4 + 0x30) & 0xffff0000) == 0xffff0000) {
    for (uVar17 = *(uint *)((int)puVar8 + uVar16 + 0x1c) & 0xf; uVar17 != 0;
        uVar17 = uVar17 - (uVar17 & ~(uVar17 - 1))) {
      uVar15 = 0x1f - (int)LZCOUNT(uVar17 & ~(uVar17 - 1));
      fn_82B4AA78(pvVar4,"color export component mask",uVar15,0xf,10,uVar15,puVar9 + 0xb);
    }
    if ((*(uint *)((int)puVar8 + uVar16 + 0x1c) & 0x10) == 0) goto LAB_82b62ff8;
    uVar15 = 0xc;
    pcVar13 = "depth export component mask";
    uVar17 = 1;
    uVar16 = 0x3d;
  }
  else {
    uVar15 = 0;
    pcVar13 = "position component mask";
    uVar17 = 0xf;
    uVar16 = 0x3e;
  }
  fn_82B4AA78(pvVar4,pcVar13,uVar16,uVar17,uVar15,0,puVar9 + 0xb);
LAB_82b62ff8:
  uVar7 = fn_82B61D78(param_1,*(undefined4 *)((int)pvVar4 + 8),puVar9);
  fn_82B5EA40(param_1,uVar7,0);
  uVar16 = *(uint *)((int)pvVar4 + 4);
  do {
    if (((uVar16 & 1) != 0) || (uVar16 == 0)) {
      for (uVar16 = *(uint *)((int)pvVar4 + 4); ((uVar16 & 1) == 0 && (uVar16 != 0));
          uVar16 = *(uint *)((uVar16 & 0xfffffffe) + 4)) {
        uVar17 = *(uint *)(uVar16 + 0x1c);
        if (((uVar17 & 1) == 0) && ((uVar17 != 0 && ((*(uint *)(uVar17 + 8) & 0x3f80) == 0x3f00))))
        {
          fn_82B8AC10(param_1,uVar17,0,1);
        }
      }
      return;
    }
    if (((*(uint *)(uVar16 + 0x24) & 1) == 0) &&
       (uVar17 = *(uint *)(uVar16 + 0x20) & 0xfffffffe, uVar17 != 0x28)) {
      uVar15 = *(uint *)(uVar17 - 0x20) >> 7 & 0x7f;
      if (((((uVar15 == 0x56) || (uVar15 == 0x57)) || (uVar15 == 0x59)) ||
          ((uVar15 == 0x5a || (uVar15 == 0x54)))) || (bVar6 = false, uVar15 == 0x55)) {
        bVar6 = true;
      }
      if (bVar6) {
        uVar15 = *(uint *)(uVar17 - 0x20);
        iVar12 = fn_82ABDD90((int)pvVar4,uVar15 >> 7 & 0x7f,uVar15 >> 0x13 & 7,uVar15 >> 0xe & 7);
        uVar15 = *(uint *)((int)pvVar4 + 4);
        puVar8 = (uint *)(iVar12 + (uVar17 - 0x38));
        if (((uVar15 & 1) != 0) || (uVar15 == 0)) {
LAB_82b631fc:
          fn_82AA66A8(param_1,0x12c1);
          return;
        }
        do {
          uVar17 = *(uint *)(uVar15 + 0x1c);
          if (((uVar17 & 1) == 0) &&
             (((uVar17 != 0 && ((*(uint *)(uVar17 + 8) & 0x3f80) == 0x3f00)) &&
              ((*puVar8 & 0xfffffffc) == *(uint *)(uVar17 + 0x10))))) break;
          uVar15 = *(uint *)((uVar15 & 0xfffffffe) + 4);
          if ((uVar15 & 1) != 0) goto LAB_82b631fc;
        } while (uVar15 != 0);
        if (uVar15 == 0) goto LAB_82b631fc;
        for (puVar22 = *(uint **)(uVar16 + 0xc); puVar22 != (uint *)0x0;
            puVar22 = (uint *)puVar22[2]) {
          if (uVar15 == *puVar22) {
            bVar6 = true;
            goto LAB_82b63154;
          }
        }
        bVar6 = false;
LAB_82b63154:
        if (!bVar6) {
          fn_82B8F328(uVar16,uVar15,param_1);
        }
        *puVar8 = uVar15;
      }
    }
    uVar16 = *(uint *)((uVar16 & 0xfffffffe) + 4);
  } while( true );
}
