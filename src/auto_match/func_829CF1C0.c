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

extern unsigned int DAT_00000005;
extern unsigned int DAT_83215004;
extern unsigned int DAT_83215008;
extern unsigned int DAT_83215010;
extern unsigned int DAT_8321501c;
extern unsigned int DAT_83215024;
extern unsigned int DAT_83215028;
extern unsigned int DAT_8321502c;
extern unsigned int DAT_83215030;
extern unsigned int DAT_83215034;
extern unsigned int DAT_83215038;
extern unsigned int DAT_8321503c;
extern unsigned int DAT_83215040;
extern unsigned int DAT_83215044;
extern unsigned int DAT_83215048;
extern unsigned int DAT_8321504c;
extern unsigned int DAT_83215050;
extern unsigned int DAT_8321570c;
extern unsigned int DAT_83215820;
extern unsigned int DAT_83215a34;
extern unsigned int DAT_83215a38;
extern unsigned int DAT_83215a44;
extern unsigned int DAT_83215a48;
extern unsigned int DAT_83215a4c;
extern unsigned int DAT_83215a50;
extern unsigned int DAT_83217148;
extern unsigned int DAT_832171c8;
extern unsigned int DAT_832171cc;
extern unsigned int DAT_83217200;
extern unsigned int DAT_83217204;
extern unsigned int DAT_83217238;
extern unsigned int DAT_8321723c;
extern unsigned int DAT_83217270;
extern int EtxProducerRegister();
extern int ExCreateThread();
extern int KeResumeThread();
extern int KeSetAffinityThread();
extern int KeSetBasePriorityThread();
extern int LZCOUNT();
extern int NtCreateEvent();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int RtlNtStatusToDosError();
extern int XamXStudioRequest();
extern void fn_8263C620();
extern void fn_8263C7D8();
extern long fn_82657F20();
extern void fn_8265C940();
extern void fn_829C6830();
extern void fn_829C79D8();
extern long fn_829CB1C8();
extern void fn_829CB550();
extern int fn_829CB5B0();
extern int fn_829CCD78();
extern long fn_829CD918();
extern int fn_829CE1A8();
extern int fn_829D0D88();
extern int fn_829D14A0();
extern int fn_829DA3D8();
extern void fn_829DA568();
extern int fn_829F5118();
extern int fn_829F5298();
extern void fn_82A93D00();
extern void fn_82A93F70();
extern int fn_82F664B0();
extern int fn_82F69A80();
extern unsigned int lbl_8315C424;
extern unsigned int lbl_83214FF8;
extern unsigned int lbl_83214FFC;
extern unsigned int lbl_83215000;
extern int memset();
extern int sync();

/* WARNING: Inlined function: __savegprlr_16 */

ulonglong fn_829CF1C0(uint param_1,undefined1 *param_2,void *param_3,void *param_4)

{
  bool bVar1;
  int iVar3;
  undefined8 uVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  undefined *puVar11;
  longlong lVar12;
  int in_stack_fffffdb8;
  int in_stack_fffffdbc;
  int in_stack_fffffdc0;
  uint auStack_1e0 [2];
  undefined4 uStack_1d8;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined1 *puStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [264];
  
  uVar8 = 0;
  if ((param_1 & 0x33ffe704) != 0) {
    return 0xffffffff80070057;
  }
  if (((param_1 & 9) != 0) || (bVar1 = false, (param_1 & 0x80000000) == 0)) {
    bVar1 = true;
  }
  if (param_1 == 0) {
    return 0xffffffff80070057;
  }
  if (param_2 == (undefined1 *)0xffffffff) {
    param_2 = &DAT_00000005;
  }
  else if (&DAT_00000005 < param_2) {
    return 0xffffffff80070057;
  }
  if (bVar1) {
    iVar3 = fn_82F664B0(auStack_190,0x104,param_4);
    if (iVar3 != 0) {
      return 0xffffffff80070057;
    }
    iVar3 = fn_82F69A80(auStack_190,0x104,lbl_8315C424);
    if (iVar3 != 0) {
      return 0xffffffff80070057;
    }
  }
  RtlEnterCriticalSection(0xffffffff8315c3ec);
  if (lbl_83214FFC != 0) {
    uVar8 = 0xffffffff800704df;
    goto LAB_829cf8f0;
  }
  memset(0xffffffff83215000,0,0x28e0);
  EtxProducerRegister(0xffffffff8205710c,0xffffffff8315c348,3,0,0x40,0xffffffff832170e8);
  DAT_83215a34 = 0xffffffff;
  DAT_83215008 = 0;
  iVar10 = 0;
  DAT_83215a38 = 0xffffffff;
  iVar3 = 0;
  puVar11 = &DAT_8321570c;
  lVar9 = 2;
  lbl_83215000 = param_1;
  DAT_83215004 = param_2;
  do {
    uVar4 = (uint)LZCOUNT(iVar10 + -1) >> 5;
    fn_829C79D8(lbl_83215000,uVar4,puVar11 + -0x5c);
    fn_829C79D8(lbl_83215000,uVar4,puVar11);
    iVar6 = 0;
    lVar12 = 2;
    do {
      iVar5 = iVar3 + iVar6;
      iVar6 = iVar6 + 1;
      (&DAT_83215820)[iVar5] = 0xffffffff;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    lVar9 = lVar9 + -1;
    iVar10 = iVar10 + 1;
    puVar11 = puVar11 + 0x184;
    iVar3 = iVar3 + 0x61;
  } while (lVar9 != 0);
  fn_829CB550();
  DAT_83215a44 = 1;
  DAT_83215a48 = 0;
  DAT_83215a4c = &DAT_83215a4c;
  DAT_83215a50 = &DAT_83215a4c;
  DAT_83215024 = 1;
  DAT_8321502c = &DAT_8321502c;
  DAT_83215028 = 0;
  DAT_83215034 = 1;
  DAT_83215038 = 0;
  DAT_83215030 = &DAT_8321502c;
  DAT_83215040 = &DAT_8321503c;
  DAT_83215044 = 1;
  DAT_83215048 = 0;
  DAT_8321503c = &DAT_8321503c;
  DAT_8321504c = &DAT_8321504c;
  DAT_83215050 = &DAT_8321504c;
  iVar3 = NtCreateEvent(0xffffffff83215014,0,0,0);
  if ((iVar3 < 0) && (uVar8 = RtlNtStatusToDosError(), 0 < (int)uVar8)) {
    uVar8 = uVar8 & 0xffff | 0xffffffff80070000;
  }
  if (((param_1 & 0x80000000) == 0) && (bVar1)) {
    DAT_83217148 = 1;
  }
  else {
    DAT_83217148 = 0;
  }
  if (-1 < (int)uVar8) {
    if ((DAT_83217148 != 0) || (uVar2 = 0, (param_1 & 0x42) != 0)) {
      uVar2 = 1;
    }
    iVar3 = fn_829CE1A8(uVar2);
    if ((iVar3 < 0) && (uVar8 = RtlNtStatusToDosError(), 0 < (int)uVar8)) {
      uVar8 = uVar8 & 0xffff | 0xffffffff80070000;
    }
    if (-1 < (int)uVar8) {
      iVar3 = ExCreateThread(0xffffffff83215010,0x10000,0xffffffff8321500c,0,0xffffffff829ceb10,
                             0xffffffff83215000,0x81);
      if (iVar3 < 0) {
        uVar8 = RtlNtStatusToDosError();
        if (0 < (int)uVar8) {
          uVar8 = uVar8 & 0xffff | 0xffffffff80070000;
        }
      }
      else {
        KeSetBasePriorityThread(DAT_83215010,0x11);
        KeSetAffinityThread(DAT_83215010,1 << ((uint)param_2 & 0x3f),auStack_1e0);
      }
      if (-1 < (int)uVar8) {
        iVar3 = fn_82657F20(&DAT_8321501c);
        uVar8 = (ulonglong)iVar3;
        if (-1 < iVar3) {
          if (bVar1) {
            iVar3 = fn_829CB1C8();
            puVar7 = &uStack_1d0;
            uStack_1d0 = 0;
            lVar9 = 6;
            do {
              puVar7 = puVar7 + 1;
              *puVar7 = 0;
              lVar9 = lVar9 + -1;
            } while (lVar9 != 0);
            uVar8 = 0;
            if (-1 < iVar3) {
              iStack_1c0 = DAT_83217270 + 4;
              iStack_1bc = DAT_83217270 + 0x3c;
              uStack_1d0 = 3;
              iStack_1b8 = DAT_83217270 + 0xb4;
              puStack_1c8 = auStack_190;
              uStack_1cc = DAT_8321501c;
              uStack_1c4 = lbl_83214FF8;
              uVar8 = fn_829F5118(&uStack_1d0);
              if ((uVar8 & 0xffffffff) == 0) {
                DAT_83215008 = 1;
                uVar8 = fn_829D0D88();
              }
              else if (0 < (int)uVar8) {
                uVar8 = uVar8 & 0xffff | 0xffffffff80070000;
              }
            }
            if ((int)uVar8 < 0) goto LAB_829cf838;
            if ((lbl_83215000 & 0x80000000) == 0) {
              uVar8 = fn_829D14A0();
            }
          }
          if (-1 < (int)uVar8) {
            uStack_1d8 = 0;
            auStack_1e0[0] = DAT_8321501c;
            if ((param_1 & 0x40) == 0) {
              if ((param_1 & 0x80) != 0) {
                uStack_1d8 = 0x100;
              }
            }
            else {
              uStack_1d8 = 1;
            }
            uVar4 = fn_829F5298(auStack_1e0);
            if ((uVar4 != 0) && (uVar8 = (longlong)(int)uVar4, 0 < (int)uVar4)) {
              uVar8 = (ulonglong)uVar4 & 0xffff | 0xffffffff80070000;
            }
            if (-1 < (int)uVar8) {
              uVar4 = 0x4000;
              fn_8265C940(0x4000,-0x53640000);
              DAT_832171c8 = uVar4;
              if (uVar4 == 0) {
                uVar8 = 0xffffffffc0000017;
              }
              else {
                fn_82A93D00(0x2000,1,4,0x1a22aa58,0,1,0,-1,in_stack_fffffdb8,in_stack_fffffdbc,
                            in_stack_fffffdc0);
                fn_82A93F70(&DAT_832171cc,DAT_832171c8);
                uVar4 = 0x4000;
                fn_8265C940(0x4000,-0x53640000);
                DAT_83217200 = uVar4;
                if (uVar4 == 0) {
                  uVar8 = 0xffffffffc0000017;
                }
                else {
                  fn_82A93D00(0x2000,1,4,0x1a22aa58,0,1,0,-1,in_stack_fffffdb8,in_stack_fffffdbc,
                              in_stack_fffffdc0);
                  fn_82A93F70(&DAT_83217204,DAT_83217200);
                  uVar4 = 0x4000;
                  fn_8265C940(0x4000,-0x53640000);
                  DAT_83217238 = uVar4;
                  if (uVar4 == 0) {
                    uVar8 = 0xffffffffc0000017;
                  }
                  else {
                    fn_82A93D00(0x2000,1,4,0x1a220058,0,1,0,-1,in_stack_fffffdb8,in_stack_fffffdbc,
                                in_stack_fffffdc0);
                    fn_82A93F70(&DAT_8321723c,DAT_83217238);
                    uVar4 = 0;
                    iVar3 = 0;
                    do {
                      *(short *)(iVar3 + DAT_83217238) = (short)uVar4;
                      uVar4 = uVar4 + 1 & 0xffff;
                      iVar3 = uVar4 << 1;
                    } while (uVar4 < 0x2000);
                    uStack_1b0 = 0;
                    uStack_1ac = 0;
                    uStack_1a8 = 0x2000;
                    uStack_1a4 = 0;
                    fn_8263C7D8(-0x7cde8dc4,0,auStack_1a0,&uStack_1b0,0x1000);
                    fn_8263C620(-0x7cde8dc4);
                    fn_829DA568(param_1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_829cf838:
  if (DAT_83217148 != 0) {
    iVar3 = fn_829CD918();
    uVar8 = (ulonglong)iVar3;
    if (-1 < iVar3) {
      uVar4 = 0x13;
      if ((param_1 & 0x1000) != 0) {
        uVar4 = 0x53;
      }
      iVar3 = fn_829DA3D8(uVar4,param_2,param_3);
      uVar8 = (ulonglong)iVar3;
    }
  }
  fn_829C6830();
  if ((int)uVar8 < 0) {
    if (DAT_83215010 != 0) {
      KeResumeThread();
    }
    fn_829CB5B0();
  }
  else {
    fn_829CCD78(0);
    lbl_83214FFC = 1;
    sync(0);
    KeResumeThread(DAT_83215010);
  }
  if (-1 < (int)uVar8) {
    auStack_1e0[0] = param_1;
    XamXStudioRequest(0x301,auStack_1e0);
    RtlLeaveCriticalSection(0xffffffff8315c3ec);
    return uVar8;
  }
LAB_829cf8f0:
  RtlLeaveCriticalSection(0xffffffff8315c3ec);
  return uVar8;
}
