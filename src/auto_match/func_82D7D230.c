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

extern unsigned int __restgprlr_25;
extern int fn_82D7C6F8();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82D7D230(byte *param_1,int *param_2,undefined8 param_3)

{
  code *pcVar1;
  byte *pbVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 auStack_650 [16];
  undefined1 auStack_640 [64];
  undefined1 auStack_600 [64];
  undefined1 auStack_5c0 [704];
  undefined1 auStack_300 [704];
  
  uVar6 = (uint)*param_1;
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x10);
  uVar3 = uVar6 - 2;
  uVar4 = (ulonglong)*(uint *)(param_1 + 0x14);
  if (0xc < uVar3) {
__restgprlr_25:
    return;
  }
LAB_82d7d264:
  switch(*(undefined4 *)(uVar3 * 4 + -0x7d282d84)) {
  case 0x82d7d2b0:
    goto switchD_82d7d278_caseD_82d7d2b0;
  case 0x82d7d308:
    pbVar2 = param_1 + 0x20;
    break;
  case 0x82d7d310:
    pbVar2 = param_1 + 0x30;
    break;
  case 0x82d7d358:
    goto __restgprlr_25;
  }
  pcVar1 = *(code **)((uint)param_1[1] * 0x50 + *param_2 + 0x16c8);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)(param_1,pbVar2,uVar5,uVar4,param_2,*(undefined4 *)(param_1 + 8),param_3);
  return;
switchD_82d7d278_caseD_82d7d2b0:
  auStack_650[0] = 0;
  uVar5 = fn_82D7C6F8(uVar5,auStack_600,auStack_5c0,4,auStack_650);
  uVar4 = fn_82D7C6F8(uVar4,auStack_640,auStack_300,4,auStack_650);
  uVar6 = uVar6 & 0xf7;
  uVar3 = uVar6 - 2;
  if (0xc < uVar3) {
    return;
  }
  goto LAB_82d7d264;
}
