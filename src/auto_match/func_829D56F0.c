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

extern int fn_829DC450();
extern unsigned __int64 fn_829DDD98();
extern unsigned int lbl_832179FC;

void fn_829D56F0(int *param_1)

{
  ulonglong uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  uint auStack_a4 [3];
  undefined8 uStack_98;
  uint auStack_90 [14];
  undefined8 uStack_58;
  int aiStack_50 [16];
  
  auStack_a4[1] = 0x7a;
  auStack_a4[2] = fn_829DC450(param_1[0x1b]);
  uVar1 = fn_829DDD98(param_1[0x1b]);
  (*((unsigned int *)(&(uStack_98)) + 0)) = (int)uVar1;
  puVar5 = &uStack_58;
  (*((unsigned int *)(&(uStack_98)) + 1)) = 0x1800;
  lVar9 = 8;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  puVar5 = &uStack_98;
  lVar9 = 8;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  puVar3 = auStack_a4;
  uVar4 = 0;
  uVar6 = 0;
  puVar2 = (uint *)(param_1 + 0x10);
  lVar9 = 4;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    uVar6 = *puVar3 | uVar6;
    uVar4 = *puVar2 & *puVar3 | uVar4;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  puVar3 = (uint *)(param_1 + 0x1f);
  lVar9 = 0x10;
  puVar3[param_1[0x3f] * 2 + 1] = uVar4;
  puVar3[param_1[0x3f] * 2] = uVar6;
  param_1[0x3f] = param_1[0x3f] + 1U & 0xf;
  do {
    uVar4 = *puVar3;
    uVar6 = 0;
    iVar7 = 0;
    lVar10 = 0x10;
    do {
      if ((uVar4 & 1) != 0) {
        if ((1 << (uVar6 & 0x3f) & puVar3[1]) != 0) {
          *(int *)((int)auStack_90 + iVar7) = *(int *)((int)auStack_90 + iVar7) + 1;
        }
        *(int *)((int)aiStack_50 + iVar7) = *(int *)((int)aiStack_50 + iVar7) + 1;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    lVar9 = lVar9 + -1;
    puVar3 = puVar3 + 2;
  } while (lVar9 != 0);
  uVar4 = 0;
  uVar6 = 0;
  puVar3 = auStack_90;
  lVar9 = 0x10;
  do {
    if (*(uint *)(lbl_832179FC + 0x8f034) < *puVar3) {
      uVar4 = 1 << (uVar6 & 0x3f) | uVar4;
    }
    uVar6 = uVar6 + 1;
    puVar3 = puVar3 + 1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  if ((uVar4 == 0) && (*param_1 == 6)) {
    uVar6 = 0;
    uVar8 = 0;
    puVar3 = auStack_90;
    lVar9 = 0x10;
    do {
      if (uVar6 < *puVar3) {
        uVar4 = 1 << (uVar8 & 0x3f);
        uVar6 = *puVar3;
      }
      uVar8 = uVar8 + 1;
      puVar3 = puVar3 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  param_1[0x10] = uVar4;
  return;
}
