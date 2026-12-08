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
extern int fn_82230110();
extern int fn_82230300();
extern int fn_8225BD88();
extern int fn_8225C0A0();
extern void fn_8225C168();
extern int fn_8225C590();
extern int fn_8225C5F8();
extern int fn_8225CF60();
extern void fn_8225D1F8();
extern int fn_8225D288();
extern int fn_8225D930();
extern int fn_8225D9B8();
extern void fn_8229E090();
extern unsigned int fn_823AB470();
extern int fn_824C04E0();
extern int fn_824C4370();
extern void fn_82512A48();
extern unsigned int lbl_8219854C;
extern unsigned int lbl_82198564;
extern unsigned int lbl_832766F3;
extern unsigned int lbl_8327674C;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_824C4408(int param_1,int param_2)

{
  uint uVar1;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar2;
  uint uVar6;
  uint *puVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint auStack_170 [4];
  undefined *puStack_160;
  void *pvStack_15c;
  undefined **ppuStack_150;
  undefined *puStack_140;
  void *pvStack_13c;
  undefined **ppuStack_130;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [40];
  
  if (param_1 != 0) {
    if (param_1 != 1) {
      if (lbl_8327674C != 0) {
        fn_82512A48(lbl_8327674C);
        lbl_8327674C = 0;
      }
      *(undefined4 *)(param_2 + 0x18) = 0;
      return;
    }
    fn_8229E090(*(void **)(param_2 + 0x18),0,1);
    *(undefined4 *)(param_2 + 0x18) = 0;
LAB_824c4e8c:
    fn_824C04E0(*(int *)(param_2 + 4),1);
    return;
  }
  fn_8229E090(*(void **)(param_2 + 0x18),0,1);
  uVar6 = *(uint *)(param_2 + 0x1c);
  *(undefined4 *)(param_2 + 0x18) = 0;
  if (uVar6 == 0) {
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar10 = (ulonglong)uVar6;
    pvVar3 = (void *)fn_8225BD88();
    iVar4 = fn_8225C590();
    uVar1 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (uVar6 != uVar1) {
      if ((int)uVar6 < (int)uVar1) {
LAB_824c4cf4:
        fn_8225C0A0(uVar10);
      }
      else {
        fn_8225C0A0(1);
        if (*(int *)((int)pvVar3 + 0x10) == -1) {
          puStack_140 = &lbl_82198564;
          ppuStack_130 = &puStack_140;
          ppuStack_150 = &puStack_160;
          puStack_160 = &lbl_8219854C;
          pvStack_15c = pvVar3;
          pvStack_13c = pvVar3;
          uVar5 = fn_8225CF60(iVar4,&puStack_160,&puStack_140);
          *(undefined4 *)((int)pvVar3 + 0x10) = uVar5;
        }
        if (1 < (int)uVar6) {
          lVar8 = uVar10 - 1;
          do {
            uVar10 = 0;
            lVar9 = 0;
            do {
              if ((uVar10 & 0xffffffff) != 0) goto LAB_824c4e38;
              uVar2 = fn_8225D9B8(iVar4,lVar9);
              if (uVar2 != 0) {
                for (puVar7 = *(uint **)(iVar4 + 0x10); puVar7 != *(uint **)(iVar4 + 0x14);
                    puVar7 = puVar7 + 1) {
                  if ((uVar2 & 0xffffffff) == (ulonglong)*puVar7) {
                    uVar5 = 1;
                    goto LAB_824c4db8;
                  }
                }
                uVar5 = 0;
LAB_824c4db8:
                uVar6 = fn_823AB470((int)uVar2);
                if ((-(uint)(uVar6 == 2) & (uint)LZCOUNT(uVar5) >> 5) != 0) {
                  uVar10 = uVar2;
                }
              }
              lVar9 = lVar9 + 1;
            } while ((int)lVar9 < 4);
            if ((uVar10 & 0xffffffff) == 0) {
              fn_82230110(auStack_80,0xffffffff82198540);
              auStack_170[0] = fn_8225D288(iVar4,auStack_80,0);
              fn_82230300(auStack_80,1,0);
              fn_8225C168(pvVar3,auStack_170);
              uVar10 = (ulonglong)auStack_170[0];
            }
LAB_824c4e38:
            fn_8225D930(iVar4,uVar10);
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
      }
    }
  }
  else if (uVar6 == 1) {
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar10 = (ulonglong)uVar6;
    pvVar3 = (void *)fn_8225BD88();
    iVar4 = fn_8225C590();
    uVar1 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (uVar6 != uVar1) {
      if ((int)uVar6 < (int)uVar1) goto LAB_824c4cf4;
      fn_8225C0A0(1);
      if (*(int *)((int)pvVar3 + 0x10) == -1) {
        puStack_140 = &lbl_82198564;
        ppuStack_130 = &puStack_140;
        ppuStack_150 = &puStack_160;
        puStack_160 = &lbl_8219854C;
        pvStack_15c = pvVar3;
        pvStack_13c = pvVar3;
        uVar5 = fn_8225CF60(iVar4,&puStack_160,&puStack_140);
        *(undefined4 *)((int)pvVar3 + 0x10) = uVar5;
      }
      if (1 < (int)uVar6) {
        lVar8 = uVar10 - 1;
        do {
          uVar10 = 0;
          lVar9 = 0;
          do {
            if ((uVar10 & 0xffffffff) != 0) goto LAB_824c4ca4;
            uVar2 = fn_8225D9B8(iVar4,lVar9);
            if (uVar2 != 0) {
              for (puVar7 = *(uint **)(iVar4 + 0x10); puVar7 != *(uint **)(iVar4 + 0x14);
                  puVar7 = puVar7 + 1) {
                if ((uVar2 & 0xffffffff) == (ulonglong)*puVar7) {
                  uVar5 = 1;
                  goto LAB_824c4c24;
                }
              }
              uVar5 = 0;
LAB_824c4c24:
              uVar6 = fn_823AB470((int)uVar2);
              if ((-(uint)(uVar6 == 2) & (uint)LZCOUNT(uVar5) >> 5) != 0) {
                uVar10 = uVar2;
              }
            }
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < 4);
          if ((uVar10 & 0xffffffff) == 0) {
            fn_82230110(auStack_c0,0xffffffff82198540);
            auStack_170[0] = fn_8225D288(iVar4,auStack_c0,0);
            fn_82230300(auStack_c0,1,0);
            fn_8225C168(pvVar3,auStack_170);
            uVar10 = (ulonglong)auStack_170[0];
          }
LAB_824c4ca4:
          fn_8225D930(iVar4,uVar10);
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  else if (uVar6 < 3) {
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar10 = (ulonglong)uVar6;
    pvVar3 = (void *)fn_8225BD88();
    iVar4 = fn_8225C590();
    uVar1 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (uVar6 != uVar1) {
      if ((int)uVar6 < (int)uVar1) goto LAB_824c4cf4;
      fn_8225C0A0(1);
      if (*(int *)((int)pvVar3 + 0x10) == -1) {
        puStack_140 = &lbl_82198564;
        ppuStack_130 = &puStack_140;
        ppuStack_150 = &puStack_160;
        puStack_160 = &lbl_8219854C;
        pvStack_15c = pvVar3;
        pvStack_13c = pvVar3;
        uVar5 = fn_8225CF60(iVar4,&puStack_160,&puStack_140);
        *(undefined4 *)((int)pvVar3 + 0x10) = uVar5;
      }
      if (1 < (int)uVar6) {
        lVar8 = uVar10 - 1;
        do {
          uVar10 = 0;
          lVar9 = 0;
          do {
            if ((uVar10 & 0xffffffff) != 0) goto LAB_824c4b1c;
            uVar2 = fn_8225D9B8(iVar4,lVar9);
            if (uVar2 != 0) {
              for (puVar7 = *(uint **)(iVar4 + 0x10); puVar7 != *(uint **)(iVar4 + 0x14);
                  puVar7 = puVar7 + 1) {
                if ((uVar2 & 0xffffffff) == (ulonglong)*puVar7) {
                  uVar5 = 1;
                  goto LAB_824c4a9c;
                }
              }
              uVar5 = 0;
LAB_824c4a9c:
              uVar6 = fn_823AB470((int)uVar2);
              if ((-(uint)(uVar6 == 2) & (uint)LZCOUNT(uVar5) >> 5) != 0) {
                uVar10 = uVar2;
              }
            }
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < 4);
          if ((uVar10 & 0xffffffff) == 0) {
            fn_82230110(auStack_100,0xffffffff82198540);
            auStack_170[0] = fn_8225D288(iVar4,auStack_100,0);
            fn_82230300(auStack_100,1,0);
            fn_8225C168(pvVar3,auStack_170);
            uVar10 = (ulonglong)auStack_170[0];
          }
LAB_824c4b1c:
          fn_8225D930(iVar4,uVar10);
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  else if (uVar6 == 3) {
    fn_8225C590();
    fn_8225C5F8();
    lbl_832766F3 = 1;
    uVar6 = *(uint *)(param_2 + 0x10);
    pvVar3 = (void *)fn_8225C590();
    fn_8225D1F8(pvVar3,uVar6);
    fn_8225C590();
    fn_8225C5F8();
    lbl_832766F3 = 0;
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar10 = (ulonglong)uVar6;
    pvVar3 = (void *)fn_8225BD88();
    iVar4 = fn_8225C590();
    uVar1 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (uVar6 != uVar1) {
      if ((int)uVar6 < (int)uVar1) goto LAB_824c4cf4;
      fn_8225C0A0(1);
      if (*(int *)((int)pvVar3 + 0x10) == -1) {
        puStack_140 = &lbl_82198564;
        ppuStack_130 = &puStack_140;
        ppuStack_150 = &puStack_160;
        puStack_160 = &lbl_8219854C;
        pvStack_15c = pvVar3;
        pvStack_13c = pvVar3;
        uVar5 = fn_8225CF60(iVar4,&puStack_160,&puStack_140);
        *(undefined4 *)((int)pvVar3 + 0x10) = uVar5;
      }
      if (1 < (int)uVar6) {
        lVar8 = uVar10 - 1;
        do {
          uVar10 = 0;
          lVar9 = 0;
          do {
            if ((uVar10 & 0xffffffff) != 0) goto LAB_824c4994;
            uVar2 = fn_8225D9B8(iVar4,lVar9);
            if (uVar2 != 0) {
              for (puVar7 = *(uint **)(iVar4 + 0x10); puVar7 != *(uint **)(iVar4 + 0x14);
                  puVar7 = puVar7 + 1) {
                if ((uVar2 & 0xffffffff) == (ulonglong)*puVar7) {
                  uVar5 = 1;
                  goto LAB_824c4914;
                }
              }
              uVar5 = 0;
LAB_824c4914:
              uVar6 = fn_823AB470((int)uVar2);
              if ((-(uint)(uVar6 == 2) & (uint)LZCOUNT(uVar5) >> 5) != 0) {
                uVar10 = uVar2;
              }
            }
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < 4);
          if ((uVar10 & 0xffffffff) == 0) {
            fn_82230110(auStack_a0,0xffffffff82198540);
            auStack_170[0] = fn_8225D288(iVar4,auStack_a0,0);
            fn_82230300(auStack_a0,1,0);
            fn_8225C168(pvVar3,auStack_170);
            uVar10 = (ulonglong)auStack_170[0];
          }
LAB_824c4994:
          fn_8225D930(iVar4,uVar10);
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  else if (uVar6 < 5) {
    fn_8225C590();
    fn_8225C5F8();
    lbl_832766F3 = 1;
    uVar6 = *(uint *)(param_2 + 0x10);
    pvVar3 = (void *)fn_8225C590();
    fn_8225D1F8(pvVar3,uVar6);
    fn_8225C590();
    fn_8225C5F8();
    lbl_832766F3 = 0;
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar10 = (ulonglong)uVar6;
    pvVar3 = (void *)fn_8225BD88();
    iVar4 = fn_8225C590();
    uVar1 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (uVar6 != uVar1) {
      if ((int)uVar6 < (int)uVar1) goto LAB_824c4cf4;
      fn_8225C0A0(1);
      if (*(int *)((int)pvVar3 + 0x10) == -1) {
        puStack_140 = &lbl_82198564;
        ppuStack_130 = &puStack_140;
        ppuStack_150 = &puStack_160;
        puStack_160 = &lbl_8219854C;
        pvStack_15c = pvVar3;
        pvStack_13c = pvVar3;
        uVar5 = fn_8225CF60(iVar4,&puStack_160,&puStack_140);
        *(undefined4 *)((int)pvVar3 + 0x10) = uVar5;
      }
      if (1 < (int)uVar6) {
        lVar8 = uVar10 - 1;
        do {
          uVar10 = 0;
          lVar9 = 0;
          do {
            if ((uVar10 & 0xffffffff) != 0) goto LAB_824c47d8;
            uVar2 = fn_8225D9B8(iVar4,lVar9);
            if (uVar2 != 0) {
              for (puVar7 = *(uint **)(iVar4 + 0x10); puVar7 != *(uint **)(iVar4 + 0x14);
                  puVar7 = puVar7 + 1) {
                if ((uVar2 & 0xffffffff) == (ulonglong)*puVar7) {
                  uVar5 = 1;
                  goto LAB_824c4758;
                }
              }
              uVar5 = 0;
LAB_824c4758:
              uVar6 = fn_823AB470((int)uVar2);
              if ((-(uint)(uVar6 == 2) & (uint)LZCOUNT(uVar5) >> 5) != 0) {
                uVar10 = uVar2;
              }
            }
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < 4);
          if ((uVar10 & 0xffffffff) == 0) {
            fn_82230110(auStack_120,0xffffffff82198540);
            auStack_170[0] = fn_8225D288(iVar4,auStack_120,0);
            fn_82230300(auStack_120,1,0);
            fn_8225C168(pvVar3,auStack_170);
            uVar10 = (ulonglong)auStack_170[0];
          }
LAB_824c47d8:
          fn_8225D930(iVar4,uVar10);
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  else {
    if (uVar6 != 5) {
      if (uVar6 < 7) {
        fn_8229E090((void *)0x0,0,1);
        *(undefined4 *)(param_2 + 0x18) = 0;
        goto LAB_824c4e8c;
      }
      goto LAB_824c4e58;
    }
    fn_8225C590();
    fn_8225C5F8();
    lbl_832766F3 = 1;
    uVar6 = *(uint *)(param_2 + 0x10);
    pvVar3 = (void *)fn_8225C590();
    fn_8225D1F8(pvVar3,uVar6);
    fn_8225C590();
    fn_8225C5F8();
    lbl_832766F3 = 0;
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar10 = (ulonglong)uVar6;
    pvVar3 = (void *)fn_8225BD88();
    iVar4 = fn_8225C590();
    uVar1 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (uVar6 != uVar1) {
      if ((int)uVar6 < (int)uVar1) goto LAB_824c4cf4;
      fn_8225C0A0(1);
      if (*(int *)((int)pvVar3 + 0x10) == -1) {
        puStack_160 = &lbl_82198564;
        ppuStack_150 = &puStack_160;
        ppuStack_130 = &puStack_140;
        puStack_140 = &lbl_8219854C;
        pvStack_15c = pvVar3;
        pvStack_13c = pvVar3;
        uVar5 = fn_8225CF60(iVar4,&puStack_140,&puStack_160);
        *(undefined4 *)((int)pvVar3 + 0x10) = uVar5;
      }
      if (1 < (int)uVar6) {
        lVar8 = uVar10 - 1;
        do {
          uVar10 = 0;
          lVar9 = 0;
          do {
            if ((uVar10 & 0xffffffff) != 0) goto LAB_824c461c;
            uVar2 = fn_8225D9B8(iVar4,lVar9);
            if (uVar2 != 0) {
              for (puVar7 = *(uint **)(iVar4 + 0x10); puVar7 != *(uint **)(iVar4 + 0x14);
                  puVar7 = puVar7 + 1) {
                if ((uVar2 & 0xffffffff) == (ulonglong)*puVar7) {
                  uVar5 = 1;
                  goto LAB_824c459c;
                }
              }
              uVar5 = 0;
LAB_824c459c:
              uVar6 = fn_823AB470((int)uVar2);
              if ((-(uint)(uVar6 == 2) & (uint)LZCOUNT(uVar5) >> 5) != 0) {
                uVar10 = uVar2;
              }
            }
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < 4);
          if ((uVar10 & 0xffffffff) == 0) {
            fn_82230110(auStack_e0,0xffffffff82198540);
            auStack_170[0] = fn_8225D288(iVar4,auStack_e0,0);
            fn_82230300(auStack_e0,1,0);
            fn_8225C168(pvVar3,auStack_170);
            uVar10 = (ulonglong)auStack_170[0];
          }
LAB_824c461c:
          fn_8225D930(iVar4,uVar10);
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  iVar4 = fn_8225BD88();
  *(undefined4 *)(iVar4 + 0x14) = 1;
LAB_824c4e58:
  fn_824C4370(param_2);
  return;
}
