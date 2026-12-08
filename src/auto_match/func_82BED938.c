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

extern void fn_82BE56B0();
extern void fn_82BE8D50();
extern int fn_82BEC958();
extern unsigned __int64 fn_82BECB18();
extern int fn_82BECC20();
extern unsigned int * fn_82BECCB8();
extern void fn_82BECDA0();
extern unsigned __int64 fn_82BECDF0();
extern int fn_82BED560();
extern unsigned int * fn_82BF6D38();
extern int fn_82BF7540();
extern int fn_82BF7890();
extern int fn_82BF7C38();
extern unsigned int * fn_82BF7DC8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_82BED938(void *param_1,int *param_2)

{
  int *piVar3;
  ulonglong uVar1;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar2;
  uint uVar9;
  int iStack_160;
  int aiStack_15c [3];
  undefined1 uStack_150;
  undefined1 auStack_14f [271];
  
  if ((((*(int *)((int)param_1 + 0x50) == 2) || (param_2 == (int *)0x0)) ||
      (piVar3 = (int *)(**(code **)(*param_2 + 4))(param_2), piVar3 == (int *)0x0)) ||
     (*(int *)((int)param_1 + 0x48) != 0)) {
    return 0;
  }
  uVar1 = 0x1c;
  fn_82BE56B0();
  if ((uVar1 & 0xffffffff) == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = fn_82BF6D38((void *)uVar1,0x200,1);
  }
  if (pvVar4 == (void *)0x0) {
    return 0;
  }
  iVar5 = (**(code **)(*piVar3 + 8))(piVar3,pvVar4);
  if (iVar5 == 0) {
    fn_82BE8D50(pvVar4);
    return 0;
  }
  iVar5 = (**(code **)(*param_2 + 8))(param_2);
  uVar9 = *(uint *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(iVar5 + 0xc);
  }
  fn_82BE8D50(pvVar4);
  uVar6 = fn_82BECC20(param_1);
  if ((ulonglong)*(uint *)((int)param_1 + 0x40) < uVar1 + uVar9 + (ulonglong)uVar6) {
    *(undefined4 *)((int)param_1 + 0x48) = 1;
    return 0;
  }
  aiStack_15c[0] = 0;
  iStack_160 = (**(code **)(*piVar3 + 4))(piVar3);
  iVar7 = fn_82BF7540((void *)((int)param_1 + 0xc),&iStack_160,aiStack_15c);
  iVar8 = aiStack_15c[0];
  if (iVar7 == 0) {
    lVar2 = 0x20;
    fn_82BE56B0();
    if (lVar2 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (iVar5 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(uint *)(iVar5 + 0xc);
      }
      uVar1 = (**(code **)(**(int **)((int)param_1 + 0x4c) + 4))();
      pvVar4 = fn_82BECCB8((void *)lVar2,(uint)param_1,(uint)piVar3,uVar1,uVar9);
    }
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
    if (((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) && (*(int *)(iVar5 + 0xc) != 0)) {
      uStack_150 = 0;
      memset(auStack_14f,0,0x103);
      iVar8 = fn_82BEC958(&uStack_150,iStack_160);
      if ((iVar8 == 0) || (uVar1 = fn_82BECDF0((int)pvVar4,&uStack_150), (int)uVar1 == 0))
      goto LAB_82bedcf0;
    }
    iVar8 = fn_82BF7890((void *)((int)param_1 + 0xc),&iStack_160,(int)pvVar4);
    if (iVar8 == 0) goto LAB_82bedcf0;
  }
  else {
    if (((iVar5 == 0) || (*(int *)(iVar5 + 8) == 0)) || (*(int *)(iVar5 + 0xc) == 0)) {
      if ((*(char **)(aiStack_15c[0] + 0x1c) != (char *)0x0) &&
         (**(char **)(aiStack_15c[0] + 0x1c) != '\0')) {
        uVar1 = 0x14;
        fn_82BE56B0();
        if ((uVar1 & 0xffffffff) == 0) {
          pvVar4 = (void *)0x0;
        }
        else {
          pvVar4 = fn_82BF7DC8((void *)uVar1);
        }
        if (pvVar4 == (void *)0x0) {
          return 0;
        }
        uVar1 = fn_82BECB18((int)param_1,pvVar4);
        if ((int)uVar1 == 0) goto LAB_82bedcf0;
        fn_82BE8D50(pvVar4);
      }
    }
    else if ((*(char **)(aiStack_15c[0] + 0x1c) == (char *)0x0) ||
            (**(char **)(aiStack_15c[0] + 0x1c) == '\0')) {
      uStack_150 = 0;
      memset(auStack_14f,0,0x103);
      iVar7 = fn_82BEC958(&uStack_150,iStack_160);
      if (iVar7 == 0) {
        return 0;
      }
      uVar1 = fn_82BECDF0(iVar8,&uStack_150);
      if ((int)uVar1 == 0) {
        return 0;
      }
    }
    if (iVar5 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(iVar5 + 0xc);
    }
    uVar1 = (**(code **)(**(int **)((int)param_1 + 0x4c) + 4))();
    fn_82BECDA0(iVar8,(uint)piVar3,uVar1,uVar9);
  }
  iVar8 = fn_82BED560(param_1);
  if (iVar8 == 0) {
    return 0;
  }
  if (((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) && (*(int *)(iVar5 + 0xc) != 0)) {
    uVar1 = 0x18;
    fn_82BE56B0();
    if ((uVar1 & 0xffffffff) == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)fn_82BF7C38();
    }
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
    uVar1 = fn_82BECB18((int)param_1,pvVar4);
    if ((int)uVar1 == 0) {
LAB_82bedcf0:
      fn_82BE8D50(pvVar4);
      return 0;
    }
    fn_82BE8D50(pvVar4);
  }
  return 1;
}
