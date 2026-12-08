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

extern int ABS();
extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82904070();
extern int fn_82904370();

/* WARNING: Inlined function: __savegprlr_19 */

uint fn_829072C8(int param_1,undefined8 param_2,longlong param_3,longlong param_4,int *param_5,
                ulonglong param_6)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  int *piVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined4 uStack_94;
  undefined8 uStack_90;
  
  dVar19 = 0.0;
  lVar14 = 0;
  bVar2 = true;
  bVar3 = true;
  uVar16 = 0;
  if ((param_6 & 0xffffffff) != 0) {
    dVar20 = 1.0;
    lVar17 = param_4;
    bVar2 = true;
    bVar3 = true;
    do {
      iVar5 = fn_82904070(param_1,*(undefined4 *)lVar17,&uStack_90);
      if (iVar5 < 0) break;
      if (uStack_90 != dVar19) {
        bVar2 = false;
      }
      if (uStack_90 != dVar20) {
        bVar3 = false;
      }
      uVar16 = uVar16 + 1;
      lVar17 = lVar17 + 4;
    } while ((uVar16 & 0xffffffff) < (param_6 & 0xffffffff));
  }
  if (((uVar16 & 0xffffffff) == (param_6 & 0xffffffff)) && ((bVar2 || (bVar3)))) {
    lVar14 = (param_6 & 0x3fffffff) << 2;
    fn_8265C940((int)lVar14,0x24810000);
    if (lVar14 != 0) {
      if ((param_6 & 0xffffffff) != 0) {
        lVar17 = lVar14 + -4;
        uVar16 = param_6;
        do {
          if (bVar2) {
            uVar12 = *(undefined4 *)(param_1 + 0x24);
          }
          else {
            uVar12 = *(undefined4 *)(param_1 + 0x20);
          }
          lVar17 = lVar17 + 4;
          *(undefined4 *)lVar17 = uVar12;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
        if ((param_6 & 0xffffffff) != 0) {
          lVar17 = param_3 + -4;
          uVar16 = param_6;
          uVar10 = param_6 & 0xffffffff;
          while (uVar10 != 0) {
            lVar17 = lVar17 + 4;
            *(undefined4 *)lVar17 = 0xffffffff;
            uVar16 = uVar16 - 1;
            uVar10 = uVar16;
          }
        }
      }
      uVar7 = 0;
      uVar16 = param_6 & 0xffffffff000fffff | 0x10000000;
      lVar17 = lVar14;
LAB_829076e8:
      uVar6 = fn_82904370(param_1,param_2,uVar16,param_3,lVar17,0,uVar7);
      if ((int)uVar6 < 0) goto LAB_82907844;
      goto LAB_82907704;
    }
  }
  else {
    uVar10 = 1;
    if (1 < (param_6 & 0xffffffff)) {
      piVar13 = param_5;
      do {
        piVar13 = piVar13 + 1;
        if (*param_5 != *piVar13) break;
        uVar10 = uVar10 + 1;
      } while ((uVar10 & 0xffffffff) < (param_6 & 0xffffffff));
    }
    dVar20 = uStack_90;
    if (((uVar16 & 0xffffffff) == (param_6 & 0xffffffff)) &&
       (iVar5 = fn_82904070(param_1,*param_5,&uStack_90), dVar20 = uStack_90, -1 < iVar5)) {
      uVar1 = (uint)uStack_90;
      dVar20 = (double)(longlong)(int)uVar1;
      if (1e-06 <= ABS(uStack_90 - (double)(longlong)dVar20)) {
        if (1e-06 <= ABS(ABS(uStack_90) - 0.5)) goto LAB_8290770c;
        if ((param_6 & 0xffffffff) != 0) {
          lVar17 = param_3 + -4;
          uVar16 = param_6;
          uVar10 = param_6 & 0xffffffff;
          while (uVar10 != 0) {
            lVar17 = lVar17 + 4;
            *(undefined4 *)lVar17 = 0xffffffff;
            uVar16 = uVar16 - 1;
            uVar10 = uVar16;
          }
        }
        dVar21 = uStack_90;
        uStack_90 = dVar20;
        uVar6 = fn_82904370(param_1,param_2,param_6 & 0xfffff | 0x10700000,param_3,param_4,0,4);
        if ((int)uVar6 < 0) goto LAB_82907844;
        if (dVar19 <= dVar21) {
          uVar7 = 4;
LAB_829076e4:
          uVar16 = param_6 & 0xfffff | 0x10300000;
          lVar17 = param_3;
          goto LAB_829076e8;
        }
      }
      else {
        uVar8 = 0;
        uVar10 = ((ulonglong)uVar1 ^ (longlong)((int)uVar1 >> 0x1f)) -
                 (longlong)((int)uVar1 >> 0x1f);
        uVar15 = 0;
        uVar16 = uVar10;
        if (uVar10 == 0) {
LAB_829074bc:
          uVar11 = 0;
        }
        else {
          do {
            uVar11 = uVar15;
            uVar15 = uVar16 & 1;
            uVar16 = (uVar16 & 0xffffffff) >> 1;
            uVar8 = uVar15 + uVar8;
            uVar15 = uVar11 + 1;
          } while (uVar16 != 0);
          if ((uVar11 + 1 & 0xffffffff) == 0) goto LAB_829074bc;
        }
        lVar14 = uVar8 - 1;
        if ((uVar8 & 0xffffffff) == 0) {
          lVar14 = 0;
        }
        uVar11 = lVar14 + uVar11;
        if ((int)uVar1 < 0) {
          uVar11 = uVar11 + param_6;
        }
        if (((*(uint *)(*(int *)(param_1 + 8) + 0x6c) & 0x1000000) == 0) ||
           (uVar16 = param_6, (*(uint *)(param_1 + 0x14) & 0x20) == 0)) {
          iVar5 = *(int *)(*(int *)(param_1 + 8) + 100);
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          uVar16 = ((longlong)iVar5 * (longlong)(int)param_6 & 0x7fffffffU) << 1;
        }
        if ((uVar16 + 1 & 0xffffffff) < (uVar11 & 0xffffffff)) goto LAB_8290770c;
        lVar14 = (param_6 & 0x3fffffff) << 2;
        uStack_90 = dVar20;
        fn_8265C940((int)lVar14,0x24810000);
        if (lVar14 == 0) goto LAB_82907720;
        if ((param_6 & 0xffffffff) != 0) {
          lVar17 = lVar14 + -4;
          uVar16 = param_6;
          do {
            lVar17 = lVar17 + 4;
            *(undefined4 *)lVar17 = *(undefined4 *)(param_1 + 0x20);
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        if ((param_6 & 0xffffffff) != 0) {
          lVar17 = param_3 + -4;
          uVar16 = param_6;
          uVar15 = param_6 & 0xffffffff;
          while (uVar15 != 0) {
            lVar17 = lVar17 + 4;
            *(undefined4 *)lVar17 = 0xffffffff;
            uVar16 = uVar16 - 1;
            uVar15 = uVar16;
          }
        }
        uVar16 = param_6 & 0xfffff;
        uVar15 = uVar16 | 0x10000000;
        uVar6 = fn_82904370(param_1,param_2,uVar15,param_3,lVar14,0,0);
        if ((int)uVar6 < 0) goto LAB_82907844;
        if ((uVar10 & 0xffffffff) != 0) {
          if ((param_6 & 0xffffffff) != 0) {
            lVar17 = lVar14 + -4;
            uVar8 = param_6;
            uVar11 = param_6 & 0xffffffff;
            while (uVar11 != 0) {
              lVar17 = lVar17 + 4;
              *(undefined4 *)lVar17 = 0xffffffff;
              uVar8 = uVar8 - 1;
              uVar11 = uVar8;
            }
          }
          uVar7 = 0;
          lVar17 = 0;
          while ((uVar6 = fn_82904370(param_1,param_2,uVar15,lVar14,param_4,lVar17,uVar7),
                 -1 < (int)uVar6 &&
                 (((uVar10 & 1) == 0 ||
                  (uVar6 = fn_82904370(param_1,param_2,uVar16 | 0x20500000,param_3,param_3,lVar14,0)
                  , -1 < (int)uVar6))))) {
            uVar10 = (uVar10 & 0xffffffff) >> 1;
            if (uVar10 == 0) goto LAB_82907654;
            uVar7 = 4;
            uVar15 = uVar16 | 0x20500000;
            param_4 = lVar14;
            lVar17 = lVar14;
          }
          goto LAB_82907844;
        }
LAB_82907654:
        if ((int)uVar1 < 0) {
          uVar7 = 0;
          goto LAB_829076e4;
        }
      }
LAB_82907704:
      uVar6 = 0;
      goto LAB_82907844;
    }
LAB_8290770c:
    uStack_90 = dVar20;
    lVar14 = (param_6 & 0x1fffffff) << 3;
    fn_8265C940((int)lVar14,0x24810000);
    if (lVar14 != 0) {
      puVar9 = &uStack_94;
      lVar18 = 2;
      lVar17 = lVar14;
      do {
        puVar9 = puVar9 + 1;
        *puVar9 = (int)lVar17;
        lVar17 = lVar17 + (param_6 & 0x3fffffff) * 4;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
      iVar5 = (*((unsigned int *)(&(uStack_90)) + 0));
      if ((param_6 & 0xffffffff) != 0) {
        puVar9 = (undefined4 *)((*((unsigned int *)(&(uStack_90)) + 0)) + -4);
        uVar16 = param_6;
        uVar10 = param_6 & 0xffffffff;
        while (uVar10 != 0) {
          puVar9 = puVar9 + 1;
          *puVar9 = 0xffffffff;
          uVar16 = uVar16 - 1;
          uVar10 = uVar16;
        }
      }
      iVar4 = (*((unsigned int *)(&(uStack_90)) + 1));
      if ((param_6 & 0xffffffff) != 0) {
        puVar9 = (undefined4 *)((*((unsigned int *)(&(uStack_90)) + 1)) + -4);
        uVar16 = param_6;
        uVar10 = param_6 & 0xffffffff;
        while (uVar10 != 0) {
          puVar9 = puVar9 + 1;
          *puVar9 = 0xffffffff;
          uVar16 = uVar16 - 1;
          uVar10 = uVar16;
        }
        if ((param_6 & 0xffffffff) != 0) {
          lVar17 = param_3 + -4;
          uVar16 = param_6;
          uVar10 = param_6 & 0xffffffff;
          while (uVar10 != 0) {
            lVar17 = lVar17 + 4;
            *(undefined4 *)lVar17 = 0xffffffff;
            uVar16 = uVar16 - 1;
            uVar10 = uVar16;
          }
        }
      }
      param_6 = param_6 & 0xfffff;
      uVar6 = fn_82904370(param_1,param_2,param_6 | 0x10600000,(*((unsigned int *)(&(uStack_90)) + 0)),param_4,0,0);
      if ((-1 < (int)uVar6) &&
         (uVar6 = fn_82904370(param_1,param_2,param_6 | 0x20500000,iVar4,param_5,iVar5,0),
         -1 < (int)uVar6)) {
        uVar6 = fn_82904370(param_1,param_2,param_6 | 0x10500000,param_3,iVar4,0,4);
        uVar6 = (int)uVar6 >> 0x1f & uVar6;
      }
      goto LAB_82907844;
    }
  }
LAB_82907720:
  uVar6 = 0x8007000e;
LAB_82907844:
  fn_8265C990((int)lVar14,0x24810000);
  return uVar6;
}
