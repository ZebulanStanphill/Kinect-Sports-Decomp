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

extern int ExGetXConfigSetting();
extern int ExRegisterTitleTerminateNotification();
extern int KeGetCurrentProcessType();
extern int LZCOUNT();
extern int RtlInitializeCriticalSection();
extern int VdInitializeEngines();
extern int VdIsHSIOTrainingSucceeded();
extern int VdSetGraphicsInterruptCallback();
extern unsigned int _DAT_00010059;
extern int fn_82630F50();
extern int fn_82637398();
extern int fn_82645110();
extern int fn_826458F8();
extern int fn_82647020();
extern int fn_82647198();
extern int fn_8264F4C0();
extern void fn_82652820();
extern int fn_82652E80();
extern int fn_82653160();
extern int fn_82657F88();
extern int fn_82658070();
extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82A1F160();
extern unsigned int lbl_832823F8;
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fn_82653640(void *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  longlong lVar5;
  undefined2 auStack_30 [4];
  longlong lStack_28;
  
  RtlInitializeCriticalSection((int)param_1 + 0x3b34);
  RtlInitializeCriticalSection((int)param_1 + 0x3b50);
  *(byte *)((int)param_1 + 0x2abe) = *(byte *)((int)param_1 + 0x2abe) | 4;
  VdInitializeEngines(0x2dff0003,0xffffffff826535b8,0,0xffffffff821883a0,0xffffffff82188820);
  iVar1 = KeGetCurrentProcessType();
  if (iVar1 != 2) {
    ExRegisterTitleTerminateNotification(0xffffffff831bea50,1);
    ExRegisterTitleTerminateNotification(0xffffffff831bea60,1);
  }
  *(undefined4 *)((int)param_1 + 0x4220) = 0;
  VdSetGraphicsInterruptCallback(0xffffffff826455f0,param_1);
  iVar1 = KeGetCurrentProcessType();
  if (iVar1 == 2) {
    puVar3 = (undefined4 *)0x101bf;
  }
  else {
    puVar3 = (undefined4 *)0x101be;
  }
  *puVar3 = param_1;
  iVar1 = 0x60;
  fn_8265C940(0x60,-0x5a800000);
  *(int *)((int)param_1 + 0x2a90) = iVar1;
  if (iVar1 != 0) {
    memset();
    iVar1 = 0x20;
    fn_8265C940(0x20,-0x6a800000);
    *(int *)((int)param_1 + 0x2a94) = iVar1;
    if (iVar1 != 0) {
      memset();
      auStack_30[0] = 0;
      iVar1 = ExGetXConfigSetting(3,10,(int)param_1 + 0x4224,4,auStack_30);
      if ((((-1 < iVar1) && (iVar1 = fn_826458F8(param_1,param_2 + 0x48), iVar1 == 0)) &&
          (iVar1 = fn_82647020(param_1), iVar1 != 0)) &&
         (((iVar1 = fn_82647198(param_1), iVar1 != 0 && (iVar1 = fn_8264F4C0(param_1), iVar1 != 0))
          && (iVar1 = fn_82630F50(param_1), iVar1 != 0)))) {
        *(undefined4 *)((int)param_1 + 0x5510) = 0xffffffff;
        *(undefined4 *)((int)param_1 + 0x5514) = 0xffffffff;
        fn_82658070(param_1);
        iVar1 = fn_82653160(param_1,param_2);
        if (iVar1 != 0) {
          fn_82652E80(param_1);
          *(undefined4 *)((int)param_1 + 0x359c) = 0;
          fn_8265C990(0,-0x4e800000);
          if (_DAT_00010059 == 0) {
            puVar4 = (uint *)0x0;
          }
          else {
            puVar4 = *(uint **)(_DAT_00010059 + 0x20);
          }
          if (puVar4 != (uint *)0x0) {
            if (8 < *puVar4) {
              puVar4[1] = (int)param_1 + 0x4228;
              puVar4[2] = (int)param_1 + 0x422c;
            }
            puVar4[6] = (int)param_1 + 0x4188;
            puVar4[7] = (int)param_1 + 0x5520;
          }
          fn_82645110(param_1);
          fn_82A1F160(&lStack_28);
          *(float *)((int)param_1 + 0x552c) = (float)lStack_28;
          *(float *)((int)param_1 + 0x5530) = 1.0 / (float)lStack_28;
          fn_82652820((int)param_1);
          fn_82657F88(param_1,1,1);
          fn_82637398(param_1,0);
          if (lbl_832823F8 == 0) {
            uVar2 = VdIsHSIOTrainingSucceeded();
            lbl_832823F8 = (uint)LZCOUNT(uVar2) >> 5;
          }
          iVar1 = KeGetCurrentProcessType();
          if (iVar1 != 2) {
            puVar3 = (undefined4 *)((int)param_1 + 0x5c2c);
            lVar5 = 0x29;
            do {
              puVar3 = puVar3 + 1;
              *puVar3 = 0xffffffff;
              lVar5 = lVar5 + -1;
            } while (lVar5 != 0);
          }
          return 1;
        }
      }
      return 0;
    }
  }
  return 0xffffffff8007000e;
}
