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

extern int fn_82A43C30();
extern void fn_82A43D00();
extern int fn_82A44488();
extern void fn_82A4FAC0();

/* WARNING: Inlined function: __savegprlr_25 */

ulonglong fn_82A44CA8(void *param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar2;
  ulonglong uVar1;
  ulonglong uVar3;
  int *piVar4;
  ulonglong uVar5;
  
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x34) + 0x2c) + 8))
            (*(int *)((int)param_1 + 0x34) + 0x2c);
  uVar5 = 0;
  if (((*(int *)((int)param_1 + 8) != 1) || ((param_3 & 0xffffffff) != 0)) &&
     ((*(int *)((int)param_1 + 8) != 2 || (((param_2 & 0x20) == 0 || ((param_3 & 0xffffffff) != 0)))
      ))) {
    if ((param_3 & 0xffffffff) == 0) {
      uVar3 = 0x1337f001;
    }
    else {
      iVar2 = fn_82A43C30(param_1,(int)param_3);
      uVar3 = param_3;
      if (iVar2 < 0) goto LAB_82a44e7c;
    }
    uVar5 = (**(code **)(**(int **)((int)param_1 + 0x90) + 4))
                      (*(int **)((int)param_1 + 0x90),param_2,uVar3);
    if (-1 < (longlong)uVar5) {
      piVar4 = *(int **)((int)param_1 + 0x88);
      if ((piVar4 != (int *)0x0) && (*(int *)((int)param_1 + 8) != 2)) {
        uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0,uVar3);
      }
      if (-1 < (int)uVar5) {
        if ((param_2 & 0x20) == 0) {
          piVar4 = *(int **)((int)param_1 + 0x24);
          while (piVar4 != (int *)0x0) {
            if ((int)uVar5 < 0) goto LAB_82a44e7c;
            if (piVar4 == (int *)0x0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *piVar4;
              piVar4 = (int *)piVar4[1];
            }
            uVar5 = (**(code **)(*(int *)**(undefined4 **)(iVar2 + 8) + 4))
                              ((int *)**(undefined4 **)(iVar2 + 8),0,uVar3);
          }
          if ((int)uVar5 < 0) goto LAB_82a44e7c;
          uVar1 = (ulonglong)*(uint *)((int)param_1 + 0x38);
          if (uVar1 != 0) {
            fn_82A4FAC0(*(uint *)((int)param_1 + 0x38),(int)uVar3);
            uVar5 = uVar1;
          }
        }
        if (-1 < (int)uVar5) {
          if ((param_3 & 0xffffffff) == 0) {
            piVar4 = *(int **)(*(int *)((int)param_1 + 0x34) + 0xb0);
            uVar5 = (**(code **)(*piVar4 + 0x48))(piVar4,uVar3);
            if (-1 < (longlong)uVar5) {
              fn_82A43D00(param_1);
            }
          }
          else {
            iVar2 = fn_82A44488(param_1,0,(uint)param_2,(int)param_3);
            uVar5 = (ulonglong)iVar2;
          }
        }
      }
    }
  }
LAB_82a44e7c:
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x34) + 0x2c) + 0x14))
            (*(int *)((int)param_1 + 0x34) + 0x2c);
  return uVar5;
}
