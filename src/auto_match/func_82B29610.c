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

extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABE0E8();
extern unsigned char fn_82B170D8();
extern int fn_82B17130();
extern void fn_82B17520();
extern unsigned char fn_82B175C8();
extern int fn_82B26678();
extern int fn_82B268A0();
extern int fn_82B28C98();
extern int fn_82B8D5B0();
extern int fn_82B8DEE8();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_82B29610(void *param_1)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  uchar uVar8;
  int iVar7;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  int *piVar14;
  longlong lVar13;
  
  uVar11 = 0;
  bVar4 = false;
  for (uVar1 = *(uint *)((int)param_1 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
    if ((*(uint *)(uVar1 + 0x30) >> 0x13 & 1) != 0) {
      for (iVar6 = *(int *)(uVar1 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
        if ((*(uint *)(*(int *)(iVar6 + 4) + 0x24) & 1) == 0) {
          iVar7 = (*(uint *)(*(int *)(iVar6 + 4) + 0x20) & 0xfffffffe) - 0x28;
        }
        else {
          iVar7 = 0;
        }
        if ((*(uint *)(iVar7 + 8) & 0x3f80) != 0x2b80) {
          uVar5 = fn_82B26678(param_1,iVar7);
          piVar14 = (int *)(*(int *)(uVar1 + 0x74) + 0x10);
          uVar11 = uVar5 & 0xff | uVar11;
          if (*(int *)(*(int *)(uVar1 + 0x74) + 0x10) != 0) {
            for (; piVar14 != (int *)0x0; piVar14 = (int *)piVar14[1]) {
              if (((*(uint *)(*piVar14 + 0x30) >> 0x16 & 1) == 0) &&
                 ((*(uint *)(*piVar14 + 0x30) >> 0x14 & 1) != 0)) {
                uVar5 = fn_82B26678(param_1,iVar7);
                uVar11 = uVar5 & 0xff | uVar11;
              }
            }
          }
        }
      }
    }
    for (iVar6 = *(int *)(uVar1 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
      uVar5 = (ulonglong)*(uint *)(uVar1 + 0x30) & 0x7ffff;
      if ((*(uint *)(((int)(uVar5 >> 5) + 1) * 4 + *(int *)(*(int *)(iVar6 + 4) + 0x28)) &
          1 << ((uint)uVar5 & 0x1f)) != 0) {
        bVar4 = true;
        break;
      }
    }
  }
  if (((bVar4) || ((*(uint *)((int)param_1 + 0x28) & 0x102084) != 0)) ||
     ((*(uint *)((int)param_1 + 0x2c) & 0x200) != 0)) {
    for (uVar1 = *(uint *)((int)param_1 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
        uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
      for (pvVar2 = *(void **)(uVar1 + 0x1c); (((uint)pvVar2 & 1) == 0 && (pvVar2 != (void *)0x0));
          pvVar2 = *(void **)(((uint)pvVar2 & 0xfffffffe) + 0x28)) {
        if ((*(uint *)((int)pvVar2 + 8) & 0x3f80) == 0x3b80) {
          for (iVar6 = *(int *)((int)pvVar2 + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
            iVar7 = *(int *)(iVar6 + 0x10);
            if (iVar7 != 0) {
              if ((*(uint *)(iVar7 + 8) & 0x3f80) == 0x3b00) {
                iVar7 = *(int *)(*(int *)(iVar7 + 0x30) + 0xc);
                if ((*(uint *)(iVar7 + 8) & 0x3f80) != 0x1b80) {
                  uVar11 = fn_82AA66A8(param_1,0x12c0);
                  return uVar11;
                }
                fn_82B8D5B0(param_1,*(undefined4 *)(iVar7 + 0x2c),0);
              }
              else {
                fn_82B8DEE8(param_1,iVar6);
              }
            }
          }
          uVar5 = fn_82B268A0(param_1,pvVar2);
          uVar11 = uVar5 & 0xff | uVar11;
        }
        uVar10 = *(uint *)((int)pvVar2 + 8) >> 7 & 0x7f;
        if (((((uVar10 == 0x56) || (uVar10 == 0x57)) || (uVar10 == 0x59)) ||
            ((uVar10 == 0x5a || (uVar10 == 0x54)))) || (bVar3 = false, uVar10 == 0x55)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar10 = *(uint *)((int)pvVar2 + 8);
          iVar6 = fn_82ABDD90((int)param_1,uVar10 >> 7 & 0x7f,uVar10 >> 0x13 & 7,uVar10 >> 0xe & 7);
          if ((*(uint *)((int)pvVar2 + iVar6 + -8) & 3) != 0) {
            fn_82B8D5B0(param_1,*(uint *)((int)pvVar2 + iVar6 + -0xc) & 0xfffffffc,0);
            uVar5 = fn_82B268A0(param_1,pvVar2);
            uVar11 = uVar5 & 0xff | uVar11;
          }
        }
        iVar6 = fn_82B17130(pvVar2,param_1);
        if (iVar6 != 0) {
          uVar10 = 0;
          if (*(int *)(iVar6 + 4) != 0) {
            puVar12 = (undefined4 *)(iVar6 + 4);
            do {
              puVar12 = puVar12 + 1;
              fn_82B8D5B0(param_1,*puVar12,0);
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar6 + 4));
          }
          uVar5 = fn_82B268A0(param_1,pvVar2);
          uVar11 = uVar5 & 0xff | uVar11;
        }
        uVar8 = fn_82B170D8((int)pvVar2);
        if (uVar8 != '\0') {
          if (((*(uint *)((int)pvVar2 + 8) & 0x3f80) != 0x3000) ||
             (bVar3 = true, (*(uint *)((int)pvVar2 + 8) & 0x380000) < 0x80001)) {
            bVar3 = false;
          }
          iVar6 = *(int *)((0xc - (uint)!bVar3) * 4 + (int)pvVar2);
          uVar8 = fn_82B175C8(param_1,pvVar2,*(void **)(iVar6 + 0xc),0);
          if (uVar8 == '\0') {
            fn_82B8D5B0(param_1,iVar6,0);
            uVar5 = fn_82B268A0(param_1,pvVar2);
            uVar11 = uVar5 & 0xff | uVar11;
          }
        }
        if ((*(uint *)((int)pvVar2 + 8) & 0x3f80) == 0x3380) {
          iVar6 = fn_82ABDD90((int)param_1,0x67,*(uint *)((int)pvVar2 + 8) >> 0x13 & 7,0);
          iVar6 = *(int *)((int)pvVar2 + iVar6 + -4);
          if ((5 < iVar6) && (iVar6 < 0xf)) {
            puVar12 = (undefined4 *)((int)pvVar2 + 0x28);
            for (uVar10 = 0; uVar10 < (*(uint *)((int)pvVar2 + 8) >> 0x13 & 7); uVar10 = uVar10 + 1)
            {
              puVar12 = puVar12 + 1;
              fn_82B8D5B0(param_1,*puVar12,0);
            }
            uVar5 = fn_82B268A0(param_1,pvVar2);
            uVar11 = uVar5 & 0xff | uVar11;
          }
        }
      }
      if (bVar4) {
        iVar6 = *(int *)(uVar1 + 8);
LAB_82b29a80:
        if (iVar6 != 0) {
          uVar5 = (ulonglong)*(uint *)(uVar1 + 0x30) & 0x7ffff;
          if ((*(uint *)(((int)(uVar5 >> 5) + 1) * 4 + *(int *)(*(int *)(iVar6 + 4) + 0x28)) &
              1 << ((uint)uVar5 & 0x1f)) == 0) goto code_r0x82b29ab8;
          fn_82B28C98(param_1,uVar1,0x10);
          uVar10 = *(uint *)((int)param_1 + 4);
          *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) | 8;
          for (; ((uVar10 & 1) == 0 && (uVar10 != 0)); uVar10 = *(uint *)((uVar10 & 0xfffffffe) + 4)
              ) {
            if ((*(uint *)(uVar10 + 0x30) >> 0x1e & 1) != 0) {
              for (piVar14 = *(int **)(uVar10 + 0xc); piVar14 != (int *)0x0;
                  piVar14 = (int *)piVar14[2]) {
                if ((*(uint *)(*piVar14 + 0x30) >> 0x1e & 1) == 0) {
                  if ((*(uint *)(uVar10 + 0x24) & 1) == 0) {
                    uVar9 = *(uint *)(uVar10 + 0x20) & 0xfffffffe;
                    if ((uVar9 - 0x28 != 0) && ((*(uint *)(uVar9 - 0x20) & 0x3f80) == 0x2d00)) {
                      fn_82B8D5B0(param_1,*(undefined4 *)(uVar9 + 4),0);
                      uVar5 = fn_82B268A0(param_1,uVar9 - 0x28);
                      uVar11 = uVar5 & 0xff | uVar11;
                    }
                  }
                  break;
                }
              }
            }
          }
          for (uVar10 = *(uint *)((int)param_1 + 4); ((uVar10 & 1) == 0 && (uVar10 != 0));
              uVar10 = *(uint *)((uVar10 & 0xfffffffe) + 4)) {
            if ((*(uint *)(uVar10 + 0x30) >> 0x1e & 1) != 0) {
              *(uint *)(uVar10 + 0x30) = *(uint *)(uVar10 + 0x30) & 0xbfffffff;
            }
          }
          *(int *)((int)param_1 + 0x28) = *(int *)((int)param_1 + 0x28) + -8;
        }
      }
    }
  }
  do {
    bVar4 = false;
    for (uVar1 = *(uint *)((int)param_1 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
        uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
      for (piVar14 = *(int **)(uVar1 + 0xc); piVar14 != (int *)0x0; piVar14 = (int *)piVar14[2]) {
        iVar6 = *piVar14;
        if ((*(uint *)(iVar6 + 0x30) >> 0x13 & 1) != 0) {
          if ((*(uint *)(uVar1 + 0x24) & 1) == 0) {
            lVar13 = ((ulonglong)*(uint *)(uVar1 + 0x20) & 0xfffffffe) - 0x28;
          }
          else {
            lVar13 = 0;
          }
          iVar7 = fn_82ABE0E8(lVar13,param_1);
          if (iVar7 == 5) {
            uVar9 = *(uint *)(uVar1 + 0x30);
            uVar10 = uVar1;
            while (((uVar9 >> 0x13 & 1) == 0 && (uVar10 = *(uint *)(uVar10 + 0x34), uVar10 != 0))) {
              uVar9 = *(uint *)(uVar10 + 0x30);
            }
            uVar9 = 1;
            if ((uVar10 != 0) && (uVar9 = (*(uint *)(uVar10 + 0x78) & 7) + 1, 4 < uVar9)) {
              fn_82B17520(param_1,(void *)lVar13);
              uVar11 = 1;
              uVar9 = 4;
            }
            if ((*(uint *)(iVar6 + 0x78) & 7) < uVar9) {
              bVar4 = true;
              *(uint *)(iVar6 + 0x78) = uVar9 & 7 | *(uint *)(iVar6 + 0x78) & 0xfffffff8;
            }
          }
          break;
        }
      }
    }
    if (!bVar4) {
      return uVar11;
    }
  } while( true );
code_r0x82b29ab8:
  iVar6 = *(int *)(iVar6 + 0xc);
  goto LAB_82b29a80;
}
