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

extern void fn_8265C9E0();
extern int fn_829EEC40();
extern int fn_829EFC50();
extern int fn_829EFD40();
extern int fn_82A1EFC0();
extern float lbl_831E4E38;
extern unsigned int lbl_832975D0;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8227D498(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  
  iVar1 = lbl_832975D0;
  if (lbl_832975D0 == 0) {
    lVar2 = 0x860;
    fn_8265C9E0(0x860);
    if (lVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)lVar2;
      *(undefined4 *)(iVar1 + 0x848) = 0;
      *(undefined4 *)(iVar1 + 0x84c) = 0;
      *(undefined4 *)(iVar1 + 0x850) = 0;
      *(undefined4 *)(iVar1 + 0x840) = 0;
      *(undefined4 *)(iVar1 + 0x844) = 0;
      fn_829EFD40(auStack_40);
      uStack_30 = lbl_831E4E38;
      fn_829EFC50(auStack_40);
      fn_82A1EFC0(lVar2,0,0x840);
      lVar3 = 2;
      do {
        fn_829EEC40(lVar2);
        lVar3 = lVar3 + -1;
        lVar2 = lVar2 + 0x420;
      } while (lVar3 != 0);
    }
  }
  lbl_832975D0 = iVar1;
  return;
}
