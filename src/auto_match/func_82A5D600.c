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

extern int ExRegisterTitleTerminateNotification();
extern int KeEnterCriticalRegion();
extern int KeLeaveCriticalRegion();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82A4F4E0();
extern void fn_82A5D500();
extern unsigned int lbl_8208DFC4;
extern unsigned int lbl_8208DFF0;
extern unsigned int lbl_8208E01C;
extern unsigned int lbl_8208E048;
extern unsigned int lbl_8217E9E8;
extern unsigned int lbl_831E79A4;
extern unsigned int lbl_8321A2E8;
extern unsigned int lbl_8321A308;
extern unsigned int lbl_8329F804;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82A5D600(undefined4 *param_1)

{
  int *piVar1;
  ulonglong uVar2;
  uint uVar3;
  char in_RESERVE;
  byte in_cr0;
  
  *param_1 = &lbl_8208E048;
  param_1[1] = &lbl_8208E01C;
  lbl_8329F804 = 0x1800;
  do {
    if (lbl_831E79A4 != 0) {
      if (in_RESERVE != '\0') {
        lbl_831E79A4 = storeWordConditionalIndexed((ulonglong)lbl_831E79A4,0,0xffffffff831e79a4);
      }
      break;
    }
    if (in_RESERVE != '\0') {
      lbl_831E79A4 = storeWordConditionalIndexed(0x1800,0,0xffffffff831e79a4);
      in_cr0 = 2;
    }
  } while (!(bool)(in_cr0 >> 1 & 1));
  if (param_1[0x13] != 0) {
    KeEnterCriticalRegion();
    RtlEnterCriticalSection(0xffffffff8315f6f0);
    uVar2 = (ulonglong)lbl_8321A308;
    lbl_8321A308 = (uint)(uVar2 - 1);
    if (uVar2 - 1 == 0) {
      ExRegisterTitleTerminateNotification(0xffffffff8315f6e0,0);
    }
    uVar3 = 0;
    piVar1 = &lbl_8321A2E8;
    do {
      if ((undefined4 *)*piVar1 == param_1) {
        (&lbl_8321A2E8)[uVar3] = 0;
        param_1[0x13] = 0;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < 8);
    RtlLeaveCriticalSection(0xffffffff8315f6f0);
    KeLeaveCriticalRegion();
  }
  fn_82A5D500(param_1 + 10);
  fn_82A5D500(param_1 + 0xb);
  fn_82A5D500(param_1 + 0xc);
  if ((void *)param_1[6] != (void *)0x0) {
    fn_82A4F4E0((void *)param_1[6]);
    param_1[6] = 0;
  }
  if ((void *)param_1[5] != (void *)0x0) {
    fn_82A4F4E0((void *)param_1[5]);
    param_1[5] = 0;
  }
  *param_1 = &lbl_8217E9E8;
  param_1[1] = &lbl_8208DFF0;
  param_1[1] = &lbl_8208DFC4;
  return;
}
