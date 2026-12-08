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

extern void fn_82E8D828();
extern int fn_82F02A98();
extern int fn_82F03248();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82F03C10(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 uStack_54;
  int aiStack_50 [3];
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  int iStack_3c;
  
  lVar7 = 10;
  aiStack_50[1] = *(int *)(param_2 + 4);
  aiStack_50[2] = *(int *)(param_2 + 8);
  uVar3 = *(int *)(param_2 + 8) * *(int *)(param_2 + 4) * 3;
  uStack_44 = 1;
  uStack_40 = 0x30323449;
  iStack_3c = ((int)uVar3 >> 1) + (uint)((int)uVar3 < 0 && (uVar3 & 1) != 0);
  aiStack_50[0] = 0x28;
  puVar6 = (undefined4 *)(param_2 + -4);
  uStack_42 = 0xc;
  puVar5 = (undefined4 *)((int)param_1 + 0x1c40);
  do {
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar6;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar6 = &uStack_54;
  puVar5 = (undefined4 *)((int)param_1 + 0x1c68);
  lVar7 = 10;
  do {
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar6;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar6 = &uStack_54;
  puVar5 = (undefined4 *)((int)param_1 + 0x1c90);
  lVar7 = 10;
  do {
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar6;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar6 = &uStack_54;
  puVar5 = (undefined4 *)((int)param_1 + 0x1cb8);
  lVar7 = 10;
  do {
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar6;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  iVar1 = *(int *)(param_2 + 4) >> 1;
  *(int *)((int)param_1 + 0x1c70) = iVar1;
  uVar3 = *(int *)(param_2 + 8) * iVar1 * 3;
  *(uint *)((int)param_1 + 0x1c80) = ((int)uVar3 >> 1) + (uint)((int)uVar3 < 0 && (uVar3 & 1) != 0);
  iVar1 = *(int *)(param_2 + 8) >> 1;
  *(int *)((int)param_1 + 0x1c9c) = iVar1;
  uVar3 = iVar1 * *(int *)(param_2 + 4) * 3;
  *(uint *)((int)param_1 + 0x1ca8) = ((int)uVar3 >> 1) + (uint)((int)uVar3 < 0 && (uVar3 & 1) != 0);
  iVar1 = *(int *)(param_2 + 4) >> 1;
  *(int *)((int)param_1 + 0x1cc0) = iVar1;
  iVar2 = *(int *)(param_2 + 8) >> 1;
  *(int *)((int)param_1 + 0x1cc4) = iVar2;
  uVar3 = iVar2 * iVar1 * 3;
  *(uint *)((int)param_1 + 0x1cd0) = ((int)uVar3 >> 1) + (uint)((int)uVar3 < 0 && (uVar3 & 1) != 0);
  fn_82E8D828(param_1,(void *)((int)param_1 + 0x1ce4),(void *)((int)param_1 + 0x1c44),(void *)0x0);
  fn_82F02A98(param_1,1);
  pvVar4 = (void *)fn_82F03248();
  fn_82E8D828(pvVar4,(void *)((int)param_1 + 0x1cf0),(void *)((int)param_1 + 0x1c6c),(void *)0x0);
  fn_82F02A98(param_1,2);
  pvVar4 = (void *)fn_82F03248();
  fn_82E8D828(pvVar4,(void *)((int)param_1 + 0x1cfc),(void *)((int)param_1 + 0x1c94),(void *)0x0);
  fn_82F02A98(param_1,3);
  pvVar4 = (void *)fn_82F03248();
  fn_82E8D828(pvVar4,(void *)((int)param_1 + 0x1d08),(void *)((int)param_1 + 0x1cbc),(void *)0x0);
  fn_82F02A98(param_1,0);
  fn_82F03248();
  return;
}
