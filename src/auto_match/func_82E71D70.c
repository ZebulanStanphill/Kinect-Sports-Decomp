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

extern int _Put_Writer_82E6FC00__QAAJ_JI_Z();
extern int fn_82E6FDA0();
extern long fn_82E704F0();
extern long fn_82E70780();
extern long fn_82E71CC8();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82E71D70(int *param_1,ulonglong param_2)

{
  int iVar2;
  undefined8 uVar1;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar6;
  longlong lVar5;
  int *piVar7;
  int *piStack_70;
  uint uStack_6c;
  ulonglong uStack_68;
  longlong lStack_60;
  ulonglong auStack_58 [2];
  
  piStack_70 = (int *)0x0;
  uStack_68 = 0;
  uStack_6c = 0xffffffff;
  iVar2 = fn_82E704F0(param_1,param_2,&piStack_70,&uStack_68);
  uVar4 = uStack_68;
  piVar7 = piStack_70;
  if (iVar2 < 0) {
    iVar2 = fn_82E71CC8(param_1,&piStack_70);
    piVar7 = piStack_70;
    if (iVar2 < 0) goto LAB_82e7200c;
    uStack_68 = 0;
    iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x4c))((int *)param_1[0x16],piStack_70,&uStack_68);
    if (iVar2 < 0) goto LAB_82e7200c;
    uStack_6c = 0;
    iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x44))((int *)param_1[0x16],&uStack_6c);
    if (((iVar2 < 0) || (iVar2 = fn_82E6FDA0(param_1,piVar7), iVar2 < 0)) ||
       (iVar2 = (**(code **)(*piVar7 + 0x40))(piVar7,param_2 >> 0x20 & 0xffff), iVar2 < 0))
    goto LAB_82e7200c;
    uVar4 = *(longlong *)(param_1 + 0xc) + (ulonglong)uStack_6c + uStack_68;
    uVar6 = 0;
LAB_82e71ea4:
    uStack_6c = 0;
    iVar2 = (**(code **)(*piVar7 + 0x1c))(piVar7,&uStack_6c);
    if ((iVar2 < 0) ||
       (iVar2 = _Put_Writer_82E6FC00__QAAJ_JI_Z
                          (param_1,((longlong)(int)uStack_6c * (longlong)(int)uVar6 & 0xffffffffU) +
                                   uVar4,param_2 & 0xffffffff), iVar2 < 0)) goto LAB_82e7200c;
    piStack_70 = (int *)0x0;
    iVar2 = (**(code **)(*piVar7 + 0x24))(piVar7,&piStack_70);
    if ((iVar2 < 0) ||
       (iVar2 = (**(code **)(*piVar7 + 0x38))(piVar7,(int)piStack_70 + 1), iVar2 < 0))
    goto LAB_82e7200c;
  }
  else {
    iVar2 = fn_82E70780(param_1,param_2,piStack_70,uStack_68,&uStack_6c);
    uVar6 = uStack_6c;
    if (iVar2 < 0) {
      if ((iVar2 != -0x3ff2c92b) || (uStack_6c == 0xffffffff)) {
        iVar2 = 1;
        goto LAB_82e7200c;
      }
      goto LAB_82e71ea4;
    }
  }
  lStack_60 = 0;
  iVar2 = *piVar7;
  uVar1 = (**(code **)(*param_1 + 0x34))(param_1);
  iVar2 = (**(code **)(iVar2 + 0x2c))(piVar7,uVar6,*(undefined2 *)(param_1 + 2),uVar1,&lStack_60);
  if (-1 < iVar2) {
    auStack_58[0] = 0;
    iVar2 = *piVar7;
    lVar5 = lStack_60 + uVar4;
    uVar1 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar2 = (**(code **)(iVar2 + 0x20))(piVar7,*(undefined2 *)(param_1 + 2),uVar1,auStack_58);
    if (-1 < iVar2) {
      lVar3 = -1;
      if (*(ulonglong *)(param_1 + 0x10) - auStack_58[0] < 0x100000000) {
        lVar3 = (*(ulonglong *)(param_1 + 0x10) & 0xffffffff) - (auStack_58[0] & 0xffffffff);
      }
      iVar2 = _Put_Writer_82E6FC00__QAAJ_JI_Z(param_1,lVar5,lVar3);
    }
  }
LAB_82e7200c:
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 1;
  return iVar2;
}
