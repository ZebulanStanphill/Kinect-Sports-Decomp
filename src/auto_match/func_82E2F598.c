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

extern unsigned char fn_82E2F3F8();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82E2F598(int param_1,uint param_2,undefined2 *param_3,undefined4 *param_4)

{
  int *piVar1;
  uchar uVar3;
  undefined2 uVar2;
  undefined8 uVar4;
  int *apiStack_40 [2];
  
  uVar4 = 0;
  apiStack_40[0] = (int *)0x0;
  if (*(uint *)(param_1 + 0xfc) > param_2) {
    fn_82E50CB8(param_1 + 0x54);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    uVar3 = fn_82E2F3F8((void *)(param_1 + 0x94),param_2,apiStack_40);
    piVar1 = apiStack_40[0];
    if (uVar3 == '\0') {
      uVar4 = 0xffffffffc00d36bf;
    }
    else {
      if (param_3 != (undefined2 *)0x0) {
        uVar2 = (**(code **)(*apiStack_40[0] + 0x88))(apiStack_40[0]);
        *param_3 = uVar2;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = piVar1;
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
    fn_82E50F10(param_1 + 0x54);
  }
  else {
    uVar4 = 0xffffffffc00d36bf;
  }
  return uVar4;
}
