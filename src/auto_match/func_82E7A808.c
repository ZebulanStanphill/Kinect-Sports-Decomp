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

extern int LZCOUNT();
extern int fn_82E77600();
extern long fn_82E78FE0();
extern int fn_82E790C8();
extern int fn_82E79588();
extern int fn_82EE5CC8();
extern int fn_82EE5E28();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82E7A808(int *param_1,int *param_2,ulonglong param_3,ulonglong param_4,ulonglong param_5,
               uint *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  int *piVar7;
  longlong lVar8;
  int iStack_60;
  uint uStack_5c;
  
  iVar3 = (int)param_5;
  if ((param_2 == (int *)0x0) || (param_6 == (uint *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_6 = 0;
  uVar1 = param_1[0x8c];
  uVar6 = (ulonglong)uVar1;
  if (iVar3 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x34))();
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    if ((param_1[0x52] != 0) && ((uint)param_1[0x52] < (uint)param_1[0x8d])) {
      return -0x3ff2c94b;
    }
    if ((param_1[0x86] != 0) && (param_1[0x8d] != iVar3)) {
      return -0x3ff2c567;
    }
  }
  uStack_5c = 0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,0,&uStack_5c);
  if (iVar2 < 0) goto LAB_82e7ab08;
  uVar4 = (ulonglong)uStack_5c;
  if (uVar4 < (param_3 & 0xffffffff)) {
LAB_82e7a89c:
    iVar2 = -0x7ff8ffa9;
    goto LAB_82e7ab08;
  }
  if ((param_4 & 0xffffffff) == 0) {
    param_4 = uVar4 - param_3;
  }
  else if (uVar4 < (param_3 + param_4 & 0xffffffff)) goto LAB_82e7a89c;
  piVar7 = param_1 + 0x86;
  iVar2 = fn_82EE5CC8(piVar7,param_2,param_3,param_4);
  if (iVar2 < 0) goto LAB_82e7ab08;
  param_1[0x8d] = (int)param_4 + iVar3;
  if ((param_5 & 0xffffffff) < uVar6) goto LAB_82e7a89c;
  param_5 = param_5 - uVar6;
  iStack_60 = 0;
  if ((*(byte *)(param_1 + 0x8e) & 2) == 0) {
    iVar2 = fn_82E77600(param_1,&iStack_60);
    if (iVar2 == 0) {
      *param_6 = *param_6 + iStack_60;
      goto LAB_82e7a98c;
    }
    if (iVar2 < 0) goto LAB_82e7ab08;
    uVar5 = *param_6 + iStack_60;
LAB_82e7aafc:
    *param_6 = uVar5;
LAB_82e7ab04:
    if (-1 < iVar2) goto LAB_82e7ab20;
  }
  else {
LAB_82e7a98c:
    uVar4 = (ulonglong)(uint)param_1[0x52];
    if (uVar4 < (param_5 & 0xffffffff)) goto LAB_82e7a89c;
    if (param_1[0x4f] == 0) {
      iVar2 = fn_82E78FE0(param_1,&iStack_60);
      if (-1 < iVar2) {
        *param_6 = *param_6 + iStack_60;
        if (iVar2 == 0) {
          do {
            if ((param_1[0x8c] == 0) ||
               (((ulonglong)(uint)param_1[0x52] - (ulonglong)(uint)param_1[0x5a] & 0xffffffff) <=
                (*param_6 + param_5 & 0xffffffff))) {
              if (((ulonglong)(uint)param_1[0x52] - (ulonglong)(uint)param_1[0x5a] & 0xffffffff) <=
                  (*param_6 + param_5 & 0xffffffff)) {
                param_5 = ((ulonglong)(uint)param_1[0x52] - (ulonglong)*param_6) - param_5;
                uVar4 = param_5;
                if ((ulonglong)(uint)param_1[0x8c] < (param_5 & 0xffffffff)) {
                  uVar4 = (ulonglong)(uint)param_1[0x8c];
                }
                iVar2 = fn_82EE5E28(piVar7,uVar4);
                if (iVar2 < 0) goto LAB_82e7ab08;
                if ((uVar4 & 0xffffffff) < (param_5 & 0xffffffff)) {
                  iVar2 = 0x400d3a98;
                }
                uVar5 = *param_6 + (int)uVar4;
                goto LAB_82e7aafc;
              }
              break;
            }
            iVar2 = fn_82E790C8(param_1,&iStack_60);
            if (iVar2 < 0) goto LAB_82e7ab08;
            lVar8 = LZCOUNT(iVar2);
            *param_6 = *param_6 + iStack_60;
            if ((param_1[0x78] == (uint)*(ushort *)((int)param_1 + 0x146)) &&
               (iVar2 = fn_82E79588(param_1), iVar2 < 0)) goto LAB_82e7ab08;
          } while ((uint)lVar8 >> 5 != 0);
        }
        goto LAB_82e7ab04;
      }
    }
    else {
      if (uVar4 < (param_4 + param_5 & 0xffffffff)) {
        lVar8 = (uVar4 - *param_6) - param_5;
      }
      else {
        lVar8 = param_4 - *param_6;
      }
      iVar2 = fn_82EE5E28(piVar7,lVar8);
      if (-1 < iVar2) {
        uVar5 = *param_6 + (int)lVar8;
        goto LAB_82e7aafc;
      }
    }
  }
LAB_82e7ab08:
  (**(code **)(*param_1 + 0x34))(param_1);
  *param_6 = 0;
LAB_82e7ab20:
  if (*param_6 < uVar6) {
    *param_6 = 0;
  }
  else {
    *param_6 = *param_6 - uVar1;
  }
  return iVar2;
}
