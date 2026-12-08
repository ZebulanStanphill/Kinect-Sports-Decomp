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
extern int fn_82AD2020();
extern int fn_82B25E80();
extern int fn_82B8AE98();
extern void fn_82B8F170();
extern void fn_82B8F1B0();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_82B29200(int param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar8;
  int iVar6;
  int iVar7;
  bool bVar9;
  int *piVar10;
  ulonglong uVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  
  uVar11 = 0;
  do {
    iVar6 = *(int *)((int)param_2 + 8);
    uVar15 = 0;
    if ((iVar6 == 0) || (bVar9 = true, *(int *)(iVar6 + 0xc) == 0)) {
      bVar9 = false;
    }
    if (((!bVar9) && (iVar6 != 0)) && (pvVar13 = *(void **)(iVar6 + 4), pvVar13 != (void *)0x0)) {
      if ((*(int *)((int)pvVar13 + 0xc) == 0) ||
         (bVar9 = true, *(int *)(*(int *)((int)pvVar13 + 0xc) + 8) == 0)) {
        bVar9 = false;
      }
      if ((!bVar9) && (cVar8 = fn_82B25E80(param_1,pvVar13,param_2,1), cVar8 != '\0')) {
        uVar15 = 1;
        param_2 = pvVar13;
      }
    }
    piVar10 = *(int **)((int)param_2 + 0xc);
    if ((piVar10 == (int *)0x0) || (bVar9 = true, piVar10[2] == 0)) {
      bVar9 = false;
    }
    if (((!bVar9) && (piVar10 != (int *)0x0)) && (iVar6 = *piVar10, iVar6 != 0)) {
      if ((*(int *)(iVar6 + 8) == 0) || (bVar9 = true, *(int *)(*(int *)(iVar6 + 8) + 0xc) == 0)) {
        bVar9 = false;
      }
      if ((!bVar9) && (cVar8 = fn_82B25E80(param_1,param_2,iVar6,1), cVar8 != '\0')) {
        uVar15 = 1;
      }
    }
    if (param_2 != (void *)(-(uint)((*(uint *)(param_1 + 4) & 1) == 0) & *(uint *)(param_1 + 4))) {
      puVar12 = (uint *)((int)param_2 + 0x30);
      if (((((*(uint *)((int)param_2 + 0x30) >> 0x13 & 1) == 0) &&
           ((*(uint *)((int)param_2 + 0x14) & 1) != 0)) &&
          ((*(uint *)((int)param_2 + 0x1c) & 1) != 0)) &&
         ((*(uint *)((int)param_2 + 0x24) & 1) != 0)) {
        puVar14 = *(undefined4 **)((int)param_2 + 0xc);
        if ((puVar14 == (undefined4 *)0x0) || (bVar9 = true, puVar14[2] == 0)) {
          bVar9 = false;
        }
        if (bVar9) {
          uVar11 = fn_82AA66A8(param_1,0x12c0);
          return uVar11;
        }
        pvVar13 = (void *)0x0;
        if (puVar14 != (undefined4 *)0x0) {
          pvVar13 = (void *)*puVar14;
        }
        if (pvVar13 != param_2) {
          if (pvVar13 != (void *)0x0) {
            if (((*(uint *)((int)param_2 + 0x30) >> 0x15 & 1) != 0) &&
               ((*(uint *)((int)pvVar13 + 0x30) >> 0x15 & 1) != 0)) goto LAB_82b295c4;
            puVar14 = (undefined4 *)((int)param_2 + 8);
            pvVar1 = *(void **)((int)param_2 + 8);
            while (pvVar1 != (void *)0x0) {
              pvVar2 = *(void **)((int)pvVar1 + 4);
              for (piVar10 = *(int **)((int)pvVar2 + 0xc); piVar10 != (int *)0x0;
                  piVar10 = (int *)piVar10[2]) {
                if (pvVar13 == (void *)*piVar10) {
                  bVar9 = true;
                  goto LAB_82b29410;
                }
              }
              bVar9 = false;
LAB_82b29410:
              if (bVar9) {
                fn_82B8F1B0(pvVar2,param_2);
              }
              else {
                fn_82B8F170(pvVar2,pvVar1,pvVar13);
              }
              iVar6 = fn_82AD2020(param_1,pvVar2);
              if (iVar6 != 0) {
                uVar3 = *(uint *)(iVar6 + 8);
                iVar7 = fn_82ABDD90(param_1,uVar3 >> 7 & 0x7f,uVar3 >> 0x13 & 7,uVar3 >> 0xe & 7);
                piVar10 = (int *)(iVar7 + iVar6 + -0x10);
                if ((void *)*piVar10 == param_2) {
                  *piVar10 = (int)pvVar13;
                }
                if (bVar9) {
                  uVar3 = *(uint *)(iVar6 + 8) >> 7 & 0x7f;
                  if (uVar3 == 0x57) {
                    uVar11 = fn_82AA66A8(param_1,0xdac,0xffffffff820d7f64);
                    return uVar11;
                  }
                  if (uVar3 == 0x5a) {
                    fn_82B8AE98(param_1,iVar6);
                  }
                }
              }
              if ((void *)*puVar14 == pvVar1) {
                puVar14 = (undefined4 *)((int)pvVar1 + 0xc);
              }
              pvVar1 = (void *)*puVar14;
            }
            for (uVar3 = *(uint *)(param_1 + 4); ((uVar3 & 1) == 0 && (uVar3 != 0));
                uVar3 = *(uint *)((uVar3 & 0xfffffffe) + 4)) {
              if ((*(int *)(uVar3 + 0xc) == 0) ||
                 (bVar9 = true, *(int *)(*(int *)(uVar3 + 0xc) + 8) == 0)) {
                bVar9 = false;
              }
              if ((!bVar9) && (iVar6 = fn_82AD2020(param_1,uVar3), iVar6 != 0)) {
                uVar4 = *(uint *)(iVar6 + 8);
                iVar7 = fn_82ABDD90(param_1,uVar4 >> 7 & 0x7f,uVar4 >> 0x13 & 7,uVar4 >> 0xe & 7);
                piVar10 = (int *)(iVar7 + iVar6 + -0x10);
                if ((void *)*piVar10 == param_2) {
                  *piVar10 = (int)pvVar13;
                }
              }
            }
            fn_82B8F1B0(param_2,pvVar13);
          }
          if ((*puVar12 >> 0x15 & 1) != 0) {
            *(uint *)((int)pvVar13 + 0x30) = *(uint *)((int)pvVar13 + 0x30) | 0x200000;
          }
          puVar5 = (uint *)((uint)param_2 & 0xfffffffe);
          uVar15 = 1;
          *(uint *)(puVar5[1] & 0xfffffffe) = *puVar5;
          *(uint *)(*puVar5 & 0xfffffffe) = puVar5[1];
          *(void **)((int)param_2 + 0x50) = pvVar13;
          *puVar12 = *puVar12 | 0x400000;
          param_2 = pvVar13;
        }
      }
    }
LAB_82b295c4:
    uVar11 = uVar11 | uVar15;
    if ((uVar15 == 0) || (param_2 == (void *)0x0)) {
      return uVar11;
    }
  } while( true );
}
