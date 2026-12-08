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

extern int fn_82C27C38();
extern int fn_82C28428();
extern int fn_82C28A68();
extern unsigned __int64 fn_82C29788();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82C28B98(void *param_1,ulonglong param_2,int *param_3,uint *param_4,undefined8 *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar5;
  ulonglong uVar4;
  ulonglong uVar6;
  longlong lVar7;
  int *piStack_50;
  undefined4 auStack_4c [3];
  
  *param_4 = 0;
  *param_5 = 0;
  *param_3 = 0;
  iVar1 = *(int *)((int)param_1 + 0x2c);
  piStack_50 = (int *)0x0;
  auStack_4c[0] = 0;
  if ((((*(longlong *)(iVar1 + 0x28) == *(longlong *)(iVar1 + 0x20)) ||
       (iVar5 = (*(code *)**(undefined4 **)(iVar1 + 0x4c))(*(undefined4 **)(iVar1 + 0x4c)),
       -1 < iVar5)) && (iVar5 = fn_82C28A68(param_1,param_2), -1 < iVar5)) &&
     ((*(int *)(iVar1 + 0x58) == 0 ||
      ((iVar5 = fn_82C28428(param_1,*(longlong *)(iVar1 + 0x50)), -1 < iVar5 &&
       (iVar5 = fn_82C28A68(param_1,param_2), -1 < iVar5)))))) {
    uVar6 = *(ulonglong *)(iVar1 + 0x40);
    uVar4 = fn_82C29788((int)param_1,uVar6,&piStack_50,auStack_4c);
    piVar3 = piStack_50;
    if ((-1 < (int)uVar4) &&
       ((uVar6 != *(ulonglong *)(*piStack_50 + 8) ||
        (iVar5 = fn_82C27C38(param_1,uVar6), -1 < iVar5)))) {
      uVar2 = *(uint *)(*piVar3 + 4);
      lVar7 = *(longlong *)(*piVar3 + 8);
      if (((ulonglong)uVar2 - *(longlong *)(iVar1 + 0x40)) + lVar7 < (param_2 & 0xffffffff)) {
        *param_4 = ((int)lVar7 - (int)*(longlong *)(iVar1 + 0x40)) + uVar2;
        piVar3[1] = piVar3[1] + -1;
      }
      else {
        *param_4 = (uint)param_2;
        if (((ulonglong)*(uint *)(*piVar3 + 4) + *(longlong *)(*piVar3 + 8)) -
            *(longlong *)(iVar1 + 0x40) == (param_2 & 0xffffffff)) {
          piVar3[1] = piVar3[1] + -1;
        }
      }
      *param_3 = ((int)*(undefined8 *)(iVar1 + 0x40) - (int)*(undefined8 *)((int *)*piVar3 + 2)) +
                 *(int *)*piVar3;
      *param_5 = *(undefined8 *)(iVar1 + 0x40);
      *(ulonglong *)(iVar1 + 0x40) = (ulonglong)*param_4 + *(longlong *)(iVar1 + 0x40);
    }
  }
  return;
}
