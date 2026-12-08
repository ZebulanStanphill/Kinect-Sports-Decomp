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

extern void fn_822315A0();
extern int fn_8236FB68();
extern int fn_8236FDE0();
extern int fn_823727D8();
extern void fn_823807F0();
extern int fn_82508078();
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_823751C0(double param_1,int param_2,int *param_3,int param_4,int param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_r0;
  byte bVar6;
  int iVar5;
  longlong lVar4;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float afStack_50 [6];
  
  *(int *)(param_2 + 0xa10) = *(int *)(param_2 + 0xa10) + 1;
  if (*(int *)(param_4 + 0x24) != 0) {
    iVar5 = *(int *)(param_2 + 0x284);
    iVar8 = *(int *)(*param_3 + 0x20d0);
    puVar2 = (undefined4 *)(*param_3 + 400U & 0xfffffff0);
    uVar9 = puVar2[1];
    uVar10 = puVar2[2];
    uVar11 = puVar2[3];
    puVar3 = (undefined4 *)((int)afStack_50 + in_r0 & 0xfffffff0);
    *puVar3 = *puVar2;
    puVar3[1] = uVar9;
    puVar3[2] = uVar10;
    puVar3[3] = uVar11;
    puVar2 = (undefined4 *)(iVar8 + 0x1f80U & 0xfffffff0);
    uVar9 = puVar2[1];
    uVar10 = puVar2[2];
    uVar11 = puVar2[3];
    puVar3 = (undefined4 *)((int)afStack_50 + in_r0 & 0xfffffff0);
    *puVar3 = *puVar2;
    puVar3[1] = uVar9;
    puVar3[2] = uVar10;
    puVar3[3] = uVar11;
    *(float *)((iVar5 + 0x9c) * 4 + param_2) = afStack_50[0] - afStack_50[0];
    iVar5 = *(int *)(param_2 + 0x284) + 1;
    *(int *)(param_2 + 0x284) = iVar5;
    if (4 < iVar5) {
      *(undefined4 *)(param_2 + 0x284) = 0;
    }
    if (*(int *)(param_4 + 0x168) == 0) {
      uVar7 = *(uint *)(param_4 + 0x16c);
    }
    else {
      bVar6 = fn_8288B760(*(int *)(param_4 + 0x168));
      uVar7 = (uint)bVar6;
    }
    if ((uVar7 != 0) && ((param_5 == 10 || (param_5 == 0xb)))) {
      fn_823727D8(param_2,*(undefined4 *)(param_4 + 0x2c));
    }
  }
  if (0.5 < param_1) {
    pvVar1 = *(void **)(param_2 + 0x664);
    iVar5 = fn_8236FDE0(param_4);
    uVar7 = (iVar5 == 0) + 0x16;
    if (uVar7 < 0x1e) {
      fn_823807F0(pvVar1,uVar7);
    }
  }
  iVar5 = param_5 * 0x148 + *param_3;
  iVar8 = iVar5 + 0x1dc;
  if (0.5 <= param_1) {
    iVar8 = iVar5 + 0x280;
  }
  iVar5 = *(int *)(iVar8 + 0x24);
  if (((*(int *)(param_4 + 0x24) == 0) && (iVar5 != 0)) && (lVar4 = fn_8236FB68(0x24), lVar4 != 0))
  {
    fn_82508078(*(void **)(param_2 + 0xa4),(int)lVar4,0);
  }
  if (*(int *)(param_4 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x7dc) + 0x20) = 1;
  }
  if (*(int *)(param_2 + 0x204) == 0) {
    if (iVar5 != 0) {
      iVar5 = (*(int *)(param_4 + 0x2c) * 2 + *(int *)(param_4 + 0x28)) * 0x88 + param_2 + 0xa14;
      *(int *)(iVar5 + 0x60) = *(int *)(iVar5 + 0x60) + 1;
    }
    iVar5 = (*(int *)(param_4 + 0x2c) * 2 + *(int *)(param_4 + 0x28)) * 0x88 + param_2 + 0xa14;
    if (*(int *)(param_2 + 0x220) == 0) {
      *(int *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + 1;
    }
    else {
      *(int *)(iVar5 + 0x34) = *(int *)(iVar5 + 0x34) + 1;
    }
  }
  if ((void *)param_3[1] != (void *)0x0) {
    fn_822315A0((void *)param_3[1]);
  }
  return;
}
