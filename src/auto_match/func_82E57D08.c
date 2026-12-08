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
extern int fn_82E57620();
extern void fn_82E576A8();
extern long fn_82E57738();
extern long fn_82E577A0();
extern int fn_82E57AA0();
extern int fn_82EE5E28();
extern int fn_82EE5F60();

/* WARNING: Inlined function: __savegprlr_21 */

int fn_82E57D08(int *param_1,uint *param_2)

{
  byte bVar1;
  int iVar3;
  void *pvVar4;
  int iVar5;
  ulonglong uVar2;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  ulonglong uVar10;
  byte abStack_70 [2];
  ushort auStack_6e [7];
  
  uVar10 = 0;
  if (param_1[3] == 0) {
    iVar3 = -0x3ff2c94a;
  }
  else if (param_2 == (uint *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    uVar7 = param_1[0x10];
    if (uVar7 < 0x1a) {
      uVar6 = 0x1a;
    }
    else {
      piVar9 = param_1 + 10;
      auStack_6e[0] = 0;
      fn_82E57620(param_1 + 4,piVar9);
      fn_82E576A8(param_1 + 8,piVar9);
      iVar3 = fn_82E57738(auStack_6e,piVar9);
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar8 = (uint)auStack_6e[0];
      uVar6 = uVar8 * 3 + 0x1a;
      if (uVar6 <= uVar7) {
        uVar6 = 0;
        if (uVar8 != 0) {
          do {
            if ((uint)param_1[0x10] < 3) {
              uVar7 = (uVar7 - param_1[0x10]) - 3;
LAB_82e57eb4:
              *param_2 = uVar7;
              return -0x3ff2c94f;
            }
            abStack_70[0] = 0;
            iVar3 = fn_82EE5F60(piVar9,abStack_70,1);
            if (-1 < iVar3) {
              iVar3 = fn_82EE5E28(piVar9,1);
            }
            if (iVar3 < 0) {
              return iVar3;
            }
            if ((abStack_70[0] & 1) != 0) {
              return -0x3ff2c566;
            }
            if ((uint)param_1[0x10] < (uint)abStack_70[0]) {
              uVar7 = ((uint)abStack_70[0] - param_1[0x10]) + uVar7;
              goto LAB_82e57eb4;
            }
            bVar1 = abStack_70[0] >> 1;
            uVar10 = (ulonglong)bVar1 << 1;
            iVar5 = (int)uVar10;
            fn_82E50BE8(iVar5,0);
            if (uVar10 == 0) {
              return -0x7ff8fff2;
            }
            pvVar4 = (void *)uVar10;
            iVar3 = fn_82E577A0(pvVar4,piVar9,(uint)bVar1);
            if (iVar3 < 0) goto LAB_82e57f2c;
            if ((ulonglong)bVar1 != 0) {
              *(undefined2 *)((int)pvVar4 + iVar5 + -2) = 0;
            }
            iVar5 = fn_82E57AA0(param_1 + 0x12,(int)pvVar4,(void *)0x0);
            if (iVar5 == 0) {
              iVar3 = -0x7ff8fff2;
              break;
            }
            uVar10 = 0;
            uVar6 = uVar6 + 1 & 0xffff;
          } while (uVar6 < uVar8);
        }
        if (-1 < iVar3) {
          *param_2 = uVar7 - param_1[0x10];
          uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
          if (uVar2 != *param_2) {
            iVar3 = -0x3ff2c566;
          }
        }
LAB_82e57f2c:
        if ((uVar10 & 0xffffffff) == 0) {
          return iVar3;
        }
        fn_82E4FE40((void *)uVar10);
        return iVar3;
      }
    }
    *param_2 = uVar6;
    iVar3 = -0x3ff2c94f;
  }
  return iVar3;
}
