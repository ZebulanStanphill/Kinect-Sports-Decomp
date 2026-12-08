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

extern unsigned int DAT_83212a04;
extern int fn_8289F160();
extern void fn_828EA790();
extern unsigned int lbl_831599F8;
extern unsigned int lbl_83212A00;
extern unsigned int lbl_83212A10;
extern unsigned int lbl_83212A14;

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_82881A08(void)

{
  uint uVar1;
  int iVar2;
  dword dVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iStack_30;
  dword dStack_2c;
  
  if ((lbl_83212A14 & 1) == 0) {
    lbl_83212A14 = lbl_83212A14 | 1;
    uVar5 = 0x7fffffff;
    lbl_83212A10 = 0x7fffffff;
  }
  else {
    uVar5 = (ulonglong)lbl_83212A10;
  }
  uVar6 = -(ulonglong)(uVar5 != (ulonglong)lbl_831599F8 + 1) & (ulonglong)lbl_831599F8 + 1;
  dStack_2c = (dword)uVar6;
  fn_8289F160(&iStack_30,&lbl_83212A00);
  iVar2 = DAT_83212a04;
  dVar3 = (dword)uVar6;
  if (iStack_30 != DAT_83212a04) {
    fn_828EA790(&iStack_30);
    while (iStack_30 != iVar2) {
      uVar1 = *(uint *)(iStack_30 + 0xc);
      uVar4 = uVar6 + 1;
      if ((uVar4 & 0xffffffff) < (ulonglong)uVar1) {
        if ((dword)uVar4 != 0xffffffff) {
          lbl_831599F8 = (dword)uVar4;
          return uVar4;
        }
        break;
      }
      fn_828EA790(&iStack_30);
      uVar6 = (ulonglong)uVar1;
    }
    if ((int)uVar6 == (int)uVar5) {
      uVar6 = 0xffffffffffffffff;
      lbl_831599F8 = 0xffffffff;
      dVar3 = lbl_831599F8;
    }
    else {
      uVar6 = uVar6 + 1;
      dVar3 = (dword)uVar6;
    }
  }
  lbl_831599F8 = dVar3;
  return uVar6;
}
