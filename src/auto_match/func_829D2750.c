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

extern void fn_8265C940();
extern void fn_829D26C0();
extern void fn_829DAB78();
extern int fn_829DAB88();
extern unsigned int lbl_83214FFC;
extern unsigned int lbl_832178F0;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_829D2750(int param_1,float *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  int *piVar4;
  ulonglong uVar5;
  float afStack_50 [8];
  
  if (lbl_83214FFC == 0) {
    uVar1 = 0xffffffff8000ffff;
  }
  else {
    afStack_50[0] = 0.5;
    afStack_50[1] = 0.5;
    afStack_50[2] = 0.5;
    afStack_50[3] = 0.05;
    afStack_50[4] = 0.04;
    if (param_2 == (float *)0x0) {
      param_2 = afStack_50;
    }
    uVar3 = (ulonglong)lbl_832178F0;
    if (uVar3 == 0) {
      uVar2 = 0x1e00;
      fn_8265C940(0x1e00,0x209c0000);
      if (uVar2 == 0) {
        lbl_832178F0 = uVar2;
        return 0xffffffff8007000e;
      }
      lbl_832178F0 = uVar2;
      fn_829D26C0();
      uVar3 = (ulonglong)lbl_832178F0;
    }
    uVar5 = 0;
    piVar4 = (int *)(param_1 + 0x30);
    while( true ) {
      if (*piVar4 == 2) {
        fn_829DAB88((double)*param_2,(double)param_2[1],(double)param_2[2],(double)param_2[3],
                    (double)param_2[4]);
      }
      else {
        fn_829DAB78(uVar5 + uVar3);
      }
      uVar5 = uVar5 + 0x500;
      piVar4 = piVar4 + 0x70;
      if (0x1dff < (uVar5 & 0xffffffff)) break;
      uVar3 = (ulonglong)lbl_832178F0;
    }
    uVar1 = 0;
  }
  return uVar1;
}
