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

extern int fn_82230110();
extern unsigned int fn_823AA970();
extern unsigned int fn_8240D928();
extern void fn_8265CA20();
extern void fn_8288B788();
extern int fn_8288DF40();
extern void fn_8288EC98();
extern void fn_8288F180();
extern int fn_82897620();
extern int fn_8289A470();
extern int fn_8289F2E0();
extern unsigned int fn_82A4AAA8();
extern int fn_82F622E0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82890C30(int *param_1,char param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar7;
  undefined1 auStack_70 [16];
  int aiStack_60 [5];
  uint uStack_4c;
  
  piVar4 = (int *)fn_8289F2E0(param_1[4],param_3);
  if (*(char *)(*(int *)(param_1[0xd] + 0x38) + 0x26) != '\0') {
    if (param_2 == '\0') {
      uVar5 = fn_8240D928((int)piVar4);
      puVar6 = (undefined4 *)fn_8288DF40(auStack_70,param_1 + 0xf,uVar5);
      if ((1 << (puVar6[1] & 0x3f) & *(uint *)*puVar6) == 0) {
        uVar2 = (**(code **)(*piVar4 + 0xc))(piVar4);
        uVar5 = fn_82A4AAA8((int)(void *)uVar2);
        if (uVar5 == 1) {
          fn_8288B788((int)param_1,uVar2);
          fn_8288EC98(param_1,(void *)uVar2);
        }
      }
    }
    else if (*(byte *)(param_1 + 0x17) == param_4) {
      uVar5 = fn_8240D928((int)piVar4);
      puVar6 = (undefined4 *)fn_8288DF40(auStack_70,param_1 + 0xf,uVar5);
      if ((1 << (puVar6[1] & 0x3f) & *(uint *)*puVar6) == 0) {
        (**(code **)(*param_1 + 8))(param_1);
        uVar2 = 0;
        uVar5 = param_5[1] - *param_5 >> 2;
        if (uVar5 != 0) {
          iVar7 = 0;
          do {
            if ((ulonglong)(uint)(param_5[1] - *param_5 >> 2) <= (uVar2 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
              fn_82F622E0(0xffffffff821ae698);
            }
            iVar1 = *(int *)(iVar7 + *param_5);
            if (iVar1 != 0) {
              uVar3 = (**(code **)(*param_1 + 8))(param_1);
              uVar3 = fn_82897620(uVar3,uVar2);
              fn_8289A470(uVar3,piVar4,iVar1);
            }
            uVar2 = uVar2 + 1;
            iVar7 = iVar7 + 4;
          } while ((uVar2 & 0xffffffff) < (ulonglong)uVar5);
        }
        fn_82230110(aiStack_60,0xffffffff820237e0);
        fn_823AA970((int)piVar4);
        fn_8288F180((int)param_1);
        if (0xf < uStack_4c) {
          fn_8265CA20(aiStack_60[0]);
        }
      }
    }
  }
  return;
}
