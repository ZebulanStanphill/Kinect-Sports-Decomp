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

extern int fn_829632A0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_829644B8();
extern int fn_82964628();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82997B30(void *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  longlong lVar10;
  double dVar11;
  
  uVar8 = (ulonglong)*(uint *)((int)param_1 + 0xc);
  iVar2 = fn_82963998(0x74);
  if (iVar2 == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)fn_829632A0();
  }
  if (pvVar3 == (void *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = fn_82963A30(pvVar3,0x10000004,4,4,0);
    if (-1 < iVar2) {
      uVar6 = 0;
      uVar9 = 0xffffffff;
      if (*(int *)((int)param_1 + 8) != 0) {
        iVar2 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 4) ==
              *(int *)((int)param_1 + 0x84)) {
            *(uint *)(*(int *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 0x10) * 4 +
                     *(int *)((int)pvVar3 + 8)) = uVar6;
            *(undefined4 *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 4) =
                 *(undefined4 *)((int)param_1 + 0x88);
            *(undefined4 *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 0xc) = 0xffffffff;
            uVar9 = *(undefined4 *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 0x6c);
          }
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 4;
        } while (uVar6 < *(uint *)((int)param_1 + 8));
      }
      iVar2 = 0;
      uVar6 = 0;
      dVar11 = 0.0;
      do {
        iVar4 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x84),0,iVar2,dVar11);
        *(int *)(uVar6 + *(int *)((int)pvVar3 + 0x10)) = iVar4;
        if (*(int *)(uVar6 + *(int *)((int)pvVar3 + 0x10)) == -1) {
          iVar2 = -0x7ff8fff2;
          goto LAB_82997ba4;
        }
        iVar2 = iVar2 + 1;
        piVar1 = (int *)(uVar6 + *(int *)((int)pvVar3 + 0x10));
        uVar6 = uVar6 + 4;
        iVar4 = *(int *)(*piVar1 * 4 + *(int *)((int)param_1 + 0x14));
        *(undefined4 *)(iVar4 + 0x3c) = 0;
        *(undefined4 *)(iVar4 + 0x6c) = uVar9;
      } while (uVar6 < 0x10);
      iVar2 = fn_829644B8(param_1,pvVar3);
      if (-1 < iVar2) {
        if (uVar8 != 0) {
          iVar2 = 0;
          do {
            iVar4 = *(int *)(*(int *)((int)param_1 + 0x18) + iVar2);
            if ((((iVar4 != 0) && (uVar6 = *(uint *)(iVar4 + 0xc), uVar6 != 0)) &&
                (*(int *)(*(int *)(**(int **)(iVar4 + 0x10) * 4 + *(int *)((int)param_1 + 0x14)) + 4
                         ) == *(int *)((int)param_1 + 0x84))) && (uVar5 = 0, uVar6 != 0)) {
              do {
                iVar7 = 0;
                lVar10 = 4;
                do {
                  if (*(int *)(*(int *)(iVar4 + 0x10) + uVar5 * 4) ==
                      *(int *)(iVar7 + *(int *)((int)pvVar3 + 0x10))) {
                    *(undefined4 *)(*(int *)(iVar4 + 0x10) + uVar5 * 4) =
                         *(undefined4 *)(*(int *)((int)pvVar3 + 8) + iVar7);
                  }
                  iVar7 = iVar7 + 4;
                  lVar10 = lVar10 + -1;
                } while (lVar10 != 0);
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar6);
            }
            uVar8 = uVar8 - 1;
            iVar2 = iVar2 + 4;
          } while (uVar8 != 0);
        }
        return 0;
      }
    }
LAB_82997ba4:
    fn_82BA02A8();
    fn_829639F0((uint)pvVar3);
  }
  return iVar2;
}
