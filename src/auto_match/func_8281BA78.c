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

extern int fn_8281B838();
extern int (*lbl_8320A634)();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8281BA78(int param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 uStack_50;
  undefined4 auStack_4c [3];
  
  if (((*(uint *)(param_1 + 0xc) & 4) != 0) && ((*(uint *)(param_1 + 0xc) & 0x40) != 0)) {
    lVar2 = param_2 - (ulonglong)*(uint *)(param_1 + 0x78);
    iVar1 = fn_8281B838(lVar2,(ulonglong)*(uint *)(param_1 + 0x78),0xbb,auStack_4c,&uStack_50);
    if ((iVar1 != 0) && (lbl_8320A634 != (code *)0x0)) {
      (*lbl_8320A634)(param_2,lVar2,auStack_4c[0],uStack_50,0xffffffff8201eab8,param_4);
    }
    iVar1 = fn_8281B838(param_2 + param_3,*(undefined4 *)(param_1 + 0x78),0xdd,auStack_4c,&uStack_50
                       );
    if ((iVar1 != 0) && (lbl_8320A634 != (code *)0x0)) {
      (*lbl_8320A634)(param_2,param_2 + param_3,auStack_4c[0],uStack_50,0xffffffff8201ead8,param_4);
    }
  }
  return;
}
