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

extern void fn_8267C498();
extern int fn_82681930();
extern int fn_826824B0();
extern double fn_8268CE70();
extern double fn_8268CE78();
extern double fn_8268CE80();
extern double fn_8268CE98();
extern double fn_8268CEB0();
extern int fn_82696958();
extern unsigned int fn_8269A678();
extern int fn_8269AFB8();
extern void fn_8269B930();
extern int fn_826C1BA0();
extern int fn_82741A50();
extern unsigned int lbl_820123E0;
extern unsigned int lbl_820123E8;
extern unsigned int lbl_820123F8;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82740A18(int param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar4;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  double dVar12;
  int iStack_90;
  int iStack_8c;
  float fStack_88;
  int iStack_84;
  int iStack_80;
  float fStack_7c;
  int iStack_70;
  int iStack_6c;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  int *piVar5;
  
  pbVar9 = &lbl_820123F8;
  pbVar11 = *(byte **)*param_3;
  pbVar10 = pbVar11;
  do {
    bVar1 = *pbVar10;
    bVar2 = *pbVar9;
    if (bVar1 == 0) break;
    pbVar10 = pbVar10 + 1;
    pbVar9 = pbVar9 + 1;
  } while (bVar1 == bVar2);
  if (bVar1 == bVar2) {
    return 1;
  }
  pbVar9 = &lbl_820123E8;
  pbVar10 = pbVar11;
  do {
    bVar1 = *pbVar10;
    bVar2 = *pbVar9;
    if (bVar1 == 0) break;
    pbVar10 = pbVar10 + 1;
    pbVar9 = pbVar9 + 1;
  } while (bVar1 == bVar2);
  if (bVar1 == bVar2) {
    if (*(void **)(param_1 + 0x20) == (void *)0x0) {
      return 1;
    }
    piVar5 = (int *)fn_8269A678(*(void **)(param_1 + 0x24),*(void **)(param_1 + 0x20));
    lVar3 = (longlong)(int)piVar5;
    if (lVar3 == 0) {
      return 1;
    }
    piVar5[1] = piVar5[1] + 1;
    iVar6 = fn_82696958(param_4,param_2);
    if (iVar6 != 0) {
      *(uint *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1U & 0x8fffffff;
      iVar7 = (**(code **)(*(int *)(iVar6 + 0x10) + 8))(iVar6 + 0x10);
      if (iVar7 == 0x12) {
        memcpy(lVar3 + 0x24,iVar6 + 0x30,0x20);
        (**(code **)(*piVar5 + 4))(lVar3);
        (**(code **)(*piVar5 + 0x14))(lVar3,0);
      }
      fn_826824B0(iVar6);
    }
  }
  else {
    pbVar10 = &lbl_820123E0;
    do {
      bVar1 = *pbVar11;
      bVar2 = *pbVar10;
      if (bVar1 == 0) break;
      pbVar11 = pbVar11 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 == bVar2);
    if (bVar1 != bVar2) {
      uVar4 = fn_826C1BA0(param_1,param_2,param_3,param_4);
      return uVar4;
    }
    if (*(void **)(param_1 + 0x20) == (void *)0x0) {
      return 1;
    }
    piVar5 = (int *)fn_8269A678(*(void **)(param_1 + 0x24),*(void **)(param_1 + 0x20));
    if (piVar5 == (int *)0x0) {
      return 1;
    }
    piVar5[1] = piVar5[1] + 1;
    pvVar8 = (void *)fn_82696958(param_4,param_2);
    if (pvVar8 != (void *)0x0) {
      *(uint *)((int)pvVar8 + 8) = *(int *)((int)pvVar8 + 8) + 1U & 0x8fffffff;
      iVar6 = (**(code **)(*(int *)((int)pvVar8 + 0x10) + 8))((int)pvVar8 + 0x10);
      if (iVar6 == 0xf) {
        fn_82741A50(&iStack_90,pvVar8);
        fStack_88 = fStack_88 * 20.0;
        fStack_7c = fStack_7c * 20.0;
        piVar5[0x11] = iStack_90;
        piVar5[0x12] = iStack_8c;
        piVar5[0x13] = (int)fStack_88;
        piVar5[0x14] = iStack_84;
        piVar5[0x15] = iStack_80;
        piVar5[0x16] = (int)fStack_7c;
        fn_82681930(&iStack_70);
        fn_8269AFB8(piVar5,&iStack_70);
        dVar12 = fn_8268CE70((int)&iStack_90);
        iStack_70 = (int)dVar12;
        dVar12 = fn_8268CE78((int)&iStack_90);
        iStack_6c = (int)dVar12;
        dStack_58 = fn_8268CEB0(&iStack_90);
        dStack_58 = dStack_58 * 57.29577951308232;
        dStack_68 = fn_8268CE80(&iStack_90);
        dVar12 = 100.0;
        dStack_68 = dStack_68 * 100.0;
        dStack_60 = fn_8268CE98((int)&iStack_90);
        dStack_60 = dStack_60 * dVar12;
        fn_8269B930(piVar5,&iStack_70);
      }
      fn_826824B0(pvVar8);
    }
  }
  fn_8267C498(piVar5);
  return 1;
}
