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

extern int XamUserCheckPrivilege();
extern int XamUserGetSigninState();
extern int XamUserReadProfileSettings();
extern int XamVoiceHeadsetPresent();
extern unsigned int fn_82A1E740();
extern void fn_82BD51F0();
extern int fn_82BD9BA0();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82BD6378(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  int aiStack_50 [2];
  ulonglong uStack_48;
  
  bVar2 = false;
  bVar1 = false;
  if (param_1[3] != 0) {
    iVar3 = XamVoiceHeadsetPresent();
    if (param_1[0x33] == 0) {
LAB_82bd63c0:
      if (iVar3 != 0) {
LAB_82bd63c8:
        bVar2 = true;
        bVar1 = true;
      }
    }
    else {
      if (iVar3 == 0) goto LAB_82bd63c8;
      if (param_1[0x33] == 0) goto LAB_82bd63c0;
    }
    param_1[0x33] = iVar3;
  }
  if ((*(int *)(param_1[0x27] + 0x11c) == 0) && (param_1[0x32] == 0)) {
LAB_82bd6570:
    if (!bVar1) goto LAB_82bd65b0;
  }
  else {
    iVar3 = XamUserGetSigninState(*param_1);
    if (param_1[0x32] != 0) {
      uVar4 = fn_82A1E740(param_1 + 0x28,(void *)0x0,0);
      if ((iVar3 == 0) || (uVar4 != 0)) {
        if (param_1[0x28] != 0x3e5) {
          param_1[0x32] = 0;
          goto LAB_82bd6554;
        }
      }
      else {
        uVar4 = 0;
        param_1[0x32] = 0;
        if (*(int *)param_1[0x2f] != 0) {
          iVar3 = 0;
          do {
            iVar6 = *(int *)(param_1[0x2f] + 4) + iVar3;
            uVar5 = (ulonglong)*(uint *)(iVar6 + 0x10) - 0x1004000c;
            if (uVar5 == 0) {
              if (*(int *)(iVar6 + 0x20) == 0) {
                uVar7 = param_1[0x34] & 0xfffffffe;
              }
              else {
                uVar7 = param_1[0x34] | 1;
              }
LAB_82bd6524:
              param_1[0x34] = uVar7;
            }
            else {
              if ((uVar5 & 0xffffffff) == 1) {
                if (*(int *)(iVar6 + 0x20) == 0) {
                  uVar7 = param_1[0x34] & 0xfffffffd;
                }
                else {
                  uVar7 = param_1[0x34] | 2;
                }
                param_1[0x34] = uVar7;
                if (*(int *)(iVar6 + 0x20) == 1) {
                  uVar7 = uVar7 & 0xfffffffb;
                }
                else {
                  uVar7 = uVar7 | 4;
                }
                bVar1 = true;
                goto LAB_82bd6524;
              }
              if ((uVar5 & 0xffffffff) == 2) {
                if (100 < *(int *)(iVar6 + 0x20)) {
                  *(undefined4 *)(iVar6 + 0x20) = 100;
                }
                uStack_48 = (ulonglong)*(int *)(iVar6 + 0x20);
                if ((float)(longlong)uStack_48 != (float)param_1[0x31]) {
                  *(undefined1 *)((int)param_1 + 0xd2) = 0;
                  bVar2 = true;
                  uVar7 = *(int *)(iVar6 + 0x20) << 8 | param_1[0x34];
                  goto LAB_82bd6524;
                }
              }
            }
            uVar4 = uVar4 + 1;
            iVar3 = iVar3 + 0x28;
          } while (uVar4 < *(uint *)param_1[0x2f]);
        }
      }
      goto LAB_82bd6570;
    }
    if (iVar3 == 0) {
LAB_82bd6554:
      if (param_1[0x34] != 0x26404) {
        param_1[0x34] = 0x26404;
        bVar2 = true;
      }
      goto LAB_82bd6570;
    }
    iVar3 = XamUserReadProfileSettings
                      (0xfffffffffffe07d1,*param_1,0,0,3,0xffffffff83171df4,param_1 + 0x30,
                       param_1[0x2f]);
    if ((iVar3 == 0) || (iVar3 == 0x3e5)) {
      param_1[0x32] = 1;
    }
    else if (param_1[0x34] != 0x26404) {
      param_1[0x34] = 0x26404;
    }
    iVar3 = XamUserCheckPrivilege(*param_1,0xfc,aiStack_50);
    if ((iVar3 == 0) && (aiStack_50[0] != 1)) {
      iVar3 = XamUserCheckPrivilege(*param_1,0xfb,aiStack_50);
      if ((iVar3 == 0) && (aiStack_50[0] == 1)) {
        uVar4 = 0x10000;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0x20000;
    }
    if (*(int *)(param_1[0x27] + 0x24) != 0) {
      uVar4 = 0x20000;
    }
    param_1[0x34] = param_1[0x34] & 0xfff0ffff | uVar4;
  }
  uVar4 = 0x60;
  do {
    if ((*(longlong **)(uVar4 + param_1[0x27]) != (longlong *)0x0) &&
       (**(longlong **)(uVar4 + param_1[0x27]) != 0)) {
      fn_82BD9BA0();
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0xe8);
  bVar2 = true;
LAB_82bd65b0:
  if (bVar2) {
    param_1[0x34] = param_1[0x34] & 0xfffffff7;
    uStack_48 = (ulonglong)*(byte *)((int)param_1 + 0xd2);
    param_1[0x31] = (float)uStack_48 * 0.01;
    fn_82BD51F0((void *)param_1[0x27],param_1);
  }
  return;
}
