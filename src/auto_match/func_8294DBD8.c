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
extern int fn_82964628();
extern void fn_82BA02A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_8294DBD8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  double dVar12;
  undefined4 auStack_140 [4];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  int iStack_110;
  int iStack_100;
  undefined1 auStack_80 [80];
  
  uStack_128 = 2;
  pvVar7 = (void *)0x0;
  uStack_124 = 3;
  uVar1 = **(uint **)(param_1 + 0x104);
  auStack_140[0] = 0;
  uVar11 = (ulonglong)uVar1 & 0xfffff;
  uStack_130 = 0;
  uStack_12c = 1;
  uVar5 = fn_8294AC48(param_1,*(uint **)(param_1 + 0x104),0xffffffff82036370,auStack_80,auStack_140,
                      auStack_120,&uStack_130,uVar11);
  if ((int)uVar5 == 0) {
    bVar8 = false;
    bVar4 = false;
    uVar9 = 0;
    uVar5 = 0;
    dVar12 = 0.0;
    uVar3 = (uint)uVar11;
    if ((uVar1 & 0xfffff) != 0) {
      iVar6 = *(int *)(iStack_100 * 4 + *(int *)(param_1 + 0x14));
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iStack_110 * 4);
        if ((*(uint *)(*(int *)(*(int *)(iVar2 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) ==
            0) {
          return 1;
        }
        if ((*(uint *)(*(int *)(*(int *)(iVar6 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) ==
            0) {
          return 1;
        }
        if (*(int *)(iVar2 + 8) != -1) {
          return 1;
        }
        if (*(int *)(iVar6 + 8) != -1) {
          return 1;
        }
        if ((*(double *)(iVar2 + 0x20) == 1.0) && (*(double *)(iVar6 + 0x20) == 0.0)) {
          bVar8 = true;
        }
        else {
          if (*(double *)(iVar6 + 0x20) != 1.0) {
            return 1;
          }
          if (*(double *)(iVar2 + 0x20) != 0.0) {
            return 1;
          }
          bVar4 = true;
        }
        uVar5 = uVar5 + 1;
      } while ((uVar5 & 0xffffffff) < uVar11);
      uVar9 = 0;
      if (bVar8) {
        if (bVar4) {
          return 1;
        }
        uVar9 = uVar3 | 0x73500000;
      }
      if (bVar4) {
        uVar9 = uVar3 | 0x73600000;
      }
    }
    iVar6 = fn_82963998(0x74);
    if (iVar6 != 0) {
      pvVar7 = (void *)fn_829632A0();
    }
    if (pvVar7 == (void *)0x0) {
      uVar5 = 0xffffffff8007000e;
    }
    else {
      iVar6 = fn_82963A30(pvVar7,uVar9,(uint)(uVar11 << 1),uVar3,0);
      uVar5 = (ulonglong)iVar6;
      if ((-1 < (longlong)uVar5) &&
         (uVar5 = fn_829632F0((int)pvVar7,*(uint *)(param_1 + 0x104)), -1 < (int)uVar5)) {
        lVar10 = ((ulonglong)uVar1 & 0xfffff) << 2;
        memcpy(*(undefined4 *)((int)pvVar7 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10)
               ,lVar10);
        memcpy(*(undefined4 *)((int)pvVar7 + 8),auStack_120,lVar10);
        iVar6 = fn_82964628(param_1,*(int *)(param_1 + 0x78),0,0,dVar12);
        if (iVar6 == -1) {
          uVar5 = 0xffffffff8007000e;
        }
        else {
          if ((uVar1 & 0xfffff) != 0) {
            do {
              *(int *)(*(int *)((int)pvVar7 + 8) + (int)lVar10) = iVar6;
              lVar10 = lVar10 + 4;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          iVar6 = fn_82963D50(*(void **)(param_1 + 0x104),pvVar7);
          uVar5 = (ulonglong)iVar6;
        }
      }
      fn_82BA02A8();
      fn_829639F0((uint)pvVar7);
    }
  }
  return uVar5;
}
