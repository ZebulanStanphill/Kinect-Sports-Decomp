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

undefined4 * fn_823B9F98(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  
  while (*(int *)(param_2 + 8) != param_3[2]) {
    iVar1 = param_3[2];
    iVar9 = iVar1 + -1;
    param_3[2] = iVar9;
    if ((int *)*param_3 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)*param_3;
    }
    if (*(uint *)(iVar8 + 8) <= iVar1 - 1U) {
      iVar9 = iVar9 - *(uint *)(iVar8 + 8);
    }
    iVar1 = param_4[2];
    iVar11 = iVar1 + -1;
    puVar4 = *(undefined8 **)(*(int *)(iVar8 + 4) + iVar9 * 4);
    param_4[2] = iVar11;
    if ((int *)*param_4 == (int *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)*param_4;
    }
    if (*(uint *)(iVar9 + 8) <= iVar1 - 1U) {
      iVar11 = iVar11 - *(uint *)(iVar9 + 8);
    }
    uVar7 = 0;
    uVar10 = 0;
    puVar5 = *(undefined8 **)(iVar11 * 4 + *(int *)(iVar9 + 4));
    *puVar5 = *puVar4;
    if (&uStack_48 != puVar4 + 1) {
      uVar10 = *(undefined4 *)((int)puVar4 + 0xc);
      *(undefined4 *)((int)puVar4 + 0xc) = 0;
      uVar7 = *(undefined4 *)(puVar4 + 1);
      *(undefined4 *)(puVar4 + 1) = 0;
    }
    pvVar6 = *(void **)((int)puVar5 + 0xc);
    *(undefined4 *)((int)puVar5 + 0xc) = uVar10;
    *(undefined4 *)(puVar5 + 1) = uVar7;
    if (pvVar6 != (void *)0x0) {
      fn_822315A0(pvVar6);
    }
    pvVar6 = (void *)fn_8235A028(auStack_50,puVar4 + 2);
    fn_822AF200(puVar5 + 2,pvVar6);
  }
  piVar2 = (int *)*param_4;
  *param_1 = 0;
  param_1[1] = 0;
  if ((piVar2 != (int *)0x0) && (puVar3 = (undefined4 *)*piVar2, puVar3 != (undefined4 *)0x0)) {
    *param_1 = *puVar3;
  }
  param_1[2] = param_4[2];
  return param_1;
}
