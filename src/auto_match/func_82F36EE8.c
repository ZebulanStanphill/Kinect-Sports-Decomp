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

extern long fn_82E59158();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_20 */
/* WARNING: Type propagation algorithm not settling */

int fn_82F36EE8(int param_1,int *param_2,int *param_3,ulonglong param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int *piVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  int aiStack_a0 [4];
  dword dStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  uint uStack_80;
  ushort uStack_7c;
  ushort uStack_7a;
  undefined8 uStack_78;
  
  if ((((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) || (param_5 == (int *)0x0)) ||
     (param_6 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  piVar5 = (int *)(param_1 + 0x74);
  *param_5 = 0;
  *param_6 = 0;
  if (*(int *)(param_1 + 0x74) != 0) {
    return -0x3ff2c94e;
  }
  uStack_a8 = 0;
  uStack_a4 = 0;
  uVar6 = 0;
  iVar7 = 0;
  iVar2 = (**(code **)(*param_3 + 0x14))(param_3,&uStack_a8,&uStack_a4);
  if (iVar2 < 0) goto LAB_82f36fac;
  if (((ulonglong)uStack_a8 == 0) || (uVar3 = (ulonglong)uStack_a4, uVar3 == 0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    if (uVar3 < (param_4 & 0xffffffff)) {
      iVar2 = -0x7ff8ffa9;
      goto LAB_82f36fac;
    }
    piVar1 = *(int **)(param_1 + 0x88);
    uVar3 = uVar3 - param_4;
    uStack_ac = 0;
    lVar8 = uStack_a8 + param_4;
    uStack_b0 = 0;
    if (piVar1 == (int *)0x0) {
      iVar2 = -0x7ff8fff2;
      goto LAB_82f36fac;
    }
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&uStack_ac,&uStack_b0);
    if (iVar2 < 0) goto LAB_82f36fac;
    if ((ulonglong)uStack_ac == 0) {
      iVar2 = -0x7fff0001;
      goto LAB_82f36fac;
    }
    uVar4 = (ulonglong)uStack_b0;
    if ((uVar4 == 0) && (0x17 < (uVar3 & 0xffffffff))) {
      uStack_ac = (uint)lVar8;
    }
    else {
      uVar6 = 0x18 - uVar4;
      if ((uVar3 & 0xffffffff) < (0x18 - uVar4 & 0xffffffff)) {
        uVar6 = uVar3;
      }
      memcpy(uVar4 + uStack_ac,lVar8,uVar6);
      iVar7 = (int)uVar6;
      uStack_b0 = iVar7 + uStack_b0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x88) + 0xc))();
      if (iVar2 < 0) goto LAB_82f36fac;
      if (uStack_b0 < 0x18) {
        iVar2 = 0x400d3a98;
        goto LAB_82f3725c;
      }
    }
    iVar7 = (int)uVar6;
    dStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    memcpy(&uStack_80,uStack_ac,0x10);
    dStack_90 = uStack_80 << 0x18 |
                (uStack_80 & 0xff00) << 8 | uStack_80 >> 8 & 0xff00 | uStack_80 >> 0x18;
    uStack_8c = CONCAT22(uStack_7c << 8 | uStack_7c >> 8,uStack_7a << 8 | uStack_7a >> 8);
    uStack_88 = uStack_78;
    iVar2 = (**(code **)(*param_2 + 0x1c))(param_2,&dStack_90,piVar5);
    if ((iVar2 < 0) &&
       (((iVar2 == -0x7ffbfeac || (iVar2 == -0x3ff2c92b)) &&
        (iVar2 = (**(code **)(*param_2 + 0x1c))(param_2,0xffffffff821549c8,piVar5), iVar2 < 0))))
    goto LAB_82f36fac;
    piVar1 = *(int **)(param_1 + 0x88);
    aiStack_a0[0] = 0;
    if ((piVar1 != (int *)0x0) &&
       ((**(code **)(*piVar1 + 0x14))(piVar1,0,aiStack_a0), aiStack_a0[0] != 0)) {
      aiStack_a0[1] = 0;
      iVar2 = (**(code **)(*(int *)*piVar5 + 0x18))
                        ((int *)*piVar5,*(undefined4 *)(param_1 + 0x88),aiStack_a0 + 1);
      if (iVar2 < 0) goto LAB_82f36fac;
      (**(code **)(**(int **)(param_1 + 0x88) + 0xc))(*(int **)(param_1 + 0x88),0);
    }
    iVar2 = fn_82E59158(param_3,iVar7 + (int)param_4,param_5);
    if (iVar2 < 0) goto LAB_82f36fac;
  }
  if (-1 < iVar2) {
LAB_82f3725c:
    *param_6 = iVar7;
    return iVar2;
  }
LAB_82f36fac:
  if ((int *)*param_5 != (int *)0x0) {
    (**(code **)(*(int *)*param_5 + 8))();
    *param_5 = 0;
  }
  if ((int *)*piVar5 != (int *)0x0) {
    (**(code **)(*(int *)*piVar5 + 8))();
    *piVar5 = 0;
  }
  return iVar2;
}
