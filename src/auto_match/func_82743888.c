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

extern void fn_82696330();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82743888(int param_1,int param_2,undefined8 *param_3)

{
  undefined1 uStack_70;
  undefined1 auStack_6f [15];
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  
  uStack_58 = *param_3;
  auStack_60[0] = 3;
  uStack_70 = 0;
  (**(code **)(*(int *)(param_1 + 0x10) + 0x28))
            (param_1 + 0x10,param_2 + 0x78,(ulonglong)*(uint *)(param_2 + 0x78) + 0x1ec,auStack_60,
             &uStack_70);
  fn_82696330(auStack_60);
  uStack_48 = param_3[1];
  auStack_50[0] = 3;
  auStack_6f[0] = 0;
  (**(code **)(*(int *)(param_1 + 0x10) + 0x28))
            (param_1 + 0x10,param_2 + 0x78,(ulonglong)*(uint *)(param_2 + 0x78) + 0x1f0,auStack_50,
             auStack_6f);
  fn_82696330(auStack_50);
  return;
}
