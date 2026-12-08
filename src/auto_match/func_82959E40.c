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

extern int fn_82959138();
extern int fn_82975BB8();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82959E40(int param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  
  bVar1 = param_2 == (uint *)0x0;
  if (bVar1) {
    param_2 = *(uint **)(param_1 + 0x104);
  }
  bVar1 = !bVar1;
  uVar2 = *param_2;
  if ((uVar2 & 0xfff00000) == 0x20400000) {
    piVar8 = (int *)param_2[2];
    iVar3 = *(int *)(param_1 + 0x14);
    piVar10 = piVar8 + (uVar2 & 0xfffff);
    piVar12 = piVar10;
    if (((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar10 * 4 + iVar3) + 4) * 4 +
                            *(int *)(param_1 + 0x10)) + 4) & 0x100) != 0) ||
       (iVar6 = *piVar8, piVar12 = piVar8, piVar8 = piVar10,
       (*(uint *)(*(int *)(*(int *)(*(int *)(iVar6 * 4 + iVar3) + 4) * 4 + *(int *)(param_1 + 0x10))
                 + 4) & 0x100) != 0)) {
      puVar4 = *(uint **)(param_1 + 0x104);
      piVar10 = piVar8;
      if (puVar4 != param_2) {
        piVar10 = (int *)puVar4[2];
      }
      uVar11 = 0;
      *(undefined4 *)(param_1 + 0x160) = 0;
      if ((uVar2 & 0xfffff) != 0) {
        iVar6 = (int)piVar12 - (int)piVar10;
        do {
          if (*(double *)(*(int *)(*(int *)(iVar6 + (int)piVar10) * 4 + iVar3) + 0x20) != 1.0) {
            return 1;
          }
          if ((!bVar1) && ((*(uint *)(*(int *)(*piVar10 * 4 + iVar3) + 0x3c) & 0x1f0000) != 0x80000)
             ) {
            return 1;
          }
          puVar5 = *(uint **)(*piVar10 * 4 + iVar3);
          if (((puVar5[0xf] & 0x200) == 0) && (((-(uint)bVar1 & 0xfffffffc) + 0x18 & *puVar5) == 0))
          {
            *(undefined4 *)(param_1 + 0x160) = 1;
          }
          uVar11 = uVar11 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar11 < (uVar2 & 0xfffff));
      }
      if (bVar1) {
        piVar8 = (int *)puVar4[2];
        uVar9 = 0x10000;
        uVar7 = 0;
      }
      else {
        param_2 = (uint *)0x0;
        uVar9 = 0x90000;
        uVar7 = 0x80000;
      }
      uVar7 = fn_82959138(param_1,0x10000,uVar7,piVar8,uVar9,param_2,0);
      if (*(int *)(param_1 + 0x160) == 2) {
        fn_82975BB8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x3c),0x125e,
                    0xffffffff820380a8);
        return uVar7;
      }
      return uVar7;
    }
  }
  return 1;
}
