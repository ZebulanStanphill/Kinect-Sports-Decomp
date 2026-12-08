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

extern int NtAllocateVirtualMemory();
extern int NtClose();
extern int NtCreateFile();
extern int NtFreeVirtualMemory();
extern int NtQueryVolumeInformationFile();
extern int RtlInitAnsiString();
extern int _snprintf();
extern int fn_82A1C718();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_82A1C808(int param_1,int param_2,int param_3,int *param_4,undefined8 param_5)

{
  longlong lVar1;
  int *piVar2;
  uint uVar3;
  code *pcStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  longlong alStack_b0 [2];
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_90 [64];
  
  _snprintf(auStack_90,0x40,0xffffffff82088704,param_1);
  RtlInitAnsiString(auStack_d8,auStack_90);
  memset(param_3,0,0x58);
  puStack_c4 = auStack_d8;
  uStack_c8 = 0;
  piVar2 = (int *)(param_3 + 0x18);
  uStack_c0 = 0x40;
  lVar1 = NtCreateFile(piVar2,0xffffffffc0000000,&uStack_c8,auStack_d0,0,0x80,0,1);
  if (-1 < lVar1) {
    uVar3 = *(uint *)(param_2 + 4);
    if (uVar3 < 5) {
      uVar3 = 5;
    }
    *param_4 = uVar3 << 0xc;
    lVar1 = NtAllocateVirtualMemory(param_3 + 0x40,param_4,0x903000,4,1);
    if ((-1 < lVar1) &&
       (lVar1 = NtQueryVolumeInformationFile(*piVar2,auStack_d0,alStack_b0,0x18,3), -1 < lVar1)) {
      _snprintf(param_5,0x40,0xffffffff8208873c,param_1);
      RtlInitAnsiString(param_3,param_5);
      *(char *)(param_3 + 0x50) = (char)uVar3;
      *(undefined1 *)(param_3 + 0x52) = 1;
      *(undefined1 *)(param_3 + 0x51) = 1;
      *(undefined8 *)(param_3 + 8) = 0x1000;
      *(ulonglong *)(param_3 + 0x10) =
           ((longlong)iStack_a0 * (longlong)iStack_9c & 0xffffffffU) * alStack_b0[0] + -0x1000;
      memcpy(param_3 + 0x1c,(param_1 + 0x10) * 0x24 + param_2,0x24);
      lVar1 = (**(code **)(*(int *)(param_2 + 0x298) + 8))(param_3,0x58);
      if (lVar1 < 0) {
        memset(param_3 + 0x1c,0,0x24);
        lVar1 = (**(code **)(*(int *)(param_2 + 0x298) + 8))(param_3,0x58);
        if (lVar1 < 0) goto LAB_82a1ca10;
      }
      if (*(char *)(*(int *)(param_2 + 0x298) + 1) != '\0') {
        pcStack_e0 = fn_82A1C718;
        iStack_dc = param_3;
        (**(code **)(*(int *)(param_2 + 0x298) + 0xc))
                  (*(undefined4 *)(param_3 + 0x48),8,&pcStack_e0);
      }
      if (-1 < (int)lVar1) {
        return lVar1;
      }
    }
  }
LAB_82a1ca10:
  if (*piVar2 != 0) {
    NtClose();
  }
  if (*(int *)(param_3 + 0x40) != 0) {
    NtFreeVirtualMemory(param_3 + 0x40,param_4,0x8000,1);
  }
  return lVar1;
}
