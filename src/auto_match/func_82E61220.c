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

extern int fn_82E5E1F0();
extern unsigned int fn_82E604D0();
extern unsigned __int64 fn_82E626F0();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_16 */

ulonglong fn_82E61220(int *param_1,int *param_2,undefined4 *param_3,uint *param_4,int param_5,
                     int param_6,int param_7,uint param_8)

{
  uint uVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ulonglong uVar7;
  ushort auStack_b0 [2];
  int *piStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  int *apiStack_a0 [2];
  ulonglong uStack_98;
  uint auStack_90 [2];
  
  if ((((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_5 == 0)) ||
     ((param_6 == 0 || (param_7 == 0)))) {
    uVar3 = 0xffffffff80070057;
  }
  else if ((param_4 == (uint *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar3 = 0xffffffff80004003;
  }
  else {
    *param_4 = 0;
    *param_3 = 0;
    piStack_ac = (int *)0x0;
    apiStack_a0[0] = (int *)0x0;
    uVar3 = (**(code **)(*param_2 + 0x10))(param_2,0xffffffff82154aa8,0,apiStack_a0);
    piVar2 = apiStack_a0[0];
    piVar6 = (int *)0x0;
    if (-1 < (longlong)uVar3) {
      apiStack_a0[0] = (int *)0x0;
      uStack_a4 = 0;
      uVar3 = fn_82E626F0((int)piVar2,&uStack_a4);
      piVar6 = piVar2;
      if (-1 < (longlong)uVar3) {
        if (uStack_a4 == 0) {
          uVar3 = 0xffffffffc00d36b6;
        }
        else {
          auStack_90[0] = 0;
          uVar3 = (**(code **)(*param_1 + 0x84))(param_1,auStack_90);
          if (-1 < (longlong)uVar3) {
            uVar7 = 0;
            if (auStack_90[0] != 0) {
              do {
                auStack_b0[0] = 0;
                uVar3 = (**(code **)(*param_1 + 0x88))(param_1,uVar7,auStack_b0,&piStack_ac);
                if ((longlong)uVar3 < 0) goto LAB_82e614cc;
                if (param_8 < auStack_b0[0]) {
                  uVar3 = 0xffffffff8000ffff;
                  break;
                }
                uStack_a8 = 0;
                iVar4 = fn_82E5E1F0(piStack_ac,-0x7deb3d60,&uStack_a8,(void *)0x0);
                uVar3 = (ulonglong)iVar4;
                if ((longlong)uVar3 < 0) goto LAB_82e614cc;
                if (uStack_a8 == 0) {
                  iVar4 = fn_82E5E1F0(piStack_ac,-0x7deb3d70,&uStack_a8,(void *)0x0);
                  uVar3 = (ulonglong)iVar4;
                  if ((longlong)uVar3 < 0) goto LAB_82e614cc;
                }
                uVar1 = uStack_a8;
                uStack_98 = uStack_98 & 0xffffffff;
                uVar3 = (**(code **)(*piStack_ac + 0x1c))(piStack_ac,0xffffffff8214c720,&uStack_98);
                if ((longlong)uVar3 < 0) {
                  uStack_98 = uStack_98 & 0xffffffff;
                  uVar3 = 0;
                }
                *(uint *)((uint)auStack_b0[0] * 4 + param_7) = (*((unsigned int *)(&(uStack_98)) + 0)) & 0x80000000;
                uVar5 = fn_82E604D0(piStack_ac,uVar1,uStack_a4);
                if (piStack_ac != (int *)0x0) {
                  (**(code **)(*piStack_ac + 8))(piStack_ac);
                  piStack_ac = (int *)0x0;
                }
                uVar7 = uVar7 + 1;
                *(uint *)((uint)auStack_b0[0] * 4 + param_5) = uVar1;
                *(uint *)((uint)auStack_b0[0] * 4 + param_6) = uVar5;
                *param_4 = *param_4 + uVar1;
              } while ((uVar7 & 0xffffffff) < (ulonglong)auStack_90[0]);
            }
            if (-1 < (int)uVar3) {
              uStack_98 = ((ulonglong)uStack_a4 - 0xc & 0x1fffffff) << 3;
              trapWord(6,uStack_98,0);
              uStack_98 = *param_4 / uStack_98;
              *param_3 = (int)(longlong)((double)uStack_98 * 96.0);
            }
          }
        }
      }
    }
LAB_82e614cc:
    if (piStack_ac != (int *)0x0) {
      (**(code **)(*piStack_ac + 8))();
      piStack_ac = (int *)0x0;
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))(piVar6);
    }
    if (apiStack_a0[0] != (int *)0x0) {
      (**(code **)(*apiStack_a0[0] + 8))();
    }
  }
  return uVar3;
}
