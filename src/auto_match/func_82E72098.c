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

extern int fn_82E6FDA0();
extern int fn_82E6FE08();
extern long fn_82E71CC8();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Type propagation algorithm not settling */

int fn_82E72098(int *param_1,ulonglong param_2)

{
  int iVar2;
  undefined8 uVar1;
  ulonglong uVar3;
  int *piStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint auStack_54 [3];
  ulonglong uStack_48;
  undefined8 auStack_40 [2];
  
  if (*(longlong *)(param_1 + 0x12) == 0) {
    fn_82E6FE08(param_1);
  }
  if (*(ulonglong *)(param_1 + 0x12) < param_2) {
    return -0x3ff2c94e;
  }
  piStack_60 = (int *)0x0;
  uStack_5c = 0;
  iVar2 = (**(code **)(*param_1 + 8))(param_1,&uStack_5c);
  if (iVar2 < 0) goto LAB_82e72308;
  iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x48))
                    ((int *)param_1[0x16],uStack_5c * param_2,&piStack_60,0);
  if (iVar2 < 0) {
    uStack_58 = 0;
    iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x3c))((int *)param_1[0x16],&uStack_58);
    if (iVar2 < 0) goto LAB_82e72308;
    if ((ulonglong)uStack_58 == 0) {
      iVar2 = fn_82E71CC8(param_1,&piStack_60);
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x40))
                        ((int *)param_1[0x16],(ulonglong)uStack_58 - 1,&piStack_60);
    }
    if (iVar2 < 0) goto LAB_82e72308;
  }
  uStack_48 = 0;
  iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x50))((int *)param_1[0x16],piStack_60,&uStack_48);
  if (-1 < iVar2) {
    if (param_2 - uStack_48 < 0xffffffff) {
      uVar3 = (param_2 & 0xffffffff) - (uStack_48 & 0xffffffff);
      if ((ulonglong)(uint)param_1[0x18] <= (uVar3 & 0xffffffff)) {
        if (piStack_60 != (int *)0x0) {
          (**(code **)(*piStack_60 + 8))();
          piStack_60 = (int *)0x0;
        }
        iVar2 = fn_82E71CC8(param_1,&piStack_60);
        if (iVar2 < 0) goto LAB_82e72308;
        uVar3 = uVar3 - (uint)param_1[0x18];
      }
      if (((uVar3 & 0xffffffff) != 0) || (iVar2 = fn_82E6FDA0(param_1,piStack_60), -1 < iVar2)) {
        auStack_54[0] = 0;
        iVar2 = (**(code **)(*piStack_60 + 0x24))(piStack_60,auStack_54);
        if ((-1 < iVar2) &&
           (((uVar3 & 0xffffffff) < (ulonglong)auStack_54[0] ||
            (iVar2 = (**(code **)(*piStack_60 + 0x38))(piStack_60,uVar3 + 1), -1 < iVar2)))) {
          auStack_40[0] = 0;
          iVar2 = *piStack_60;
          uVar1 = (**(code **)(*param_1 + 0x34))(param_1);
          iVar2 = (**(code **)(iVar2 + 0x20))
                            (piStack_60,*(undefined2 *)(param_1 + 2),uVar1,auStack_40);
          if (-1 < iVar2) {
            auStack_54[1] = 0;
            iVar2 = (**(code **)(*param_1 + 0x3c))(param_1,param_2,auStack_40[0],auStack_54 + 1);
          }
        }
      }
    }
    else {
      iVar2 = -0x3ff2c945;
    }
  }
LAB_82e72308:
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 8))();
  }
  if (*(ulonglong *)(param_1 + 0x12) <= param_2) {
    *(ulonglong *)(param_1 + 0x12) = *(ulonglong *)(param_1 + 0x12) + 1;
  }
  return iVar2;
}
