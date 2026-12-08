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

extern int fn_82E61220();
extern unsigned __int64 fn_82E62940();
extern int fn_82EE68C0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

ulonglong fn_82E61548(undefined8 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  int *piStack_690;
  uint uStack_68c;
  ulonglong uStack_688;
  ulonglong uStack_680;
  ulonglong uStack_678;
  undefined8 uStack_670;
  uint auStack_660 [128];
  int aiStack_460 [128];
  int aiStack_260 [130];
  
  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    uVar4 = 0xffffffff80070057;
  }
  else {
    piStack_690 = (int *)0x0;
    piVar7 = (int *)0x0;
    uVar4 = (**(code **)(*param_3 + 0x10))(param_3,0xffffffff82154aa8,0,&piStack_690);
    piVar2 = piStack_690;
    if (-1 < (longlong)uVar4) {
      piStack_690 = (int *)0x0;
      uStack_68c = 0;
      uStack_688 = uStack_688 & 0xffffffff;
      memset(auStack_660,0,0x200);
      memset(aiStack_460,0,0x200);
      memset(aiStack_260,0,0x200);
      uVar4 = fn_82E61220(param_1,param_3,&uStack_68c,&uStack_688,auStack_660,aiStack_460,
                          aiStack_260,0x7f);
      if (-1 < (longlong)uVar4) {
        uVar3 = (*((unsigned int *)(&(uStack_688)) + 0));
        if ((*((unsigned int *)(&(uStack_688)) + 0)) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = (**(code **)(*param_3 + 0x10))(param_3,0xffffffff82154b08,0,&piStack_690);
          if ((-1 < (longlong)uVar4) ||
             ((uVar4 = (**(code **)(*param_2 + 0x1c))(param_2,0xffffffff82154b08,&piStack_690),
              -1 < (longlong)uVar4 &&
              (uVar4 = (**(code **)(*param_3 + 0x14))(param_3,piStack_690,0), -1 < (longlong)uVar4))
             )) {
            piVar7 = piStack_690;
            uVar8 = 0;
            piStack_690 = (int *)0x0;
            uVar6 = 0;
            uVar9 = 0;
            uVar10 = 0;
            do {
              uVar1 = *(uint *)((int)auStack_660 + uVar10);
              if (uVar1 != 0) {
                uStack_678 = (ulonglong)uVar1;
                uStack_680 = (ulonglong)uStack_68c;
                uStack_688 = (ulonglong)uVar3;
                uStack_670 = (longlong)
                             (((double)uStack_678 / (double)uStack_688) * (double)uStack_680);
                iVar11 = (*((unsigned int *)(&(uStack_670)) + 1)) + *(int *)((int)aiStack_460 + uVar10) + uVar1;
                iVar5 = fn_82EE68C0(piVar7,uVar9,iVar11);
                uVar4 = (ulonglong)iVar5;
                if ((longlong)uVar4 < 0) goto LAB_82e61784;
                uVar8 = iVar11 + uVar8;
                if (*(int *)((int)aiStack_260 + uVar10) == 0) {
                  uVar6 = iVar11 + uVar6;
                }
              }
              uVar10 = uVar10 + 4;
              uVar9 = uVar9 + 1;
            } while (uVar10 < 0x200);
            if (-1 < (int)uVar4) {
              if (uVar6 == 0) {
                uVar6 = uVar8;
              }
              uVar4 = fn_82E62940((int)piVar2,uVar6);
            }
          }
        }
      }
LAB_82e61784:
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
    }
    if (piStack_690 != (int *)0x0) {
      (**(code **)(*piStack_690 + 8))();
      piStack_690 = (int *)0x0;
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))(piVar7);
    }
  }
  return uVar4;
}
