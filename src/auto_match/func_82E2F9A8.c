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

extern int fn_82E2E6F0();
extern unsigned char fn_82E2F4C8();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82E2F9A8(int param_1,uint param_2)

{
  uchar uVar2;
  int iVar1;
  undefined8 uVar3;
  int *apiStack_40 [4];
  
  apiStack_40[0] = (int *)0x0;
  uVar3 = 0;
  fn_82E50CB8(param_1 + 0x54);
  if (param_2 < *(uint *)(param_1 + 0x168)) {
    uVar2 = fn_82E2F4C8((void *)(param_1 + 0x100),param_2,apiStack_40);
    if (uVar2 != '\0') {
      if (apiStack_40[0] != (int *)0x0) {
        (**(code **)(*apiStack_40[0] + 8))();
      }
      if ((param_2 + 1 <= *(uint *)(param_1 + 0x168)) &&
         (iVar1 = fn_82E2E6F0((void *)(param_1 + 0x100),param_2), -1 < iVar1)) {
        *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + -1;
        goto LAB_82e2fa78;
      }
    }
    uVar3 = 0xffffffff8000ffff;
  }
  else {
    uVar3 = 0xffffffffc00d36bf;
  }
LAB_82e2fa78:
  fn_82E50F10(param_1 + 0x54);
  return uVar3;
}
