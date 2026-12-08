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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82EEE070();
extern int fn_82EEE588();
extern void fn_82F41938();
extern void fn_82F41B20();
extern int fn_82F41BD0();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82EEEAD0(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,void *param_6,uint param_7,short *param_8)

{
  unsigned int stack0x0000003c = 0;
  unsigned int stack0x00000044 = 0;

  void *pvVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  void *pvStack0000003c;
  uint uStack00000044;
  int in_stack_00000054;
  short asStack_60 [2];
  void *pvStack_5c;
  
  pvStack_5c = (void *)0x0;
  uVar4 = 0;
  pvStack0000003c = param_6;
  uStack00000044 = param_7;
  if (param_1[0x1d] == 0) {
    iVar3 = -0x7fff0001;
    goto LAB_82eeecd0;
  }
  uVar4 = 0x68;
  fn_82E50BE8(0x68,0);
  if ((uVar4 & 0xffffffff) == 0) {
    uVar4 = 0;
  }
  else {
    fn_82F41938((void *)uVar4);
  }
  if ((uVar4 & 0xffffffff) == 0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    pvVar1 = (void *)uVar4;
    *(short *)((int)pvVar1 + 0x14) = (short)param_2;
    *(int *)((int)pvVar1 + 0x3c) = (int)param_4;
    *(short *)((int)pvVar1 + 0x40) = (short)param_5;
    iVar3 = fn_82F41BD0(pvVar1,(void *)param_3);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*(int *)((int)param_1 + *(int *)(param_1[1] + 4) + 4) + 0x10))
                        ((int)param_1 + *(int *)(param_1[1] + 4) + 4,param_4,&stack0x0000003c,
                         &stack0x00000044,&pvStack_5c);
      iVar2 = in_stack_00000054;
      if (-1 < iVar3) {
        if (((in_stack_00000054 == 0) && ((int)param_4 == 1)) && (0xffff < uStack00000044)) {
          iVar3 = -0x7ff8ffa9;
        }
        else {
          iVar3 = (**(code **)(*(int *)((int)param_1 + *(int *)(param_1[1] + 4) + 4) + 0x38))
                            ((int)param_1 + *(int *)(param_1[1] + 4) + 4,param_3,param_2);
          if (-1 < iVar3) {
            if (iVar3 == 1) {
              iVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_5);
              if (-1 < iVar3) {
                if (iVar3 != 0) goto LAB_82eeec5c;
                iVar3 = -0x3ff2c94e;
              }
            }
            else {
LAB_82eeec5c:
              iVar3 = fn_82EEE070(param_1,pvVar1,pvStack0000003c,uStack00000044,1,
                                  (int)(void *)param_3,iVar2);
              if ((-1 < iVar3) && (uVar4 = 0, param_8 != (short *)0x0)) {
                asStack_60[0] = 0;
                iVar3 = fn_82EEE588(param_1,param_2,asStack_60,iVar2);
                if (-1 < iVar3) {
                  *param_8 = asStack_60[0] + -1;
                }
              }
            }
          }
        }
      }
    }
  }
  if (pvStack_5c != (void *)0x0) {
    fn_82E4FE40(pvStack_5c);
  }
LAB_82eeecd0:
  pvStack_5c = (void *)0x0;
  if ((uVar4 & 0xffffffff) != 0) {
    fn_82F41B20(uVar4);
    fn_82E4FE40((void *)uVar4);
  }
  return iVar3;
}
