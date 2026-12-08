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

extern unsigned __int64 fn_829632F0();
extern unsigned __int64 fn_829640A0();
extern int fn_82964628();
extern int fn_829646C8();
extern int fn_82964868();
extern int fn_82966400();
extern int fn_8296BD78();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_8296C2D8(void *param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar6;
  undefined8 uVar5;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  double dVar14;
  
  iVar6 = fn_82964868((int)param_1,param_2);
  if (iVar6 == -1) {
LAB_8296c2fc:
    uVar5 = 0xffffffff8007000e;
  }
  else {
    iVar6 = *(int *)(iVar6 * 4 + *(int *)((int)param_1 + 0x18));
    fn_829632F0(iVar6,param_2);
    uVar10 = (ulonglong)*(uint *)(param_2 + 0xc);
    uVar13 = 0;
    if (uVar10 != 0) {
      puVar1 = *(uint **)(param_2 + 0x10);
      lVar11 = 0;
      uVar9 = (ulonglong)*puVar1;
      do {
        iVar7 = fn_82966400(param_1,(int)uVar9,*(int *)((int)lVar11 + (int)puVar1));
        if (iVar7 == 0) break;
        uVar13 = uVar13 + 1;
        lVar11 = lVar11 + 4;
      } while ((uVar13 & 0xffffffff) < (uVar10 & 0xffffffff));
    }
    if ((uVar13 & 0xffffffff) != (uVar10 & 0xffffffff)) {
      iVar7 = fn_829646C8((int)param_1,(uint)uVar10 & 0xfffff | 0x10000000,-1,-1);
      if (iVar7 == -1) goto LAB_8296c2fc;
      puVar2 = *(undefined4 **)(iVar7 * 4 + *(int *)((int)param_1 + 0x18));
      fn_829632F0((int)puVar2,param_2);
      uVar12 = 0;
      if (*(int *)(iVar6 + 0xc) != 0) {
        iVar7 = 0;
        dVar14 = 0.0;
        do {
          *(undefined4 *)(iVar7 + puVar2[4]) = *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x10));
          iVar8 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),-1,-1,dVar14);
          *(int *)(iVar7 + puVar2[2]) = iVar8;
          *(int *)(iVar7 + *(int *)(iVar6 + 0x10)) = iVar8;
          if (*(int *)(iVar7 + *(int *)(iVar6 + 0x10)) == -1) goto LAB_8296c2fc;
          fn_829640A0(*(int *)(*(int *)(iVar7 + *(int *)(iVar6 + 0x10)) * 4 +
                              *(int *)((int)param_1 + 0x14)),
                      *(uint *)(*(int *)(iVar7 + *(int *)(param_2 + 0x10)) * 4 +
                               *(int *)((int)param_1 + 0x14)));
          uVar12 = uVar12 + 1;
          *(undefined4 *)
           (*(int *)(*(int *)(iVar7 + *(int *)(iVar6 + 0x10)) * 4 + *(int *)((int)param_1 + 0x14)) +
           0x14) = *(undefined4 *)
                    (*(int *)(*(int *)(iVar7 + *(int *)(param_2 + 0x10)) * 4 +
                             *(int *)((int)param_1 + 0x14)) + 0x14);
          *(undefined4 *)
           (*(int *)(*(int *)(iVar7 + *(int *)(iVar6 + 0x10)) * 4 + *(int *)((int)param_1 + 0x14)) +
           0x18) = *(undefined4 *)
                    (*(int *)(*(int *)(iVar7 + *(int *)(param_2 + 0x10)) * 4 +
                             *(int *)((int)param_1 + 0x14)) + 0x18);
          piVar3 = (int *)(iVar7 + *(int *)(iVar6 + 0x10));
          piVar4 = (int *)(iVar7 + *(int *)(param_2 + 0x10));
          iVar7 = iVar7 + 4;
          **(undefined4 **)(*piVar3 * 4 + *(int *)((int)param_1 + 0x14)) =
               **(undefined4 **)(*piVar4 * 4 + *(int *)((int)param_1 + 0x14));
        } while (uVar12 < *(uint *)(iVar6 + 0xc));
      }
      uVar5 = fn_8296BD78(param_1,puVar2);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      *puVar2 = 0;
    }
    uVar5 = 0;
  }
  return uVar5;
}
