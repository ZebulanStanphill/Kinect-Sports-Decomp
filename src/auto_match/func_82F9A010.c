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

extern int fn_82F64A40();
extern int fn_82F997D0();
extern int fn_82F99C48();
extern int fn_82F9A318();
extern int fn_82F9A588();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8
fn_82F9A010(int param_1,int *param_2,undefined8 param_3,undefined4 *param_4,uint *param_5)

{
  int iVar2;
  undefined8 uVar1;
  code *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong lVar6;
  double dVar7;
  double dVar8;
  undefined4 uStack_54;
  float afStack_50 [4];
  undefined4 uStack_40;
  char cStack_3c;
  char cStack_3b;
  
  *(undefined4 **)(param_1 + 4) = param_4;
  puVar4 = &uStack_54;
  lVar6 = 6;
  do {
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *param_4;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  iVar2 = 0;
  *(char *)(param_1 + 0x34) = cStack_3c;
  for (uVar5 = param_5[1] >> 0xe; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 0x10) = iVar2;
  uVar5 = *param_5;
  *(float *)(param_1 + 0x24) = afStack_50[2];
  *(uint *)(param_1 + 0x14) = uVar5;
  dVar8 = -2.200000047683716;
  dVar7 = (double)fn_82F64A40((double)(-2.2 / ((float)uVar5 * afStack_50[2])));
  *(float *)(param_1 + 0x28) = (float)dVar7;
  *(float *)(param_1 + 0x2c) = afStack_50[3];
  dVar7 = (double)fn_82F64A40((double)(float)(dVar8 / (double)((float)*(uint *)(param_1 + 0x14) *
                                                              afStack_50[3])));
  iVar2 = *(int *)(param_1 + 0x10);
  *(float *)(param_1 + 0x30) = (float)dVar7;
  if ((cStack_3b == '\0') || (iVar2 == 1)) {
    *(code **)(param_1 + 8) = fn_82F997D0;
  }
  else {
    if (iVar2 == 6) {
      if (((param_5[1] & 0x20000) == 0) || (cStack_3c != '\0')) {
        pcVar3 = fn_82F9A588;
      }
      else {
        pcVar3 = fn_82F9A318;
      }
    }
    else {
      pcVar3 = fn_82F99C48;
    }
    *(code **)(param_1 + 8) = pcVar3;
    if (((param_5[1] & 0x20000) != 0) && (cStack_3c == '\0')) {
      iVar2 = iVar2 + -1;
    }
  }
  if (cStack_3b != '\0') {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x18) = iVar2;
  iVar2 = (**(code **)(*param_2 + 4))(param_2,iVar2 << 3);
  *(int *)(param_1 + 0x20) = iVar2;
  if (iVar2 == 0) {
    uVar1 = 0x34;
  }
  else {
    dVar7 = (double)fn_82F64A40((double)(-1.0 / ((float)*(uint *)(param_1 + 0x14) * 0.02322)));
    *(float *)(param_1 + 0x1c) = (float)dVar7;
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0xc) = uStack_40;
  }
  return uVar1;
}
