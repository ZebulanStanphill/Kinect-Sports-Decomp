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

extern int fn_82560100();
extern unsigned char fn_82575DF0();

/* WARNING: Inlined function: __savegprlr_25 */

uint * fn_8237C400(uint *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  uchar uVar3;
  uint *puVar2;
  longlong lVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  
  puVar6 = param_1 + 0x74;
  lVar4 = 3;
  uVar1 = *(undefined4 *)(*param_1 + 0x4c);
  puVar2 = param_1;
  puVar5 = puVar6;
  do {
    if (*puVar5 != 0) {
      uVar3 = fn_82575DF0(*(int *)(*(int *)(*param_1 + 0x4c) + 0x93c),*puVar5);
      puVar2 = (uint *)(int)(char)uVar3;
      *puVar5 = 0;
    }
    lVar4 = lVar4 + -1;
    puVar5 = puVar5 + 1;
  } while (lVar4 != 0);
  lVar4 = 3;
  uVar7 = 0xbff0000000000000;
  do {
    if (*param_2 != 0) {
      puVar2 = (uint *)fn_82560100(uVar7,uVar1,param_2,(ulonglong)*param_1 + 0x50);
      *puVar6 = (uint)puVar2;
    }
    lVar4 = lVar4 + -1;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  } while (lVar4 != 0);
  if (*param_3 != 0) {
    puVar2 = (uint *)fn_82560100(0x3ff0000000000000,uVar1,param_3,(ulonglong)*param_1 + 0x50,
                                 0xffffffff821ca45c,0,0,0,0);
  }
  return puVar2;
}
