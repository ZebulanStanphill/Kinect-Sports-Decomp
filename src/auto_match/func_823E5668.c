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

extern unsigned int fn_822ABA88();
extern unsigned int fn_822ACC48();
extern int fn_823E5C00();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_823E5668(int *param_1,longlong param_2)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 in_stack_fffffeb8 [16];
  undefined4 uStack_104;
  undefined4 auStack_100 [12];
  undefined1 auStack_d0 [160];
  
  piVar6 = (int *)param_2;
  piVar2 = *(int **)(*piVar6 * 4 + *param_1);
  iVar5 = *(int *)(piVar2[4] * 4 + *piVar2);
  uVar4 = *(uint *)(iVar5 + 8);
  uVar10 = (ulonglong)uVar4;
  if (*(char *)(piVar6 + 8) == '\0') {
    pcVar7 = "rightcornerattack";
  }
  else {
    pcVar7 = "leftcornerattack";
  }
  uVar4 = fn_822ACC48(*(void **)(iVar5 + 0x48),pcVar7,uVar4,auStack_d0);
  lVar11 = (longlong)(int)uVar4;
  if ((lVar11 != 0) && (puVar9 = &uStack_104, uVar4 != 0)) {
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  if (uVar10 != 0) {
    lVar11 = param_2 + 0x50;
    for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
      lVar11 = lVar11 + 4;
      *(undefined4 *)lVar11 = 0xffffffff;
    }
  }
  uVar8 = 0;
  param_2 = param_2 + 0x54;
  piVar6[0x15] = 0;
  uVar12 = (ulonglong)(uint)piVar6[9];
  auStack_100[0] = 0;
  fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),piVar6[9]);
  iVar5 = fn_823E5C00(uVar4,auStack_d0,auStack_100,in_stack_fffffeb8);
  *(int *)((int)((uVar12 + 0x15 & 0xffffffff) << 2) + (int)piVar6) = iVar5;
  uVar1 = piVar6[0xb];
  uVar12 = (ulonglong)uVar1;
  pvVar3 = *(void **)(piVar2[4] * 4 + *piVar2);
  auStack_100[piVar6[piVar6[9] + 0x15]] = (int)uVar8;
  fn_822ABA88(pvVar3,uVar1);
  iVar5 = fn_823E5C00(uVar4,auStack_d0,auStack_100,in_stack_fffffeb8);
  *(int *)((int)((uVar12 + 0x15 & 0xffffffff) << 2) + (int)piVar6) = iVar5;
  auStack_100[piVar6[piVar6[0xb] + 0x15]] = (int)uVar8;
  uVar12 = uVar8;
  if (uVar10 != 0) {
    do {
      if (*(int *)param_2 == -1) {
        fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),(uint)uVar8);
        iVar5 = fn_823E5C00(uVar4,auStack_d0,auStack_100,in_stack_fffffeb8);
        *(int *)param_2 = iVar5;
        auStack_100[iVar5] = (int)uVar12;
      }
      uVar8 = uVar8 + 1;
      param_2 = param_2 + 4;
    } while ((uVar8 & 0xffffffff) < uVar10);
  }
  return;
}
