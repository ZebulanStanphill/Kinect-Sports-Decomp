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

extern int _errno();
extern int _invalid_parameter_noinfo();
extern int fn_82F68278();
extern int fn_82F7BCA0();
extern int fn_82F85E30();
extern int func_0x82f7c430();
extern unsigned int lbl_8329F60C;
extern unsigned int lbl_8329F620;

/* WARNING: Inlined function: __savegprlr_24 */

ulonglong fn_82F7C2C0(ulonglong param_1,undefined8 param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uStack00000014;
  uint uStack_50;
  
  uStack00000014 = (uint)param_1;
  if (uStack00000014 == 0xfffffffe) {
    puVar3 = (undefined4 *)fn_82F68278();
    *puVar3 = 0;
    puVar3 = (undefined4 *)_errno();
    *puVar3 = 9;
    return 0xffffffffffffffff;
  }
  if ((-1 < (int)uStack00000014) && ((param_1 & 0xffffffff) < (ulonglong)lbl_8329F60C)) {
    iVar1 = (int)uStack00000014 >> 5;
    iVar2 = (uStack00000014 & 0x1f) * 0x48;
    if ((*(byte *)((&lbl_8329F620)[iVar1] + iVar2 + 4) & 1) != 0) {
      if (param_3 < 0x80000000) {
        iVar4 = fn_82F85E30(uStack00000014);
        if ((*(byte *)((&lbl_8329F620)[iVar1] + iVar2 + 4) & 1) == 0) {
          puVar3 = (undefined4 *)_errno(iVar4);
          *puVar3 = 9;
          puVar3 = (undefined4 *)fn_82F68278();
          *puVar3 = 0;
          uStack_50 = 0xffffffff;
        }
        else {
          uStack_50 = fn_82F7BCA0(param_1,param_2,param_3);
        }
        func_0x82f7c430();
        return (ulonglong)uStack_50;
      }
      puVar3 = (undefined4 *)fn_82F68278();
      *puVar3 = 0;
      puVar3 = (undefined4 *)_errno();
      uVar5 = 0x16;
      goto LAB_82f7c338;
    }
  }
  puVar3 = (undefined4 *)fn_82F68278();
  *puVar3 = 0;
  puVar3 = (undefined4 *)_errno();
  uVar5 = 9;
LAB_82f7c338:
  *puVar3 = uVar5;
  _invalid_parameter_noinfo();
  return 0xffffffffffffffff;
}
