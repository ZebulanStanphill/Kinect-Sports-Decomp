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

extern unsigned int fn_82897BD0();
extern int fn_82898430();
extern int fn_828999E8();
extern void fn_8289BBE8();

/* WARNING: Inlined function: __savegprlr_28 */

longlong fn_8289BD98(void *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined4 *puStack_3c;
  undefined4 *apuStack_38 [4];
  
  if ((((*(int **)((int)param_1 + 0x20) != (int *)0x0) &&
       (iVar4 = (**(code **)(**(int **)((int)param_1 + 0x20) + 4))(), iVar4 != 0)) ||
      ((*(int **)((int)param_1 + 0x20) != (int *)0x0 &&
       (iVar4 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x14))(), iVar4 != 0)))) &&
     ((uVar5 = fn_82898430(param_1,param_2), (uVar5 & 0xff) != 0 &&
      (*(char *)(param_2 + 0x26) == '\0')))) {
    uVar5 = fn_82897BD0(param_2);
    puVar7 = (undefined4 *)(*(undefined4 **)((int)param_1 + 0x48))[1];
    cVar1 = *(char *)((int)puVar7 + 0x1d);
    apuStack_38[0] = *(undefined4 **)((int)param_1 + 0x48);
    while (cVar1 == '\0') {
      if ((uint)puVar7[3] < uVar5) {
        puVar6 = (undefined4 *)puVar7[2];
        puVar7 = apuStack_38[0];
      }
      else {
        puVar6 = (undefined4 *)*puVar7;
      }
      apuStack_38[0] = puVar7;
      puVar7 = puVar6;
      cVar1 = *(char *)((int)puVar6 + 0x1d);
    }
    uVar5 = fn_82897BD0(param_2);
    puStack_3c = *(undefined4 **)((int)param_1 + 0x48);
    cVar1 = *(char *)((int)puStack_3c[1] + 0x1d);
    puVar7 = (undefined4 *)puStack_3c[1];
    while (cVar1 == '\0') {
      if (uVar5 < (uint)puVar7[3]) {
        puVar6 = (undefined4 *)*puVar7;
        puStack_3c = puVar7;
      }
      else {
        puVar6 = (undefined4 *)puVar7[2];
      }
      puVar7 = puVar6;
      cVar1 = *(char *)((int)puVar6 + 0x1d);
    }
    fn_8289BBE8((void *)((int)param_1 + 0x44),apuStack_38,&puStack_3c);
    uVar5 = fn_82897BD0(param_2);
    puVar7 = (undefined4 *)(*(undefined4 **)((int)param_1 + 0x48))[1];
    cVar1 = *(char *)((int)puVar7 + 0x1d);
    puVar6 = *(undefined4 **)((int)param_1 + 0x48);
    while (cVar1 == '\0') {
      if ((uint)puVar7[3] < uVar5) {
        puVar2 = (undefined4 *)puVar7[2];
        puVar7 = puVar6;
      }
      else {
        puVar2 = (undefined4 *)*puVar7;
      }
      puVar6 = puVar7;
      puVar7 = puVar2;
      cVar1 = *(char *)((int)puVar2 + 0x1d);
    }
    uVar5 = fn_82897BD0(param_2);
    puVar7 = *(undefined4 **)((int)param_1 + 0x48);
    cVar1 = *(char *)((int)puVar7[1] + 0x1d);
    puVar2 = (undefined4 *)puVar7[1];
    while (cVar1 == '\0') {
      if (uVar5 < (uint)puVar2[3]) {
        puVar3 = (undefined4 *)*puVar2;
        puVar7 = puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
      }
      puVar2 = puVar3;
      cVar1 = *(char *)((int)puVar3 + 0x1d);
    }
    puVar6 = (undefined4 *)fn_828999E8(apuStack_38,puVar6,puVar7,param_1);
    if (((undefined4 *)*puVar6 != puVar7) &&
       (uVar8 = (ulonglong)(uint)((undefined4 *)*puVar6)[6], uVar8 != 0)) {
      return uVar8 - 0x50;
    }
  }
  return 0;
}
