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

extern int fn_829548C8();
extern int fn_8295D0A8();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_8295E918(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [4];
  
  if (param_1[0xd] == 0) {
    iVar5 = -0x7fffbfff;
  }
  else {
    if (*(int *)(param_1[0x41] + 0xc) != 0) {
      uVar6 = 0;
      iVar5 = *(int *)(**(int **)(param_1[0x41] + 0x10) * 4 + param_1[5]);
      do {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1[0x41] + 0xc) * uVar6 * 4 +
                                 *(int *)(param_1[0x41] + 8)) * 4 + param_1[5]);
        if ((((*(int *)(iVar4 + 4) != *(int *)(iVar5 + 4)) ||
             (*(int *)(iVar4 + 8) != *(int *)(iVar5 + 8))) ||
            (*(int *)(iVar4 + 0xc) != *(int *)(iVar5 + 0xc))) ||
           (*(int *)(iVar4 + 0x10) != *(int *)(iVar5 + 0x10))) {
          iVar3 = fn_8295D0A8(param_1,1);
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = *(int *)(*(int *)(iVar4 + 0x14) * 4 + param_1[5]);
          uVar1 = *(uint *)(iVar3 + 0x10);
          uVar2 = *(uint *)(iVar3 + 0xc) & 0x7ff;
          uVar7 = uVar2 | 0xb0001000;
          if (uVar1 != 0) {
            if (uVar1 == 1) {
              uVar7 = uVar2 | 0xb0551000;
            }
            else if (uVar1 < 3) {
              uVar7 = uVar2 | 0xb0aa1000;
            }
            else if (uVar1 == 3) {
              uVar7 = uVar2 | 0xb0ff1000;
            }
          }
          if (*(int *)(iVar4 + 0x18) == 0) {
            uVar7 = uVar7 | 0xd000000;
          }
          iVar4 = (**(code **)(*param_1 + 0x140))
                            (param_1,*(undefined4 *)
                                      (**(int **)(param_1[0x41] + 0x10) * 4 + param_1[5]),&uStack_50
                             ,0,&uStack_48);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = (**(code **)(*param_1 + 0x144))
                            (param_1,*(undefined4 *)(param_1[0x41] + 0x10),
                             *(undefined4 *)(param_1[0x41] + 0xc),&uStack_4c,uStack_48);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = (**(code **)(*param_1 + 0x138))(param_1,uStack_50,uStack_4c,uVar7);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = (**(code **)(*param_1 + 0x148))
                            (param_1,*(undefined4 *)
                                      (*(int *)(*(int *)(param_1[0x41] + 0xc) * uVar6 * 4 +
                                               *(int *)(param_1[0x41] + 8)) * 4 + param_1[5]),
                             &uStack_50,&uStack_44);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = *(int *)(param_1[0x41] + 0xc);
          iVar4 = (**(code **)(*param_1 + 0x14c))
                            (param_1,((longlong)iVar4 * (longlong)(int)uVar6 & 0x3fffffffU) * 4 +
                                     (ulonglong)*(uint *)(param_1[0x41] + 8),iVar4,uStack_4c,
                             auStack_40);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = (**(code **)(*param_1 + 0x13c))(param_1,uStack_50,auStack_40[0],uStack_44);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = (**(code **)(*param_1 + 0x134))(param_1);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = fn_829548C8(param_1);
          if (iVar4 < 0) {
            return iVar4;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 2);
    }
    iVar5 = 0;
  }
  return iVar5;
}
