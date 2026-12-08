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

extern int fn_82814668();
extern unsigned int fn_82815268();
extern int fn_828163A8();
extern int (*lbl_8320A5C4)();
extern int (*lbl_8320A640)();

/* WARNING: Inlined function: __savegprlr_22 */

uint fn_82816480(undefined4 *param_1,void *param_2,int param_3,undefined8 param_4,
                undefined4 *param_5,uint param_6,uint param_7,char param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  
  uStack_5c = 0;
  if ((param_8 == '\0') && (lbl_8320A640 != (code *)0x0)) {
    (*lbl_8320A640)(param_4,&uStack_5c);
  }
  uVar2 = 0;
  if (param_8 == '\0') {
    puStack_60 = (undefined4 *)0x0;
  }
  else {
    puStack_60 = (undefined4 *)*param_5;
  }
  iVar1 = fn_82814668(param_2,param_3,(int)param_4,&puStack_60,param_6,param_7);
  if (iVar1 == 0) {
    *param_5 = puStack_60;
    puStack_60[9] = uStack_5c;
    iVar1 = puStack_60[9];
    if (iVar1 == 0) {
      iVar1 = puStack_60[6];
    }
    if ((puStack_60[4] & 2) == 0) {
      if (lbl_8320A5C4 == (code *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (*lbl_8320A5C4)(iVar1,*puStack_60);
      }
      uVar2 = fn_828163A8(param_1,puStack_60,iVar1);
      if (iVar1 != 0) {
        *param_5 = 0;
      }
    }
    else if ((code *)*param_1 == (code *)0x0) {
      uVar2 = fn_828163A8(param_1,puStack_60,0);
    }
    else {
      (*(code *)*param_1)(iVar1,*puStack_60,0xffffffff828163a8);
    }
  }
  else {
    uVar2 = fn_82815268(param_1,puStack_60,param_3);
  }
  return uVar2;
}
