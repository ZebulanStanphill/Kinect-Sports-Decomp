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
extern void fn_8265C990();
extern int fn_82917920();
extern void fn_82917D90();
extern int fn_8291B958();
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_8291BB88(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar5;
  ulonglong uVar4;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined4 auStack_44 [2];
  undefined2 uStack_3a;
  ushort uStack_38;
  int iStack_30;
  
  uVar1 = *(ushort *)(param_1[6] + 8);
  if (param_2 < uVar1) {
    if (uVar1 == 1) {
      return param_1;
    }
    if (param_1[0xf] == 0) {
      iVar5 = (uint)uVar1 << 2;
      fn_8265C940(iVar5,0x24810000);
      param_1[0xf] = iVar5;
      if (iVar5 == 0) goto LAB_8291bbac;
      memset();
    }
    iVar5 = param_2 * 4;
    if (*(int *)(iVar5 + param_1[0xf]) == 0) {
      if (param_1[0x10] == 0) {
        uVar4 = 0x10;
        fn_8265C940(0x10,0x24810000);
        puVar6 = (undefined4 *)uVar4;
        param_1[0x10] = puVar6;
        if ((uVar4 & 0xffffffff) == 0) goto LAB_8291bbac;
        puVar8 = (undefined4 *)param_1[6];
        *puVar6 = *puVar8;
        puVar6[1] = puVar8[1];
        puVar6[2] = puVar8[2];
        puVar6[3] = puVar8[3];
        *(undefined2 *)(param_1[0x10] + 8) = 1;
      }
      puVar8 = auStack_44;
      lVar9 = 5;
      puVar6 = param_1;
      do {
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar6;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      uVar2 = param_1[0xb];
      uVar4 = (longlong)(int)uVar2 * (longlong)(int)param_2 +
              (ulonglong)*(ushort *)((int)param_1 + 10);
      uStack_3a = (undefined2)uVar4;
      uStack_38 = (ushort)uVar2;
      uVar4 = ((ulonglong)*(ushort *)(param_1 + 3) - (uVar4 & 0xffff)) +
              (ulonglong)*(ushort *)((int)param_1 + 10);
      if ((int)uVar4 < (int)(uVar2 & 0xffff)) {
        uStack_38 = -(ushort)(uVar4 < 0xffffffff80000000) & (ushort)uVar4;
      }
      iVar7 = 1;
      if (*(short *)(param_1 + 2) != 0) {
        iVar7 = 4;
      }
      if (param_1[5] != 0) {
        iStack_30 = uVar2 * iVar7 * param_2 * 4 + param_1[5];
      }
      uVar4 = 0x44;
      fn_8265C940(0x44,0x24810000);
      if ((uVar4 & 0xffffffff) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = fn_82917920();
      }
      *(int *)(iVar5 + param_1[0xf]) = iVar7;
      if (iVar7 == 0) goto LAB_8291bbac;
      iVar7 = fn_8291B958(*(undefined4 *)(iVar5 + param_1[0xf]));
      if (iVar7 < 0) {
        pvVar3 = *(void **)(iVar5 + param_1[0xf]);
        if (pvVar3 != (void *)0x0) {
          fn_82917D90(pvVar3);
          fn_8265C990((int)pvVar3,0x24810000);
        }
        *(undefined4 *)(iVar5 + param_1[0xf]) = 0;
        return (undefined4 *)0x0;
      }
    }
    puVar6 = *(undefined4 **)(iVar5 + param_1[0xf]);
  }
  else {
LAB_8291bbac:
    puVar6 = (undefined4 *)0x0;
  }
  return puVar6;
}
