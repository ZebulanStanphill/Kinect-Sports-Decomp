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

extern void fn_8263C700();
extern void fn_8263C7D8();
extern unsigned int fn_829F5000();

/* WARNING: Inlined function: __savegprlr_23 */

uint fn_82A13AD0(int param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int iStack_dc;
  int aiStack_d8 [8];
  undefined4 uStack_b8;
  undefined4 auStack_b4 [8];
  int aiStack_94 [8];
  undefined4 uStack_74;
  int aiStack_70 [8];
  
  *(int *)(param_1 + 0x1ab4) = param_2;
  iVar10 = 0;
  uVar3 = 0;
  do {
    if (uVar3 == 0) {
      iVar10 = param_2 * 0x38 + param_1 + 0xc28;
      fn_8263C7D8(iVar10,0,auStack_f0,(void *)0x0,3);
      *(undefined4 *)(param_1 + 0x19d4) = 0;
      *(undefined4 *)(param_1 + 0x19d8) = 0;
      *(undefined4 *)(param_1 + 0x19dc) = 0;
      *(undefined4 *)(param_1 + 0x19d0) = uStack_ec;
    }
    else {
      uVar9 = 0;
      do {
        fn_8263C700();
        iVar2 = (uVar3 + 0x19d) * 4 + uVar9;
        uVar9 = uVar9 + 1;
        *(undefined4 *)(iVar2 * 4 + param_1) = uStack_ec;
      } while (uVar9 < 4);
      aiStack_94[uVar3] = (param_2 * 8 + uVar3) * 0x38 + param_1 + 0xcd0;
    }
    iVar2 = (param_2 * 8 + uVar3) * 0x38 + param_1 + 0x1290;
    fn_8263C7D8(iVar2,0,auStack_f0,(void *)0x0,3);
    uVar9 = uVar3 + 1;
    *(undefined4 *)((uVar3 + 0x694) * 4 + param_1) = uStack_ec;
    aiStack_70[uVar3] = iVar2;
    uVar3 = uVar9;
  } while (uVar9 < 8);
  lVar11 = 9;
  puVar1 = &uStack_e8;
  do {
    puVar6 = puVar1;
    puVar1 = puVar6 + 1;
    *puVar1 = 0;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *(undefined4 *)(puVar6 + 2) = 0;
  piVar7 = aiStack_94;
  uStack_e0 = 0;
  piVar4 = aiStack_d8 + 1;
  aiStack_d8[0] = 0xe;
  lVar11 = 7;
  do {
    piVar7 = piVar7 + 1;
    piVar4 = piVar4 + 1;
    *piVar4 = *piVar7;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  puVar8 = &uStack_74;
  puVar5 = &uStack_b8;
  lVar11 = 8;
  do {
    puVar8 = puVar8 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar8;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  iStack_dc = param_2;
  aiStack_d8[1] = iVar10;
  uVar3 = fn_829F5000();
  return uVar3;
}
