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

extern int fn_82E57620();
extern void fn_82E576A8();
extern long fn_82E57738();
extern int fn_82EE0FD0();
extern int fn_82EE1940();

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int fn_82EE1D90(int *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar4;
  int iVar5;
  ulonglong uVar3;
  ushort uVar6;
  int *piVar7;
  ushort auStack_80 [2];
  int aiStack_7c [3];
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if (param_1[3] == 0) {
    return -0x3ff2c94a;
  }
  if (param_2 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  uVar1 = param_1[0x10];
  if (uVar1 < 0x1a) {
    *param_2 = 0x1a;
    iVar4 = -0x3ff2c94f;
  }
  else {
    piVar7 = param_1 + 10;
    fn_82E57620(param_1 + 4,piVar7);
    fn_82E576A8(param_1 + 8,piVar7);
    auStack_80[0] = 0;
    iVar4 = fn_82E57738(auStack_80,piVar7);
    if ((-1 < iVar4) && (iVar4 = fn_82EE1940((int)param_1), uVar2 = auStack_80[0], -1 < iVar4)) {
      uVar6 = 0;
      aiStack_7c[0] = 0;
      if (auStack_80[0] != 0) {
        do {
          iVar5 = param_1[0x10];
          uStack_68 = 0;
          uStack_60 = 0;
          iVar4 = (**(code **)(*param_1 + 0x34))(param_1,auStack_70,piVar7,aiStack_7c);
          if (iVar4 < 0) {
            if (iVar4 != -0x3ff2c94f) goto LAB_82ee1f20;
            *param_2 = (uVar1 - iVar5) + aiStack_7c[0];
            goto LAB_82ee1f64;
          }
          iVar4 = (**(code **)(*param_1 + 0x40))(param_1,auStack_70);
          if (iVar4 < 0) break;
          iVar5 = fn_82EE0FD0(param_1 + 0x12,0,(void *)uStack_68);
          if (iVar5 == 0) {
            iVar4 = -0x7fffbffb;
            break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar2);
      }
    }
    if (iVar4 != -0x3ff2c94f) {
LAB_82ee1f20:
      *param_2 = uVar1 - param_1[0x10];
      if (iVar4 < 0) goto LAB_82ee1f64;
      uVar3 = (**(code **)(*param_1 + 0x2c))(param_1);
      if (uVar3 != *param_2) {
        iVar4 = -0x3ff2c566;
      }
    }
    if (-1 < iVar4) {
      return iVar4;
    }
  }
LAB_82ee1f64:
  fn_82EE1940((int)param_1);
  return iVar4;
}
