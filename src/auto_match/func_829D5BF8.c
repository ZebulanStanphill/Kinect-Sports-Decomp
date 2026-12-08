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

extern int KeSetEvent();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_829D3750();
extern int fn_829D3FE8();
extern int fn_829D4038();
extern unsigned int fn_829D55E0();
extern int fn_829D58D8();
extern void fn_829E0218();
extern unsigned int fn_82A1F2F8();
extern unsigned int lbl_832179FC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8 fn_829D5BF8(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  uint uVar3;
  undefined8 uVar2;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint auStack_70 [4];
  
  uVar8 = 0;
  iVar7 = (int)lbl_832179FC + 0x24980;
  RtlEnterCriticalSection(iVar7);
  pvVar1 = lbl_832179FC;
  auStack_70[0] = 0;
  uVar3 = fn_829D3FE8((uint)param_2,lbl_832179FC,auStack_70);
  if ((uVar3 & 0xff) == 0) {
    uVar8 = 0xffffffff83010008;
  }
  else {
    piVar4 = (int *)((int)pvVar1 + 0x8a0);
    lVar9 = 2;
    do {
      if (*piVar4 != 0) {
        if (-1 < piVar4[1]) {
          uVar2 = fn_829D4038(pvVar1,piVar4,1);
          if ((int)uVar2 < 0) {
            uVar8 = uVar2;
          }
        }
      }
      lVar9 = lVar9 + -1;
      piVar4 = piVar4 + 0x16;
    } while (lVar9 != 0);
    if (-1 < (int)uVar8) {
      if (*(char *)((int)pvVar1 + 0x24976) != '\0') {
        uVar8 = 0xffffffff800700aa;
      }
      if (-1 < (int)uVar8) {
        piVar4 = (int *)fn_829D3750(pvVar1,param_2);
        uVar3 = auStack_70[0];
        if (piVar4 == (int *)0x0) {
          uVar8 = 0xffffffff800700aa;
        }
        if (-1 < (int)uVar8) {
          if (param_1 == 2) {
            iVar5 = fn_829D58D8(pvVar1,piVar4,auStack_70[0],param_3,param_4);
            piVar4[4] = iVar5;
            if (iVar5 == -2) {
              uVar8 = 0xffffffff83010006;
            }
          }
          if (-1 < (int)uVar8) {
            *piVar4 = param_1;
            piVar4[3] = (int)param_3;
            piVar4[1] = (int)param_4;
            piVar4[7] = (uint)param_2;
            uVar6 = fn_82A1F2F8();
            piVar4[8] = uVar6;
            piVar4[2] = 1;
            uVar6 = fn_829D55E0(pvVar1,uVar3);
            piVar4[9] = uVar6;
            piVar4[0xe] = 0;
            piVar4[0xd] = 0;
            piVar4[0x10] = *(uint *)((int)lbl_832179FC + 0x8f4d4) >> 4 & 2;
            piVar4[0x11] = 0;
            piVar4[0x12] = 0;
            piVar4[0x13] = uVar3;
            memset((int)pvVar1 + uVar6 * 0x11fb0 + 0x12938,0,0x84);
            if (param_1 != 2) {
              piVar4[4] = -2;
              fn_829E0218((void *)((int)pvVar1 + piVar4[9] * 0x11fb0 + 0xa10));
            }
            if (param_1 == 6) {
              piVar4[0x15] = *(int *)((int)pvVar1 + uVar3 * 0x150 + 0x200);
              uVar6 = *(uint *)((int)pvVar1 + uVar3 * 0x150 + 0x200);
              if (uVar6 < 8) {
                *(undefined4 *)(uVar6 * 0x18 + (int)pvVar1) = 3;
              }
            }
            *(undefined4 *)((int)pvVar1 + uVar3 * 0x150 + 0x200) = 0xfffffffc;
            KeSetEvent(*(undefined4 *)((int)lbl_832179FC + 0x8f4c4),0,0);
            goto LAB_829d5e4c;
          }
        }
        if (piVar4 != (int *)0x0) {
          memset(piVar4,0,0x58);
        }
      }
    }
  }
LAB_829d5e4c:
  RtlLeaveCriticalSection(iVar7);
  return uVar8;
}
