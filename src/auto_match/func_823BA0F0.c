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
extern int * fn_822AF200();
extern int fn_8235A028();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_823BA0F0(undefined4 *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  
  while (param_2[2] != *(int *)(param_3 + 8)) {
    iVar6 = 0;
    if ((int *)*param_2 != (int *)0x0) {
      iVar6 = *(int *)*param_2;
    }
    uVar8 = param_2[2];
    if (*(uint *)(iVar6 + 8) <= uVar8) {
      uVar8 = uVar8 - *(uint *)(iVar6 + 8);
    }
    iVar10 = 0;
    if ((int *)*param_4 != (int *)0x0) {
      iVar10 = *(int *)*param_4;
    }
    uVar11 = param_4[2];
    if (*(uint *)(iVar10 + 8) <= uVar11) {
      uVar11 = uVar11 - *(uint *)(iVar10 + 8);
    }
    uVar7 = 0;
    uVar9 = 0;
    puVar3 = *(undefined8 **)(*(int *)(iVar6 + 4) + uVar8 * 4);
    puVar4 = *(undefined8 **)(uVar11 * 4 + *(int *)(iVar10 + 4));
    *puVar4 = *puVar3;
    if (&uStack_48 != puVar3 + 1) {
      uVar9 = *(undefined4 *)((int)puVar3 + 0xc);
      *(undefined4 *)((int)puVar3 + 0xc) = 0;
      uVar7 = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)(puVar3 + 1) = 0;
    }
    pvVar5 = *(void **)((int)puVar4 + 0xc);
    *(undefined4 *)((int)puVar4 + 0xc) = uVar9;
    *(undefined4 *)(puVar4 + 1) = uVar7;
    if (pvVar5 != (void *)0x0) {
      fn_822315A0(pvVar5);
    }
    pvVar5 = (void *)fn_8235A028(auStack_50,puVar3 + 2);
    fn_822AF200(puVar4 + 2,pvVar5);
    param_4[2] = param_4[2] + 1;
    param_2[2] = param_2[2] + 1;
  }
  piVar1 = (int *)*param_4;
  *param_1 = 0;
  param_1[1] = 0;
  if ((piVar1 != (int *)0x0) && (puVar2 = (undefined4 *)*piVar1, puVar2 != (undefined4 *)0x0)) {
    *param_1 = *puVar2;
  }
  param_1[2] = param_4[2];
  return param_1;
}
