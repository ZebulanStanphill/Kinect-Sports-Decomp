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

extern void fn_82D00FB0();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

longlong fn_82D01D88(int *param_1)

{
  longlong lVar1;
  undefined4 *puVar3;
  ulonglong uVar2;
  ulonglong uVar4;
  undefined4 *puVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int *piVar9;
  int *piVar13;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int *piVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  
  piVar14 = (int *)param_1[3];
  piVar9 = param_1 + 3;
  if (piVar14 == (int *)0x0) {
    lVar1 = 0;
  }
  else {
    uVar17 = 0;
    do {
      uVar18 = uVar17;
      piVar14 = (int *)*piVar14;
      uVar17 = uVar18 + 1;
    } while (piVar14 != (int *)0x0);
    lVar1 = (uVar17 & 0x3fffffff) << 2;
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0xc] + 0x18))((int *)param_1[0xc],lVar1);
    if (puVar3 != (undefined4 *)0x0) {
      piVar14 = (int *)*piVar9;
      if (piVar14 != (int *)0x0) {
        piVar13 = puVar3 + -1;
        do {
          piVar13 = piVar13 + 1;
          *piVar13 = (int)piVar14;
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
      if (1 < (int)uVar17) {
        fn_82D00FB0(puVar3,0,(int)uVar18,-0x7d2febe8);
      }
      puVar5 = (undefined4 *)*param_1;
      trapWord(6,(ulonglong)(uint)param_1[1],0);
      uVar18 = ((ulonglong)(uint)param_1[9] - (ulonglong)(uint)param_1[8] & 0xffffffff) /
               (ulonglong)(uint)param_1[1];
      for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        uVar18 = uVar18 + 1;
      }
      lVar16 = (uVar18 & 0x3fffffff) * 4;
      uVar2 = (**(code **)(*(int *)param_1[0xc] + 0x18))((int *)param_1[0xc],lVar16);
      if ((uVar2 & 0xffffffff) != 0) {
        piVar14 = (int *)*param_1;
        uVar10 = 0;
        if (piVar14 != (int *)0x0) {
          lVar7 = uVar2 - 4;
          do {
            lVar7 = lVar7 + 4;
            *(int *)lVar7 = (int)piVar14;
            uVar10 = uVar10 + 1;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        uVar15 = param_1[8];
        if (uVar15 < (uint)param_1[9]) {
          lVar7 = (uVar10 & 0x3fffffff) * 4 + uVar2 + -4;
          do {
            lVar7 = lVar7 + 4;
            *(uint *)lVar7 = uVar15;
            uVar15 = uVar15 + param_1[1];
          } while (uVar15 < (uint)param_1[9]);
        }
        param_1[9] = 0;
        param_1[8] = 0;
        if (1 < (int)uVar18) {
          fn_82D00FB0((void *)uVar2,0,(int)uVar18 + -1,-0x7d2febe8);
        }
        uVar4 = lVar16 + uVar2;
        lVar7 = 0;
        uVar10 = 0;
        uVar18 = uVar2;
        puVar5 = puVar3;
        if ((uVar17 & 0xffffffff) != 0) {
          do {
            if ((uVar4 & 0xffffffff) <= (uVar18 & 0xffffffff)) break;
            piVar14 = (int *)*puVar5;
            uVar15 = piVar14[2];
            uVar6 = param_1[1] * piVar14[3] + uVar15;
            do {
              if ((uVar15 != *(uint *)uVar18) || (uVar6 <= uVar15)) break;
              uVar18 = uVar18 + 4;
              uVar15 = param_1[1] + uVar15;
            } while ((uVar18 & 0xffffffff) < (uVar4 & 0xffffffff));
            if (uVar15 == uVar6) {
              lVar7 = lVar7 + 1;
              uVar11 = uVar18 + ((ulonglong)(uint)piVar14[3] & 0x3fffffff) * -4;
              *piVar14 = param_1[4];
              param_1[4] = (int)piVar14;
              *puVar5 = 0;
              if ((uVar11 & 0xffffffff) < (uVar18 & 0xffffffff)) {
                lVar8 = uVar11 - 4;
                for (lVar12 = (((uVar18 - uVar11) - 1 & 0xffffffff) >> 2) + 1; lVar12 != 0;
                    lVar12 = lVar12 + -1) {
                  lVar8 = lVar8 + 4;
                  *(undefined4 *)lVar8 = 0;
                }
              }
            }
            else if ((uVar18 & 0xffffffff) < (uVar4 & 0xffffffff)) {
              do {
                if (uVar6 <= *(uint *)uVar18) break;
                uVar18 = uVar18 + 4;
              } while ((uVar18 & 0xffffffff) < (uVar4 & 0xffffffff));
            }
            uVar10 = uVar10 + 1;
            puVar5 = puVar5 + 1;
          } while ((uVar10 & 0xffffffff) < (uVar17 & 0xffffffff));
        }
        puVar5 = puVar3;
        uVar18 = uVar17 & 0xffffffff;
        while (uVar18 != 0) {
          piVar14 = (int *)*puVar5;
          if (piVar14 != (int *)0x0) {
            *piVar9 = (int)piVar14;
            piVar9 = piVar14;
          }
          puVar5 = puVar5 + 1;
          uVar17 = uVar17 - 1;
          uVar18 = uVar17;
        }
        *piVar9 = 0;
        piVar14 = param_1;
        if ((uVar2 & 0xffffffff) < (uVar4 & 0xffffffff)) {
          lVar8 = (((uVar4 - uVar2) - 1 & 0xffffffff) >> 2) + 1;
          uVar17 = uVar2;
          do {
            piVar9 = (int *)*(undefined4 *)uVar17;
            if (piVar9 != (int *)0x0) {
              *piVar14 = (int)piVar9;
              piVar14 = piVar9;
            }
            uVar17 = uVar17 + 4;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
        *piVar14 = 0;
        (**(code **)(*(int *)param_1[0xc] + 0x1c))((int *)param_1[0xc],uVar2,lVar16);
        (**(code **)(*(int *)param_1[0xc] + 0x1c))((int *)param_1[0xc],puVar3,lVar1);
        param_1[2] = 0;
        return lVar7;
      }
      (**(code **)(*(int *)param_1[0xc] + 0x1c))((int *)param_1[0xc],puVar3,lVar1);
    }
    lVar1 = -1;
  }
  return lVar1;
}
