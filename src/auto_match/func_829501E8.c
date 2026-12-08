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

extern int fn_8294AC48();
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963D50();
extern void fn_82BA02A8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_829501E8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined4 auStack_130 [4];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int aiStack_110 [7];
  int iStack_f4;
  int iStack_e4;
  undefined1 auStack_70 [64];
  
  auStack_130[0] = 0;
  uStack_120 = 0;
  uStack_11c = 1;
  uStack_118 = 2;
  uStack_114 = 3;
  memset(aiStack_110,0xff,0xa0);
  uVar1 = **(uint **)(param_1 + 0x104);
  uVar10 = (ulonglong)uVar1 & 0xfffff;
  uVar5 = fn_8294AC48(param_1,*(uint **)(param_1 + 0x104),0xffffffff82036150,auStack_70,auStack_130,
                      aiStack_110,&uStack_120,uVar10);
  if (2 < uVar10) {
    uVar8 = 0;
    if ((uVar1 & 0xfffff) != 0) {
      iVar6 = 0;
      do {
        iVar2 = *(int *)(*(int *)(iVar6 + *(int *)(*(int *)(param_1 + 0x104) + 0x10)) * 4 +
                        *(int *)(param_1 + 0x14));
        if ((*(uint *)(*(int *)(*(int *)(iVar2 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x20) !=
            0) {
          return 1;
        }
        if (*(uint *)(iVar2 + 0x10) != uVar8) {
          return 1;
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar8 < uVar10);
    }
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar8 = 0;
    piVar9 = aiStack_110;
    do {
      iVar6 = *piVar9;
      if (iVar6 != piVar9[4]) {
        return 1;
      }
      if (iVar6 != piVar9[8]) {
        return 1;
      }
      if ((*(uint *)(*(int *)(iVar6 * 4 + *(int *)(param_1 + 0x14)) + 0x10) != uVar8) &&
         ((*(uint *)(param_1 + 0x6c) & 0x20000000) != 0)) {
        return 1;
      }
      uVar8 = uVar8 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar8 < 3);
    if ((iStack_f4 == -1) && (iStack_e4 == -1)) {
      iVar6 = fn_82963998(0x74);
      if (iVar6 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = (void *)fn_829632A0();
      }
      if (pvVar7 == (void *)0x0) {
        return 0xffffffff8007000e;
      }
      uVar8 = (uint)uVar10;
      iVar6 = fn_82963A30(pvVar7,uVar8 | 0x70200000,uVar8,uVar8,0);
      uVar5 = (ulonglong)iVar6;
      if ((-1 < (longlong)uVar5) &&
         (uVar5 = fn_829632F0((int)pvVar7,*(uint *)(param_1 + 0x104)), -1 < (longlong)uVar5)) {
        lVar4 = ((ulonglong)uVar1 & 0xfffff) << 2;
        memcpy(*(undefined4 *)((int)pvVar7 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10)
               ,lVar4);
        memcpy(*(undefined4 *)((int)pvVar7 + 8),aiStack_110,lVar4);
        if ((uVar1 & 0xfffff) != 0) {
          iVar6 = 0;
          do {
            if ((*(uint *)(param_1 + 0x6c) & 0x20000000) != 0) {
              puVar3 = *(uint **)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar6) * 4 +
                                 *(int *)(param_1 + 0x14));
              *puVar3 = *puVar3 | 0x80000000;
              iVar2 = *(int *)(param_1 + 0x14);
              if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar6) * 4 +
                                   iVar2) + 0x38) != -1) {
                puVar3 = *(uint **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) +
                                                                       8) + iVar6) * 4 + iVar2) +
                                            0x38) * 4 + iVar2);
                *puVar3 = *puVar3 | 0x80000000;
              }
            }
            piVar9 = (int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + iVar6);
            iVar6 = iVar6 + 4;
            puVar3 = *(uint **)(*piVar9 * 4 + *(int *)(param_1 + 0x14));
            *puVar3 = *puVar3 | 0x80000000;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar6 = fn_82963D50(*(void **)(param_1 + 0x104),pvVar7);
        uVar5 = (ulonglong)iVar6;
      }
      fn_82BA02A8();
      fn_829639F0((uint)pvVar7);
      return uVar5;
    }
  }
  return 1;
}
