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

extern unsigned int DAT_83214588;
extern int KeTlsAlloc();
extern int KeTlsGetValue();
extern int KeTlsSetValue();
extern void fn_8265C940();
extern int fn_82A1E108();
extern unsigned int lbl_8315AB38;
extern unsigned int lbl_83214584;
extern int memset();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82934180(void)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char in_RESERVE;
  byte in_cr0;
  
  uVar3 = 0;
  do {
    uVar2 = (ulonglong)DAT_83214588;
    if (DAT_83214588 != 0) {
      if (in_RESERVE != '\0') {
        DAT_83214588 = storeWordConditionalIndexed(uVar2,0,0xffffffff83214588);
        in_cr0 = 2;
      }
      break;
    }
    if (in_RESERVE != '\0') {
      DAT_83214588 = storeWordConditionalIndexed(1,0,0xffffffff83214588);
      in_cr0 = 2;
    }
  } while (!(bool)(in_cr0 >> 1 & 1));
LAB_82934214:
  if ((int)uVar2 == 1) {
    fn_82A1E108(1);
    do {
      uVar2 = (ulonglong)DAT_83214588;
      if (DAT_83214588 != 0) {
        if (in_RESERVE != '\0') {
          DAT_83214588 = storeWordConditionalIndexed(uVar2,0,0xffffffff83214588);
          in_cr0 = 2;
        }
        break;
      }
      if (in_RESERVE != '\0') {
        DAT_83214588 = storeWordConditionalIndexed(1,0,0xffffffff83214588);
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    goto LAB_82934214;
  }
  if (lbl_83214584 == 0) {
    lbl_8315AB38 = KeTlsAlloc();
  }
  lbl_83214584 = lbl_83214584 + 1;
  if (lbl_8315AB38 == 0xffffffff) {
    uVar3 = 0xffffffff80004005;
  }
  else {
    lVar1 = KeTlsGetValue();
    in_cr0 = (lVar1 == 0) << 1;
    if (lVar1 == 0) {
      lVar1 = 0x18;
      fn_8265C940(0x18,0x24810000);
      in_cr0 = (lVar1 == 0) << 1;
      if (lVar1 == 0) {
        uVar3 = 0xffffffff8007000e;
        goto LAB_829342b4;
      }
      memset(lVar1,0,0x18);
      KeTlsSetValue(lbl_8315AB38,lVar1);
    }
    *(int *)((int)lVar1 + 0x14) = *(int *)((int)lVar1 + 0x14) + 1;
  }
LAB_829342b4:
  do {
    if (in_RESERVE != '\0') {
      DAT_83214588 = storeWordConditionalIndexed(0,0,0xffffffff83214588);
      in_cr0 = 2;
    }
  } while (!(bool)(in_cr0 >> 1 & 1));
  return uVar3;
}
