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
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_25 */

ulonglong fn_82999EC0(int *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  bool bVar3;
  bool bVar4;
  int iVar6;
  void *pvVar7;
  ulonglong uVar5;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  uint auStack_140 [4];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [64];
  int aiStack_e0 [4];
  int aiStack_d0 [4];
  undefined4 auStack_c0 [32];
  
  auStack_140[0] = 0;
  uStack_128 = 2;
  uStack_124 = 3;
  uStack_12c = 1;
  uStack_130 = 0;
  uVar13 = *(uint *)param_1[0x41];
  uVar2 = (ulonglong)uVar13;
  uVar14 = uVar2 & 0xfffff;
  bVar4 = false;
  iVar6 = fn_8294AC48(param_1,(uint *)param_1[0x41],0xffffffff8204fe30,auStack_120,auStack_140,
                      aiStack_e0,&uStack_130,uVar14);
  if (iVar6 == 0) {
LAB_82999f6c:
    bVar3 = false;
    if (bVar4) {
      uVar1 = *(uint *)(*(int *)(*(int *)(*(int *)(aiStack_d0[0] * 4 + param_1[5]) + 4) * 4 +
                                param_1[4]) + 4);
      bVar3 = (uVar1 & 0x200) != 0;
      if (((*(uint *)(*(int *)(*(int *)(*(int *)(aiStack_e0[0] * 4 + param_1[5]) + 4) * 4 +
                              param_1[4]) + 4) & 0x300) != 0) && ((uVar1 & 0x300) != 0)) {
        return 1;
      }
    }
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
    uVar1 = (uint)uVar14;
    uVar8 = uVar1 | 0x70400000;
    if (!bVar4) {
      uVar8 = uVar1 | 0x70300000;
    }
    iVar6 = fn_82963A30(pvVar7,uVar8,uVar1 * 3,uVar1,0);
    uVar5 = (ulonglong)iVar6;
    if (((longlong)uVar5 < 0) ||
       (uVar5 = fn_829632F0((int)pvVar7,param_1[0x41]), (longlong)uVar5 < 0)) goto LAB_8299a16c;
    lVar10 = 0;
    if ((uVar13 & 0xfffff) != 0) {
      lVar11 = (uVar2 & 0xfffff) << 2;
      iVar6 = 0;
      do {
        *(undefined4 *)(iVar6 + *(int *)((int)pvVar7 + 0x10)) =
             *(undefined4 *)(*(int *)(param_1[0x41] + 0x10) + iVar6);
        if (bVar3) {
          *(undefined4 *)(iVar6 + *(int *)((int)pvVar7 + 8)) =
               *(undefined4 *)((int)aiStack_d0 + iVar6);
          uVar9 = *(undefined4 *)((int)aiStack_e0 + iVar6);
        }
        else {
          *(undefined4 *)(iVar6 + *(int *)((int)pvVar7 + 8)) =
               *(undefined4 *)((int)aiStack_e0 + iVar6);
          uVar9 = *(undefined4 *)((int)aiStack_d0 + iVar6);
        }
        *(undefined4 *)((int)lVar11 + *(int *)((int)pvVar7 + 8)) = uVar9;
        uVar5 = (uVar2 & 0xfffff) * 2 + lVar10;
        lVar10 = lVar10 + 1;
        lVar11 = lVar11 + 4;
        *(undefined4 *)((int)((uVar5 & 0xffffffff) << 2) + *(int *)((int)pvVar7 + 8)) =
             *(undefined4 *)((int)auStack_c0 + iVar6);
        uVar14 = uVar14 - 1;
        iVar6 = iVar6 + 4;
      } while (uVar14 != 0);
    }
    iVar6 = (**(code **)(*param_1 + 0x20))(param_1,pvVar7,0);
    if (iVar6 != 0) {
      uVar5 = 1;
      goto LAB_8299a16c;
    }
    uVar13 = 0;
    if (auStack_140[0] != 0) {
      puVar12 = &uStack_124;
      do {
        puVar12 = puVar12 + 1;
        uVar13 = uVar13 + 1;
        *(undefined4 *)*puVar12 = 0;
      } while (uVar13 < auStack_140[0]);
    }
    uVar13 = param_1[0x41];
    if (uVar13 != 0) {
      fn_82BA02A8();
      fn_829639F0(uVar13);
    }
    *(void **)(param_1[0x40] * 4 + param_1[6]) = pvVar7;
  }
  else {
    iVar6 = fn_8294AC48(param_1,param_1[0x41],0xffffffff8204fe90,auStack_120,auStack_140,aiStack_e0,
                        &uStack_130,uVar14);
    bVar4 = true;
    if (iVar6 == 0) goto LAB_82999f6c;
  }
  pvVar7 = (void *)0x0;
  uVar5 = 0;
LAB_8299a16c:
  if (pvVar7 != (void *)0x0) {
    fn_82BA02A8();
    fn_829639F0((uint)pvVar7);
  }
  return uVar5;
}
