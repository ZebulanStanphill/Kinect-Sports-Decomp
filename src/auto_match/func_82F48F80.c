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

extern int fn_82F41CE0();
extern int fn_82F41D68();
extern unsigned int lbl_82164550;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82F48F80(void *param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined **ppuVar3;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff8000ffff;
  }
  else {
    if ((param_1 != (void *)0x0) || (param_2 != (void *)0x0)) {
      ppuVar3 = &lbl_82164550;
      do {
        if (*ppuVar3 == (undefined *)0x0) {
          if ((ppuVar3[2] == (undefined *)0x0) && (ppuVar3[3] == (undefined *)0x0)) {
LAB_82f49068:
            if (((*ppuVar3 == (undefined *)0x0) && (ppuVar3[2] == (undefined *)0x0)) &&
               (ppuVar3[3] == (undefined *)0x0)) {
              return 1;
            }
            *param_3 = ppuVar3;
            return 0;
          }
        }
        else if ((param_1 != (void *)0x0) && (iVar1 = fn_82F41CE0(param_1,*ppuVar3), iVar1 != 0))
        goto LAB_82f49068;
        if ((((ppuVar3[2] != (undefined *)0x0) && (param_2 != (void *)0x0)) &&
            (iVar1 = fn_82F41D68(param_2,ppuVar3[2]), iVar1 != 0)) ||
           (((ppuVar3[3] != (undefined *)0x0 && (param_2 != (void *)0x0)) &&
            (iVar1 = fn_82F41D68(param_2,ppuVar3[3]), iVar1 != 0)))) goto LAB_82f49068;
        ppuVar3 = ppuVar3 + 6;
      } while( true );
    }
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}
