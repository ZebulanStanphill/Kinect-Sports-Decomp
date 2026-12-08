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

extern unsigned int DAT_8315d2f0;
extern unsigned int DAT_83219b94;
extern unsigned int DAT_83219bfc;
extern unsigned int DAT_83219c30;
extern unsigned int DAT_83219c70;
extern unsigned int DAT_83219cb4;
extern unsigned int DAT_83219cb8;
extern unsigned int DAT_83219cbc;
extern unsigned int DAT_83219cc0;
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82A1E228();
extern unsigned int fn_82A1F2F8();
extern int fn_82A1F610();
extern void fn_82A20618();
extern int fn_82A20F98();
extern void fn_82A214B0();
extern int fn_82A21508();
extern int fn_82A22408();
extern int fn_82A226B0();
extern int fn_82A22760();
extern int fn_82A228A8();
extern unsigned int fn_82A23980();
extern unsigned int fn_82A24480();
extern unsigned int fn_82A25478();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82A25708(void)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lStack_30;
  ulonglong uStack_28;
  
  if ((DAT_83219cb8 == 0) || (pvVar1 = (void *)fn_82A226B0(), pvVar1 == (void *)0x0)) {
    if (DAT_83219cc0 != 0) {
      if (((DAT_83219c70 & 8) != 0) && (uVar2 = fn_82A1F2F8(), 29999 < uVar2 - DAT_83219cb4)) {
        RtlEnterCriticalSection(0xffffffff83219ba0);
        fn_82A228A8();
        DAT_83219cb4 = fn_82A1F2F8();
        RtlLeaveCriticalSection(0xffffffff83219ba0);
        return;
      }
      uVar2 = fn_82A1F2F8();
      DAT_83219cc0 = -(uint)((longlong)(int)uVar2 - (ulonglong)DAT_83219cc0 < 30000) & DAT_83219cc0;
      return;
    }
    if (DAT_83219c30 == 0) {
      fn_82A20F98(&uStack_28);
      uVar4 = uStack_28;
    }
    else {
      lStack_30 = 0;
      RtlEnterCriticalSection(0xffffffff83219ba0);
      fn_82A21508(DAT_83219b94,fn_82A1F610,&lStack_30);
      RtlLeaveCriticalSection(0xffffffff83219ba0);
      uVar4 = DAT_83219c30 - lStack_30;
    }
    if ((longlong)uVar4 < 0) {
      if ((DAT_83219cbc != 0) && (uVar2 = fn_82A1F2F8(), uVar2 - DAT_83219cbc < 10000)) {
        return;
      }
      DAT_83219cbc = fn_82A1F2F8();
      lStack_30 = 0;
      lVar5 = -uVar4;
      DAT_83219cb8 = fn_82A22760(lVar5,&lStack_30,0x14,1,1);
      if (lStack_30 < lVar5) {
        iVar3 = fn_82A22760(lVar5,&lStack_30,0,0,1);
        DAT_83219cb8 = iVar3 + DAT_83219cb8;
      }
      goto LAB_82a25770;
    }
    RtlEnterCriticalSection(0xffffffff83219ba0);
    uVar2 = fn_82A23980();
    pvVar1 = (void *)fn_82A22408(uVar4,uVar2,&lStack_30);
    RtlLeaveCriticalSection(0xffffffff83219ba0);
    if (pvVar1 == (void *)0x0) {
      if ((*((unsigned int *)(&(lStack_30)) + 0)) == 0) {
        return;
      }
      fn_82A1E228();
      DAT_83219cc0 = (int)(uStack_28 / 10000000) - (int)DAT_8315d2f0;
      return;
    }
    uVar2 = fn_82A25478(pvVar1);
    if (uVar2 == 0) {
      return;
    }
    uVar2 = *(uint *)((int)pvVar1 + 0x1c) | 8;
LAB_82a25760:
    *(uint *)((int)pvVar1 + 0x1c) = uVar2;
  }
  else {
    uVar2 = fn_82A24480(pvVar1);
    if (uVar2 != 0) {
      uVar2 = *(uint *)((int)pvVar1 + 0x1c) | 4;
      goto LAB_82a25760;
    }
    DAT_83219bfc = (ulonglong)*(uint *)((int)pvVar1 + 8) + DAT_83219bfc;
  }
  fn_82A214B0(ZEXT48(DAT_83219b94),(uint)pvVar1);
LAB_82a25770:
  fn_82A20618(2);
  return;
}
