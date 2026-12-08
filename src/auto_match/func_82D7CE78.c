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

extern void fn_82CE5410();
extern int fn_82CE63B0();
extern int fn_82CE6820();
extern int fn_82D7CDB8();

/* WARNING: Inlined function: __savegprlr_21 */

longlong fn_82D7CE78(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,byte param_6
                    ,int param_7,int *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int in_r0;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 in_register_000100d0;
  undefined4 in_register_000100d4;
  undefined4 in_register_000100d8;
  undefined4 in_vr13;
  undefined4 in_stack_00000054;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a0 [64];
  
  iVar2 = *param_8;
  lVar6 = fn_82D7CDB8();
  pbVar4 = (byte *)lVar6;
  *(int *)(pbVar4 + 0x10) = param_2;
  *(int *)(pbVar4 + 0x14) = param_4;
  *(undefined4 *)(pbVar4 + 8) = in_stack_00000054;
  *(short *)(pbVar4 + 4) = (short)*(undefined4 *)(param_2 + 0x54);
  *(short *)(pbVar4 + 6) = (short)*(undefined4 *)(param_4 + 0x54);
  lVar8 = lVar6;
  fn_82CE5410();
  iVar7 = (int)lVar8;
  if (*(uint *)(param_2 + 0x54) == (*(uint *)(param_2 + 0x58) & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
    fn_82CE63B0(*(undefined4 *)(iVar7 + 0x10),(int *)(param_2 + 0x50),8);
  }
  iVar3 = *(int *)(param_2 + 0x54);
  *(int *)(param_2 + 0x54) = iVar3 + 1;
  piVar9 = (int *)(iVar3 * 8 + *(int *)(param_2 + 0x50));
  fn_82CE5410();
  if (*(uint *)(param_4 + 0x54) == (*(uint *)(param_4 + 0x58) & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
    fn_82CE63B0(*(undefined4 *)(iVar7 + 0x10),(int *)(param_4 + 0x50),8);
  }
  iVar7 = *(int *)(param_4 + 0x50);
  iVar3 = *(int *)(param_4 + 0x54) * 8;
  *(int *)(param_4 + 0x54) = *(int *)(param_4 + 0x54) + 1;
  *piVar9 = (int)pbVar4;
  *(byte **)(iVar3 + iVar7) = pbVar4;
  piVar9[1] = param_4;
  *(int *)(iVar3 + iVar7 + 4) = param_2;
  uStack_b8 = 0;
  uStack_b0 = *(undefined4 *)(pbVar4 + 8);
  iStack_c0 = param_3;
  iStack_bc = param_5;
  piStack_b4 = param_8;
  fn_82CE6820(auStack_a0,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_5 + 8));
  bVar1 = *(byte *)(*(char *)(param_2 + 0x1a) * 10 + (int)*(char *)(param_4 + 0x1a) + *param_8 +
                   0x1bb0);
  pbVar4[0xc] = bVar1;
  param_8[0x18] = (char)bVar1 * 0x40 + *param_8 + 0x1c20;
  pbVar4[1] = (byte)param_7;
  if (*(int *)(param_7 * 0x50 + iVar2 + 0x16d8) == 0) {
    lVar8 = lVar6 + 0x20;
    *pbVar4 = param_6 | 2;
  }
  else {
    lVar8 = lVar6 + 0x30;
    *pbVar4 = param_6 | 4;
    pbVar4[0x18] = 0xbf;
    pbVar4[0x19] = 0x80;
    pbVar4[0x1a] = 0;
    pbVar4[0x1b] = 0;
    puVar5 = (undefined4 *)((uint)(pbVar4 + in_r0 + 0x20) & 0xfffffff0);
    *puVar5 = in_register_000100d0;
    puVar5[1] = in_register_000100d4;
    puVar5[2] = in_register_000100d8;
    puVar5[3] = in_vr13;
  }
  (**(code **)((uint)pbVar4[1] * 0x50 + iVar2 + 0x16b0))(&iStack_c0,lVar6,lVar8);
  pbVar4[3] = 0x80;
  return lVar6;
}
