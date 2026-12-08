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

extern unsigned char fn_82E2F4C8();
extern unsigned char fn_82E2F530();
extern int fn_82E30E88();
extern void fn_82E4FE40();
extern int fn_82E50BE8();
extern int fn_82E5D7B8();
extern long fn_82E5DCA8();
extern int fn_82E5DFB8();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82E318B0(int *param_1,int *param_2)

{
  int iVar1;
  uchar uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  void *pvVar10;
  int *piStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint auStack_64 [3];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  piStack_70 = (int *)0x0;
  uStack_6c = 0;
  uVar4 = 0;
  iVar1 = fn_82E30E88(param_1,&uStack_6c);
  if (-1 < iVar1) {
    uVar5 = (ulonglong)uStack_6c;
    if ((uVar5 == 0) || (uVar4 = uVar5, fn_82E50BE8(uStack_6c,0), uVar4 != 0)) {
      uVar7 = 0;
      uVar6 = uVar4;
      uVar8 = uVar5;
      if (param_1[0x5a] != 0) {
        do {
          uVar2 = fn_82E2F4C8(param_1 + 0x40,uVar7,auStack_64);
          uVar9 = -(uint)(uVar2 != '\0') & auStack_64[0];
          if (uVar9 == 0) goto LAB_82e31b38;
          if (piStack_70 != (int *)0x0) {
            (**(code **)(*piStack_70 + 8))();
            piStack_70 = (int *)0x0;
          }
          iVar1 = fn_82E5D7B8(uVar9,param_1[0x24],&piStack_70);
          if (iVar1 < 0) goto LAB_82e31b90;
          uStack_6c = 0;
          iVar1 = (**(code **)(*piStack_70 + 0x1c))(piStack_70,uVar6,uVar8,&uStack_6c);
          if (iVar1 < 0) goto LAB_82e31b90;
          uVar3 = (ulonglong)uStack_6c;
          if ((uVar8 & 0xffffffff) < uVar3) goto LAB_82e31b38;
          uVar7 = uVar7 + 1;
          uVar8 = uVar8 - uVar3;
          uVar6 = uVar3 + uVar6;
        } while (uVar7 < (uint)param_1[0x5a]);
      }
      uVar7 = 0;
      if (param_1[0x75] != 0) {
        do {
          uVar2 = fn_82E2F530(param_1 + 0x5b,uVar7,auStack_64);
          pvVar10 = (void *)(-(uint)(uVar2 != '\0') & auStack_64[0]);
          if (pvVar10 == (void *)0x0) goto LAB_82e31b38;
          if (piStack_70 != (int *)0x0) {
            (**(code **)(*piStack_70 + 8))();
            piStack_70 = (int *)0x0;
          }
          iVar1 = fn_82E5DCA8(pvVar10,(void *)param_1[0x24],&piStack_70);
          if (iVar1 < 0) goto LAB_82e31b90;
          uStack_68 = 0;
          iVar1 = (**(code **)(*piStack_70 + 0x1c))(piStack_70,uVar6,uVar8,&uStack_68);
          if (iVar1 < 0) goto LAB_82e31b90;
          uVar3 = (ulonglong)uStack_68;
          if ((uVar8 & 0xffffffff) < uVar3) goto LAB_82e31b38;
          uVar7 = uVar7 + 1;
          uVar8 = uVar8 - uVar3;
          uVar6 = uVar3 + uVar6;
        } while (uVar7 < (uint)param_1[0x75]);
      }
      if (param_1[0x76] != 0) {
        if (piStack_70 != (int *)0x0) {
          (**(code **)(*piStack_70 + 8))();
          piStack_70 = (int *)0x0;
        }
        iVar1 = fn_82E5DFB8((void *)param_1[0x76],(void *)param_1[0x24],&piStack_70);
        if (iVar1 < 0) goto LAB_82e31b90;
        auStack_64[0] = 0;
        iVar1 = (**(code **)(*piStack_70 + 0x1c))(piStack_70,uVar6,uVar8,auStack_64);
        if (iVar1 < 0) goto LAB_82e31b90;
        if ((uVar8 & 0xffffffff) < (ulonglong)auStack_64[0]) {
LAB_82e31b38:
          iVar1 = -0x3ff2c945;
          goto LAB_82e31b90;
        }
        uVar8 = uVar8 - auStack_64[0];
      }
      if ((uVar5 == uVar8) ||
         (iVar1 = (**(code **)(*param_2 + 0x68))(param_2,0xffffffff8214c710,uVar4), -1 < iVar1)) {
        (**(code **)(*param_1 + 0x80))(param_1,param_2);
      }
    }
    else {
      iVar1 = -0x7ff8fff2;
    }
  }
LAB_82e31b90:
  if (piStack_70 != (int *)0x0) {
    (**(code **)(*piStack_70 + 8))();
    piStack_70 = (int *)0x0;
  }
  if ((uVar4 & 0xffffffff) != 0) {
    fn_82E4FE40((void *)uVar4);
  }
  return iVar1;
}
