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

extern unsigned int DAT_832192fc;
extern unsigned int DAT_83219300;
extern unsigned int DAT_83219304;
extern unsigned int DAT_83219308;
extern unsigned int DAT_83219590;
extern int KeEnterCriticalRegion();
extern int KeLeaveCriticalRegion();
extern int KeResetEvent();
extern int KeWaitForSingleObject();
extern int NtClose();
extern int NtCreateFile();
extern int NtReadFile();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int RtlNtStatusToDosError();
extern int XamTaskCloseHandle();
extern int XamTaskSchedule();
extern int XexCheckExecutablePrivilege();
extern unsigned __int64 fn_82A1C560();
extern int fn_82A1C5E0();
extern int fn_82A1CC08();
extern int fn_82A1CD98();
extern int fn_82A1CE88();
extern unsigned int fn_82A1CF28();
extern unsigned int lbl_8208874C;
extern unsigned int lbl_832192E4;
extern unsigned int lbl_832192F8;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_18 */

ulonglong fn_82A1D310(int param_1,uint param_2,ulonglong param_3,uint param_4,byte *param_5)

{
  unsigned int stack0x00000000 = 0;

  bool bVar1;
  int iVar5;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  longlong lVar10;
  undefined4 auStack_4c0 [4];
  undefined8 uStack_4b0;
  undefined4 uStack_4a8;
  undefined4 uStack_498;
  undefined *puStack_494;
  undefined4 uStack_490;
  uint auStack_480 [139];
  byte abStack_253 [71];
  int iStack_20c;
  int iStack_208;
  int aiStack_204 [99];
  
  uVar3 = ZEXT48(&stack0x00000000);
  auStack_480[0] = (uint)(*((unsigned char *)(&(auStack_480[0])) + 1));
  memset(uVar3 - 0x47f,0,0x3ff);
  auStack_4c0[0] = 0;
  uStack_4b0 = 0;
  auStack_4c0[1] = 0;
  auStack_4c0[2] = 0xffffffff;
  if (((lbl_832192E4 != 0) || (0xff000 < param_4)) || ((param_3 & 0x1ff) != 0)) {
    return 0x57;
  }
  iVar5 = XexCheckExecutablePrivilege(0x17);
  bVar1 = iVar5 != 0;
  uStack_498 = 0;
  uStack_490 = 0x40;
  puStack_494 = &lbl_8208874C;
  uVar2 = NtCreateFile(uVar3 - 0x4b8,0xffffffffc0100000,uVar3 - 0x498,uVar3 - 0x488,0,4,1,1);
  if ((int)uVar2 < 0) goto LAB_82a1d3f8;
  uStack_4b0 = 0x800;
  uVar2 = NtReadFile(auStack_4c0[2],0,0,0,uVar3 - 0x488,uVar3 - 0x480,0x400,uVar3 - 0x4b0);
  NtClose(auStack_4c0[2]);
  if ((int)uVar2 < 0) goto LAB_82a1d3f8;
  if (((auStack_480[0] != 0x4a6f7368) || (uVar2 = fn_82A1C560(uVar3 - 0x480), (int)uVar2 == 0)) ||
     (iStack_20c != 1)) {
    auStack_480[0] = 0x4a6f7368;
    iStack_20c = 1;
    param_2 = param_2 | 0xf;
    aiStack_204[1] = 0;
  }
  if (bVar1) {
    lVar7 = uVar3 - 0x253;
    iVar5 = 0;
    lVar10 = 2;
    do {
      if (*(int *)((int)aiStack_204 + iVar5) == param_1) {
        bVar9 = *(byte *)lVar7 < 0xf0;
        if (*param_5 < 0xf0) {
          uVar6 = -(uint)bVar9 & 1;
        }
        else {
          uVar6 = -(bVar9 - 1);
        }
        if (uVar6 == 0) goto LAB_82a1d4e8;
      }
      else {
LAB_82a1d4e8:
        *(undefined4 *)((int)auStack_4c0 + iVar5) = 1;
      }
      *(int *)((int)aiStack_204 + iVar5) = param_1;
      lVar7 = lVar7 + 0x24;
      iVar5 = iVar5 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    lVar7 = uVar3 - 0x204;
    do {
      if (*(int *)lVar7 == param_1) break;
      uVar2 = uVar2 + 1;
      lVar7 = lVar7 + 4;
    } while ((uVar2 & 0xffffffff) < 2);
    if ((uVar2 & 0xffffffff) == 2) {
      uVar2 = (ulonglong)(iStack_208 == 0);
    }
    else {
      if (*param_5 < 0xf0) {
        uVar6 = -(uint)(abStack_253[(int)uVar2 * 0x24] < 0xf0) & 1;
      }
      else {
        uVar6 = -((abStack_253[(int)uVar2 * 0x24] < 0xf0) - 1);
      }
      if (uVar6 != 0) goto LAB_82a1d58c;
    }
    *(undefined4 *)((int)auStack_4c0 + (int)((uVar2 & 0xffffffff) << 2)) = 1;
  }
LAB_82a1d58c:
  iVar5 = (int)((uVar2 & 0xffffffff) << 2);
  *(int *)((int)aiStack_204 + iVar5) = param_1;
  iStack_208 = (int)uVar2;
  fn_82A1C5E0(auStack_480);
  if ((param_2 & 0xf) != 0) {
    if (bVar1) {
      uVar6 = 0;
      lVar7 = uVar3 - 0x4c0;
      lVar10 = 2;
      do {
        if ((1 << (uVar6 & 0x3f) & param_2) != 0) {
          *(undefined4 *)lVar7 = 1;
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    else {
      *(undefined4 *)((int)auStack_4c0 + (int)((uVar2 & 0xffffffff) << 2)) = 1;
    }
  }
  if (bVar1 == 0) {
    uVar8 = fn_82A1CC08(uVar3 - 0x480,uVar2,
                        *(undefined4 *)((int)auStack_4c0 + (int)((uVar2 & 0xffffffff) << 2)),param_3
                       );
    if ((uVar8 & 0xffffffff) != 0) {
      return uVar8;
    }
  }
  else {
    uVar8 = 0;
    lVar7 = uVar3 - 0x4c0;
    do {
      if ((*(int *)((int)aiStack_204 + iVar5) == param_1) &&
         (uVar4 = fn_82A1CC08(uVar3 - 0x480,uVar8,*(undefined4 *)lVar7,param_3),
         (uVar4 & 0xffffffff) != 0)) {
        return uVar4;
      }
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 4;
    } while ((uVar8 & 0xffffffff) < 2);
  }
  iVar5 = XexCheckExecutablePrivilege(0xb);
  if (iVar5 == 0) {
    KeEnterCriticalRegion();
    RtlEnterCriticalSection(0xffffffff8315d230);
    DAT_832192fc = param_4 >> 0xc;
    lbl_832192F8 = 0;
    DAT_83219300 = (int)uVar2;
    DAT_83219304 = (uint)bVar1;
    DAT_83219590 = param_5;
    memcpy(0xffffffff8321930c,uVar3 - 0x480,0x284);
    iVar5 = XamTaskSchedule(0xffffffff82a1d0d8,0xffffffff832192f8,uVar3 - 0x4a0,uVar3 - 0x4a8);
    if (-1 < iVar5) {
      XamTaskCloseHandle(uStack_4a8);
      KeWaitForSingleObject(0xffffffff8315d25c,3,1,0,0);
      KeResetEvent(0xffffffff8315d25c);
    }
    uVar2 = (ulonglong)DAT_83219308;
    RtlLeaveCriticalSection(0xffffffff8315d230);
    KeLeaveCriticalRegion();
  }
  else {
    uVar2 = fn_82A1CE88(bVar1,0xffffffff82088720,uVar2);
  }
  if ((int)uVar2 < 0) {
    fn_82A1CD98();
  }
  else {
    uVar6 = 0;
    lVar7 = uVar3 - 0x4c0;
    do {
      if (*(int *)lVar7 != 0) {
        fn_82A1CF28();
        break;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 4;
    } while (uVar6 < 2);
    lbl_832192E4 = 1;
  }
LAB_82a1d3f8:
  uVar3 = RtlNtStatusToDosError(uVar2);
  return uVar3;
}
