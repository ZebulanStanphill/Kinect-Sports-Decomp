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

extern int fn_829CA0F0();
extern unsigned int lbl_8315C3E8;
extern int memset();
extern int sync();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8
fn_829CA188(undefined2 param_1,ulonglong param_2,undefined2 param_3,ulonglong param_4,
           undefined2 param_5,int param_6)

{
  undefined8 uVar1;
  
  if (*(int *)(param_6 + 0x124) == 0) {
    *(undefined4 *)(param_6 + 0x124) = 1;
    sync(0);
    memset(param_6 + 0x164,0,0x2c);
    *(int *)(param_6 + 0x174) = param_6;
    *(undefined2 *)(param_6 + 0x17c) = param_1;
    *(undefined2 *)(param_6 + 0x184) = param_3;
    *(undefined2 *)(param_6 + 0x18c) = param_5;
    *(int *)(param_6 + 0x188) = (int)(((param_4 & 0xffffffff) * 1000000) / 50000000);
    *(int *)(param_6 + 0x180) = (int)(((param_2 & 0xffffffff) * 1000000) / 50000000);
    *(undefined4 *)(param_6 + 0x164) = 0xf;
    *(code **)(param_6 + 0x178) = fn_829CA0F0;
    uVar1 = (*(code *)lbl_8315C3E8)(param_6 + 0x164);
    if ((int)uVar1 < 0) {
      *(undefined4 *)(param_6 + 0x124) = 0;
    }
  }
  else {
    uVar1 = 0xffffffffc0000001;
  }
  return uVar1;
}
