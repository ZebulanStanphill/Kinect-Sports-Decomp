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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int XamReadBiometricData();
extern int XamUserNuiEnableBiometric();
extern int XamWriteBiometricData();
extern unsigned int * fn_829D47B0();
extern int fn_829D7230();
extern int fn_82A28E60();
extern int fn_82A2B1C8();
extern void fn_82A2B288();
extern unsigned int lbl_832179FC;

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_829D7480(int param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar3;
  ulonglong uVar2;
  uint uVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int aiStack_60 [4];
  
  uVar6 = *(ulonglong *)(param_1 + 0x38);
  uStack_70 = 0;
  uStack_68 = 0;
  iVar3 = lbl_832179FC + 0x24980;
  RtlEnterCriticalSection(iVar3);
  uVar4 = 0;
  piVar5 = (int *)(lbl_832179FC + 0x96c);
  do {
    if (*piVar5 == *(int *)(param_1 + 0x1c)) {
      bVar1 = true;
      goto LAB_829d74f0;
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 0x18;
  } while (uVar4 < 2);
  bVar1 = false;
LAB_829d74f0:
  if (bVar1) {
    RtlLeaveCriticalSection(iVar3);
    return 0xffffffff800700aa;
  }
  RtlLeaveCriticalSection(iVar3);
  fn_829D47B0(aiStack_60,0x32000);
  fn_829D47B0(&uStack_64,0x32000);
  uStack_6c = 0x32000;
  if (aiStack_60[0] == 0) {
    if (uStack_64 != 0) {
      fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0);
    }
LAB_829d768c:
    if (aiStack_60[0] != 0) {
      fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,aiStack_60[0]);
    }
    return 0xffffffff8007000e;
  }
  if (uStack_64 == 0) goto LAB_829d768c;
  iVar3 = XamReadBiometricData(uVar6,&uStack_70,aiStack_60[0],&uStack_6c,0);
  if ((iVar3 == 0) && (uStack_70 != 0)) {
    uStack_70 = uStack_70 + 1;
    if (uStack_70 != 0x80000000) goto LAB_829d75a8;
  }
  else {
    uStack_6c = 0;
  }
  uStack_70 = 1;
LAB_829d75a8:
  uVar2 = fn_829D7230(param_2,aiStack_60[0],uStack_6c,uStack_64,&uStack_68);
  if (-1 < (longlong)uVar2) {
    fn_82A2B1C8(uVar6,0);
    uVar2 = uVar6;
    fn_82A2B288(uVar6,(ulonglong)uStack_70,uStack_64,uStack_68,0);
    if (((-1 < (longlong)uVar2) &&
        (uVar2 = XamUserNuiEnableBiometric(*(undefined4 *)(param_1 + 0x30),1), -1 < (longlong)uVar2)
        ) && (uVar2 = XamWriteBiometricData(uVar6,&uStack_70,uStack_64,&uStack_68,0), 0 < (int)uVar2
             )) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
  }
  fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,uStack_64);
  fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,aiStack_60[0]);
  return uVar2;
}
