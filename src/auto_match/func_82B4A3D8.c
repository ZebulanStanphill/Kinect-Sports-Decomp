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

extern int fn_82AE60E8();
extern void fn_82F6A3F0();
extern int fn_82F6B0C0();
extern int fn_82F6DCE0();
extern unsigned int lbl_83160D70;
extern unsigned int lbl_83160E08;
extern int stricmp();

/* WARNING: Inlined function: __savegprlr_17 */

ulonglong fn_82B4A3D8(int param_1,uint param_2,ulonglong param_3,ulonglong param_4,longlong param_5,
                     uint param_6,uint param_7)

{
  char cVar1;
  undefined *puVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar6;
  longlong lVar5;
  ulonglong uVar7;
  ulonglong uVar8;
  uint *puVar9;
  char *pcVar10;
  undefined **ppuVar11;
  uint uVar12;
  uint uVar13;
  undefined **ppuVar14;
  char *apcStack_100 [4];
  char acStack_f0 [112];
  
  if ((*(uint *)(param_1 + 0x30) & 0xffff0000) == 0xffff0000) {
    uVar13 = 3;
    ppuVar11 = &lbl_83160E08;
  }
  else {
    uVar13 = 0x13;
    ppuVar11 = &lbl_83160D70;
  }
  uVar12 = 0;
  if (uVar13 != 0) {
    ppuVar14 = ppuVar11 + 1;
    do {
      if (((param_2 == 0xffffffff) &&
          (iVar6 = fn_82F6B0C0((void *)param_4,ppuVar14[-1],(uint)*ppuVar14 >> 0x1c), iVar6 == 0))
         || (param_2 == ((uint)*ppuVar14 >> 0xc & 0xf))) {
        if ((param_4 & 0xffffffff) != 0) {
          lVar5 = ((uint)*ppuVar14 >> 0x1c) + param_4;
          fn_82F6A3F0((int)lVar5,(int)apcStack_100,10);
          param_3 = lVar5 + param_5;
          if (*apcStack_100[0] != '\0') {
            if (((uint)*ppuVar14 & 0x380000) != 0) {
              return 0;
            }
            iVar6 = stricmp(apcStack_100[0],0xffffffff820d3a94);
            if (iVar6 != 0) {
              iVar6 = stricmp(apcStack_100[0],0xffffffff820d8938);
              if (iVar6 != 0) {
                return 0;
              }
              if (*(int *)(param_1 + 0x38) != 0) {
                *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x1c) = 1;
              }
            }
          }
        }
        uVar4 = (uint)*ppuVar14 >> 0x13;
        uVar7 = (ulonglong)((uint)*ppuVar14 >> 0x16) & 0x3f;
        if ((uVar4 & 7) == 0) {
          iVar6 = *(int *)(param_1 + 0x150);
          uVar13 = 0;
          if (iVar6 != 0) {
            puVar9 = (uint *)(param_1 + 0x7c);
            do {
              if ((((ulonglong)(*puVar9 >> 5) & 0xf) == (param_3 & 0xffffffff)) &&
                 ((((uint)ppuVar11[uVar12 * 2 + 1] >> 0xc & 0xf ^ *puVar9) & 0x1f) == 0)) {
                return (ulonglong)*(uint *)(uVar13 * 0xc + param_1 + 0x80);
              }
              uVar13 = uVar13 + 1;
              puVar9 = puVar9 + 3;
            } while (uVar13 < *(uint *)(param_1 + 0x150));
          }
          uVar7 = (*(uint *)(param_1 + 0x154) + uVar7 & 0xfffffff) << 4 |
                  (ulonglong)(uint)(1 << (param_6 & 0x3f)) - 1 & 0xffffffff0000000f;
          *(uint *)(param_1 + 0x154) = *(uint *)(param_1 + 0x154) + 1;
LAB_82b4a620:
          if (iVar6 == 0x12) {
            return 0;
          }
          ppuVar11 = ppuVar11 + uVar12 * 2;
          if ((((uint)ppuVar11[1] & 0x80) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
            *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x1c) = 1;
          }
          if (((param_4 & 0xffffffff) == 0) &&
             (param_4 = ZEXT48(*ppuVar11), (param_3 & 0xffffffff) != 0)) {
            fn_82F6DCE0(acStack_f0,100,0xffffffff820d7c44,param_4,param_3);
            pcVar10 = acStack_f0;
            do {
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            param_4 = fn_82AE60E8(param_1,(uint)(pcVar10 + (3 - (int)acStack_f0)) & 0xfffffffc,0);
            pcVar10 = acStack_f0;
            do {
              cVar1 = *pcVar10;
              pcVar10[(int)param_4 - (int)acStack_f0] = cVar1;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
          }
          *(int *)((*(int *)(param_1 + 0x150) + 10) * 0xc + param_1) = (int)param_4;
          *(int *)(*(int *)(param_1 + 0x150) * 0xc + param_1 + 0x80) = (int)uVar7;
          iVar6 = *(int *)(param_1 + 0x150) * 0xc + param_1;
          *(uint *)(iVar6 + 0x7c) =
               (uint)ppuVar11[1] >> 0xc & 0xf | *(uint *)(iVar6 + 0x7c) & 0xffffffe0;
          iVar6 = *(int *)(param_1 + 0x150) * 0xc + param_1;
          *(uint *)(iVar6 + 0x7c) =
               (uint)((param_3 & 0xffffffff) << 5) & 0x1e0 | *(uint *)(iVar6 + 0x7c) & 0xfffffe1f;
          iVar6 = *(int *)(param_1 + 0x150) * 0xc + param_1;
          *(uint *)(iVar6 + 0x7c) = (param_7 & 1) << 0x12 | *(uint *)(iVar6 + 0x7c) & 0xfffbffff;
          if ((((*(uint *)(param_1 + 0x2c) & 0x10) != 0) &&
              ((*(uint *)(param_1 + 0x30) & 0xffff0000) != 0xffff0000)) &&
             ((uVar7 & 0xfffffff0) == 0x3e0)) {
            iVar6 = *(int *)(param_1 + 0x150) * 0xc + param_1;
            *(uint *)(iVar6 + 0x7c) = *(uint *)(iVar6 + 0x7c) | 0x40000;
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x8000;
          }
          *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
          return uVar7;
        }
        if ((param_3 & 0xffffffff) < ((ulonglong)uVar4 & 7)) {
          puVar2 = ppuVar11[uVar12 * 2 + 1];
          uVar8 = (ulonglong)((uint)puVar2 >> 8) & 0xf;
          if (((uint)puVar2 >> 8 & 0xf) == 0) {
            uVar8 = (ulonglong)(uint)(1 << (param_6 & 0x3f)) - 1;
          }
          else if (param_6 != ((uint)puVar2 >> 0x10 & 7)) {
            return (ulonglong)((uint)puVar2 >> 0xc) & 0x70;
          }
          iVar6 = *(int *)(param_1 + 0x150);
          uVar13 = 0;
          uVar3 = (uVar7 + param_3 & 0xfffffff) << 4;
          uVar7 = uVar3 | uVar8 & 0xffffffff0000000f;
          if (iVar6 != 0) {
            puVar9 = (uint *)(param_1 + 0x80);
            do {
              if ((ulonglong)*puVar9 == (uVar3 | uVar8 & 0xf)) {
                return uVar7;
              }
              uVar13 = uVar13 + 1;
              puVar9 = puVar9 + 3;
            } while (uVar13 < *(uint *)(param_1 + 0x150));
          }
          goto LAB_82b4a620;
        }
      }
      uVar12 = uVar12 + 1;
      ppuVar14 = ppuVar14 + 2;
    } while (uVar12 < uVar13);
  }
  return 0;
}
