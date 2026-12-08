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

extern void fn_8265C940();
extern void fn_82917810();
extern int fn_8291B5F0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Type propagation algorithm not settling */

undefined8 fn_8291B958(int *param_1)

{
  ushort uVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int *piVar6;
  uint uVar7;
  ulonglong uVar5;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  void *pvVar12;
  longlong lVar13;
  int aiStack_70 [3];
  int iStack_64;
  undefined4 uStack_60;
  short sStack_5c;
  ushort uStack_5a;
  ushort uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  uVar1 = *(ushort *)(param_1[6] + 10);
  if ((ulonglong)uVar1 != 0) {
    uVar8 = (ulonglong)uVar1 << 2;
    fn_8265C940((uint)uVar1 << 2,0x24810000);
    param_1[0xe] = (int)uVar8;
    if ((uVar8 & 0xffffffff) == 0) {
      return 0xffffffff8007000e;
    }
    memset();
    piVar6 = &iStack_64;
    lVar13 = 5;
    uVar8 = (ulonglong)(uint)param_1[8];
    piVar4 = param_1;
    do {
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
      *piVar6 = *piVar4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    uVar7 = (uint)*(ushort *)(param_1[6] + 10);
    iVar10 = *(int *)(param_1[6] + 0xc);
    if (*(uint *)(*param_1 + 0xc) < uVar7 * 8 + iVar10) {
      return 0xffffffff80004005;
    }
    uVar9 = 0;
    puVar11 = (undefined4 *)(*(int *)(*param_1 + 8) + iVar10);
    if (uVar7 != 0) {
      iVar10 = 0;
      do {
        pvVar2 = (void *)*param_1;
        if (*(uint *)((int)pvVar2 + 0xc) < puVar11[1] + 0x10) {
          return 0xffffffff80004005;
        }
        aiStack_70[0] = 0;
        aiStack_70[1] = 0;
        pvVar12 = (void *)(*(int *)((int)pvVar2 + 8) + puVar11[1]);
        fn_82917810(pvVar2,&uStack_60,pvVar12,1,aiStack_70,aiStack_70 + 1);
        lVar13 = (ulonglong)*(ushort *)(param_1 + 3) + (ulonglong)*(ushort *)((int)param_1 + 10);
        uStack_60 = *puVar11;
        uStack_54 = puVar11[1];
        uVar7 = (uint)*(ushort *)((int)pvVar12 + 8) * aiStack_70[0];
        uStack_58 = (ushort)uVar7;
        if ((uint)lVar13 < (uVar7 & 0xffff) + (uint)uStack_5a) {
          uVar5 = lVar13 - (ulonglong)uStack_5a;
          uStack_58 = -(ushort)(uVar5 < 0xffffffff80000000) & (ushort)uVar5;
        }
        iVar3 = fn_8291B5F0(*param_1,&uStack_60,pvVar12,uVar8);
        *(int *)(iVar10 + param_1[0xe]) = iVar3;
        if (iVar3 == 0) {
          return 0xffffffff8007000e;
        }
        uStack_5a = uStack_5a + uStack_58;
        iVar3 = 1;
        if (sStack_5c != 0) {
          iVar3 = 4;
        }
        iStack_50 = *(int *)(*(int *)(iVar10 + param_1[0xe]) + 0x2c) *
                    (uint)*(ushort *)((int)pvVar12 + 8) * iVar3 * 4 + iStack_50;
        iVar3 = 1;
        if (sStack_5c != 0) {
          iVar3 = 4;
        }
        piVar4 = (int *)(iVar10 + param_1[0xe]);
        uVar9 = uVar9 + 1;
        puVar11 = puVar11 + 2;
        iVar10 = iVar10 + 4;
        uVar8 = ((longlong)(int)(*(int *)(*piVar4 + 0x2c) * (uint)*(ushort *)((int)pvVar12 + 8)) *
                 (longlong)iVar3 & 0x3fffffffU) * 4 + uVar8;
      } while (uVar9 < *(ushort *)(param_1[6] + 10));
    }
  }
  return 0;
}
