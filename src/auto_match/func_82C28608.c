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

extern int fn_82C27A68();
extern int fn_82C27F48();
extern unsigned __int64 fn_82C280E8();
extern int fn_82C297F8();

/* WARNING: Inlined function: __savegprlr_26 */

ulonglong fn_82C28608(void *param_1,ulonglong *param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  int iStack_50;
  int *piStack_4c;
  void *pvStack_48;
  int iStack_44;
  int aiStack_40 [2];
  
  iVar4 = *(int *)((int)param_1 + 0x2c);
  pvStack_48 = (void *)0x0;
  iStack_44 = 0;
  *param_3 = 0;
  *param_4 = 0;
  piStack_4c = (int *)0x0;
  aiStack_40[0] = 0;
  iStack_50 = 0;
  uVar2 = fn_82C27A68(param_1,param_2,&iStack_44);
  if (-1 < (int)uVar2) {
    if (iStack_44 == 0) {
      uVar2 = 0xffffffff80500009;
    }
    else {
      if (*(int *)((int)param_2 + 0x1c) != 0) {
        iVar3 = fn_82C297F8(param_1,*param_2,&piStack_4c,&iStack_50);
        uVar2 = (ulonglong)iVar3;
        if (iVar3 < 0) {
          return uVar2;
        }
        if (iStack_50 == 0) {
          if (*(int *)(param_2 + 1) != 0) {
            uVar2 = fn_82C280E8((int)param_1,param_2[2],aiStack_40,&iStack_50);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            if (iStack_50 != 0) {
              *(int *)(aiStack_40[0] + 4) = *(int *)(aiStack_40[0] + 4) + -1;
            }
          }
          uVar5 = *param_2;
          uVar2 = fn_82C280E8((int)param_1,uVar5,&piStack_4c,&iStack_50);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          if (iStack_50 == 0) {
            *(ulonglong *)(iVar4 + 0x30) = uVar5;
            *(undefined4 *)(iVar4 + 0x38) = 1;
            uVar2 = (*(code *)**(undefined4 **)(iVar4 + 0x4c))(*(undefined4 **)(iVar4 + 0x4c));
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            uVar2 = (**(code **)(*(int *)(iVar4 + 0x4c) + 4))(*(int *)(iVar4 + 0x4c),&pvStack_48);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            *(ulonglong *)(iVar4 + 0x28) =
                 (ulonglong)*(uint *)((int)pvStack_48 + 4) + *(longlong *)((int)pvStack_48 + 8);
            iVar4 = fn_82C27F48(param_1,pvStack_48);
            if (iVar4 < 0) {
              return (longlong)iVar4;
            }
            uVar2 = fn_82C280E8((int)param_1,*param_2,&piStack_4c,&iStack_50);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
          }
        }
        piStack_4c[1] = piStack_4c[1] + 1;
        uVar6 = *(uint *)((int)param_2 + 0x1c);
        lVar7 = *(longlong *)(*piStack_4c + 8);
        uVar1 = *(uint *)(*piStack_4c + 4);
        if (((ulonglong)uVar1 - *param_2) + lVar7 < (ulonglong)uVar6) {
          uVar6 = ((int)lVar7 - (int)*param_2) + uVar1;
        }
        *param_4 = uVar6;
        *(uint *)((int)param_2 + 0x1c) = *(int *)((int)param_2 + 0x1c) - uVar6;
        *param_3 = ((int)*param_2 - (int)*(undefined8 *)((int *)*piStack_4c + 2)) +
                   *(int *)*piStack_4c;
        param_2[2] = *param_2;
        *(undefined4 *)(param_2 + 1) = 1;
        *param_2 = (ulonglong)*param_4 + *param_2;
        if (*(int *)((int)param_2 + 0x1c) != 0) {
          return uVar2;
        }
      }
      uVar2 = 0x500001;
    }
  }
  return uVar2;
}
