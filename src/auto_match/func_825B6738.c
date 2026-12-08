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

extern unsigned int DAT_8326b468;
extern unsigned int DAT_8326b46c;
extern unsigned int DAT_8326b490;
extern unsigned int DAT_8327fc0c;
extern unsigned int DAT_83282210;
extern unsigned int DAT_83282228;
extern unsigned int DAT_8329618c;
extern unsigned int DAT_83296bb0;
extern unsigned int DAT_83296bb4;
extern void fn_8251CAF8();
extern void fn_8251DC90();
extern int fn_8251FA58();
extern int fn_825269D0();
extern void fn_82530620();
extern int fn_82530948();
extern int fn_82531118();
extern void fn_825315E0();
extern void fn_82544F40();
extern int fn_82546930();
extern int fn_82546CC0();
extern int fn_82547650();
extern int fn_82558B08();
extern int fn_825597C0();
extern int fn_825602B8();
extern int fn_825611A8();
extern int fn_825640F0();
extern int fn_825765A0();
extern int fn_8258A688();
extern int fn_825B6458();
extern void fn_82631C78();
extern int fn_82645110();
extern void fn_82645688();
extern int fn_82A1E7D8();
extern int fn_82A1E810();
extern unsigned int lbl_8320A898;
extern unsigned int lbl_8327F8A0;

/* WARNING: Inlined function: __savegprlr_21 */

void fn_825B6738(void)

{
  bool bVar1;
  void *pvVar2;
  undefined8 in_r0;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  void *pvVar10;
  longlong lVar11;
  undefined4 *puVar13;
  ulonglong uVar12;
  int *piVar14;
  longlong lVar15;
  undefined4 in_register_000104b0;
  undefined4 in_register_000104b4;
  undefined4 in_register_000104b8;
  undefined4 in_vr75;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  if (DAT_8327fc0c != 0) {
    iVar3 = fn_825597C0();
    if (iVar3 == 0) {
      if (DAT_8329618c == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = *(void **)(DAT_8329618c + 4);
      }
      fn_82546930();
      fn_82A1E810(DAT_8326b490);
      fn_82A1E7D8(DAT_8326b490);
      lVar9 = 0;
      lVar15 = 0x1a;
      iVar3 = 0;
      do {
        pvVar2 = lbl_8320A898;
        uVar7 = lVar9 + 0x20;
        lVar9 = lVar9 + 1;
        *(uint *)((int)lbl_8320A898 + iVar3 + 0x494) =
             *(uint *)((int)lbl_8320A898 + iVar3 + 0x494) | 0x18;
        *(ulonglong *)((int)pvVar2 + 0x18) =
             0x8000000000000000U >> (uVar7 & 0x7f) | *(ulonglong *)((int)pvVar2 + 0x18);
        lVar15 = lVar15 + -1;
        iVar3 = iVar3 + 0x18;
      } while (lVar15 != 0);
      fn_82544F40();
      pvVar2 = lbl_8320A898;
      DAT_83296bb0 = 1;
      DAT_83296bb4 = 1;
      fn_82530948(lbl_8320A898);
      fn_825315E0(pvVar2);
      fn_82531118();
      if (DAT_8329618c == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_8329618c + 4);
      }
      if (iVar3 != 0) {
        iVar3 = *(int *)((*(int *)((int)pvVar10 + 0x40) + 0x22c) * 4 + (int)pvVar10);
        *(undefined4 *)(iVar3 + 0x1a0004) = 0;
        *(undefined4 *)(iVar3 + 0x1a0000) = 0;
        uStack_dc = 0;
        puVar8 = *(undefined4 **)((int)pvVar10 + 0x314);
        for (puVar13 = *(undefined4 **)((int)pvVar10 + 0x310); puVar13 < puVar8;
            puVar13 = puVar13 + 2) {
          (**(code **)(*(int *)*puVar13 + 0x30))((int *)*puVar13,auStack_e0,iVar3);
        }
      }
      fn_825269D0(0x19,0);
      if (DAT_8329618c == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_8329618c + 4);
      }
      if (iVar3 != 0) {
        puVar13 = *(undefined4 **)((int)pvVar10 + 0x8ac);
        uVar12 = ZEXT48(puVar13);
        uVar6 = 0;
        uVar7 = 0;
        lVar15 = 0;
        lVar9 = uVar12 + 0xbab0;
        do {
          iVar3 = fn_825602B8((int)lVar15);
          uVar7 = (longlong)iVar3 + uVar7;
          if (iVar3 != *(int *)lVar9) {
            uVar6 = 1;
          }
          lVar15 = lVar15 + 1;
          lVar9 = lVar9 + 4;
        } while ((int)lVar15 < 2);
        if ((uVar7 & 0xffffffff) != 0) {
          if ((DAT_8326b468 != 0) || ((int)uVar6 != 0)) {
            puVar8 = &uStack_d4;
            lVar9 = uVar12 + 0xc;
            lVar15 = 5;
            do {
              lVar9 = lVar9 + 4;
              puVar8 = puVar8 + 1;
              *puVar8 = *(undefined4 *)lVar9;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
            auStack_d0[0] = (undefined4)uVar7;
            if (uVar12 != 0) {
              (**(code **)*puVar13)(uVar12,1);
            }
            *(undefined4 *)((int)pvVar10 + 0x8ac) = 0;
            bVar1 = DAT_8326b468 != 0;
            if (bVar1) {
              fn_82547650();
              fn_82645688(lbl_8320A898);
              fn_82546CC0(0xffffffff8326b42c);
              fn_825640F0(0xffffffff8326b42c);
              DAT_8326b468 = 0;
              fn_82530620();
              fn_825611A8();
            }
            DAT_8326b46c = (uint)bVar1;
            fn_8251DC90(pvVar10,auStack_d0);
            uVar12 = (ulonglong)*(uint *)((int)pvVar10 + 0x8ac);
          }
          fn_8258A688(uVar12);
          iVar3 = 0;
          lVar9 = uVar12 + 0xbb94;
          do {
            iVar4 = fn_825602B8(iVar3);
            if (iVar4 != 0) {
              fn_82631C78(lbl_8320A898,0,0x28,0x58);
              (**(code **)(*(int *)*(undefined4 *)lVar9 + 8))();
            }
            iVar3 = iVar3 + 1;
            lVar9 = lVar9 + 4;
          } while (iVar3 < 2);
          iVar3 = 0;
          lVar9 = uVar12 + 0xbad4;
          do {
            iVar5 = fn_825602B8(iVar3);
            iVar4 = (int)uVar12;
            if (iVar5 != 0) {
              if ((*(uint *)(iVar4 + 0x14) & 0x40000000) != 0) {
                fn_82631C78(lbl_8320A898,0,0x70,0x10);
                lVar15 = lVar9 + -0x18;
                lVar11 = 2;
                do {
                  lVar15 = lVar15 + 8;
                  (**(code **)(*(int *)*(undefined4 *)lVar15 + 8))();
                  lVar11 = lVar11 + -1;
                } while (lVar11 != 0);
              }
              if ((*(uint *)(iVar4 + 0x14) & 0x80000000) != 0) {
                fn_82631C78(lbl_8320A898,0,*(uint *)(iVar4 + 0xbbbc),
                            0x80 - *(uint *)(iVar4 + 0xbbbc));
                (**(code **)(*(int *)*(undefined4 *)lVar9 + 8))();
              }
              fn_82631C78(lbl_8320A898,0,0x20,0x60);
              (**(code **)(*(int *)((undefined4 *)lVar9)[2] + 8))();
            }
            iVar3 = iVar3 + 1;
            lVar9 = lVar9 + 4;
          } while (iVar3 < 2);
          fn_82631C78(lbl_8320A898,0,0x20,0x60);
          (**(code **)(**(int **)(iVar4 + 48000) + 8))();
          fn_82631C78(lbl_8320A898,0,*(uint *)(iVar4 + 0xbbbc),0x80 - *(uint *)(iVar4 + 0xbbbc));
          (**(code **)(**(int **)(iVar4 + 0xbb88) + 8))();
          iVar3 = (int)in_r0;
          uVar7 = (ulonglong)DAT_83282228;
          if ((0 < (int)DAT_83282228) && (DAT_83282228 = (uint)(uVar7 - 1), uVar7 - 1 == 0)) {
            piVar14 = &DAT_83282210;
            do {
              if (*piVar14 != 0) {
                fn_8251FA58(*piVar14);
                *piVar14 = 0;
              }
              iVar3 = (int)in_r0;
              piVar14 = piVar14 + 1;
            } while ((int)piVar14 < -0x7cd7ddd8);
          }
          uStack_a8 = *(undefined4 *)((int)pvVar10 + 0x44);
          uStack_b0 = lbl_8327F8A0;
          puVar13 = (undefined4 *)((uint)(auStack_a0 + iVar3) & 0xfffffff0);
          *puVar13 = in_register_000104b0;
          puVar13[1] = in_register_000104b4;
          puVar13[2] = in_register_000104b8;
          puVar13[3] = in_vr75;
          uStack_ac = 4;
          uStack_8c = 0;
          uStack_7c = 0;
          uStack_a4 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0xffffffff;
          uStack_78 = 0;
          uStack_74 = 0;
          uStack_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0xffffffff;
          iVar3 = *(int *)((int)pvVar10 + 0x7c);
          while (iVar3 != 0) {
            piVar14 = (int *)(iVar3 + -0x38);
            iVar3 = *(int *)(iVar3 + 4);
            (**(code **)(*piVar14 + 0x20))(piVar14,&uStack_b0);
          }
        }
      }
      if ((pvVar10 != (void *)0x0) && (*(int *)((int)pvVar10 + 0x93c) != 0)) {
        fn_825765A0((double)*(float *)((int)pvVar10 + 0x828),*(int *)((int)pvVar10 + 0x93c),pvVar10)
        ;
      }
      iVar3 = fn_825269D0(0x3d,0);
      fn_825B6458(iVar3);
      if (DAT_8329618c == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_8329618c + 4);
      }
      if (iVar3 != 0) {
        iVar3 = *(int *)((int)pvVar10 + 0x8ac);
        (**(code **)(**(int **)(iVar3 + 0xbb84) + 8))();
        *(undefined4 *)(iVar3 + 0x28) = 0;
      }
      fn_8251CAF8();
      fn_82544F40();
      *(undefined4 *)((int)lbl_8320A898 + 0x2ab0) = *(undefined4 *)((int)lbl_8320A898 + 0x2a9c);
      fn_82645110();
    }
    else {
      fn_82558B08();
    }
  }
  return;
}
