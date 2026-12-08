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
extern int fn_82A1F470();
extern int fn_82F68278();
extern int fn_82F85D70();
extern int fn_82F85E30();
extern unsigned char fn_8306C590();
extern int func_0x82f82d08();
extern unsigned int lbl_8329F60C;
extern unsigned int lbl_8329F620;

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_82F82BD0(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  void *pvVar3;
  uchar uVar4;
  int iVar5;
  uint uStack00000014;
  uint uStack_40;
  
  uStack00000014 = param_1;
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)_errno();
    *puVar1 = 9;
    return 0xffffffffffffffff;
  }
  if (((int)param_1 < 0) || (lbl_8329F60C <= param_1)) {
LAB_82f82c20:
    puVar1 = (undefined4 *)_errno();
    *puVar1 = 9;
    _invalid_parameter_noinfo();
    return 0xffffffffffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 0x48;
  if ((*(byte *)(iVar5 + (&lbl_8329F620)[(int)param_1 >> 5] + 4) & 1) == 0) goto LAB_82f82c20;
  puVar2 = (uint *)fn_82F85E30(param_1);
  if ((*(byte *)(iVar5 + (&lbl_8329F620)[(int)param_1 >> 5] + 4) & 1) != 0) {
    pvVar3 = (void *)fn_82F85D70(param_1);
    uVar4 = fn_8306C590(pvVar3);
    if (uVar4 == '\0') {
      uStack_40 = fn_82A1F470();
    }
    else {
      uStack_40 = 0;
    }
    if (uStack_40 == 0) goto LAB_82f82cd0;
    puVar2 = (uint *)fn_82F68278();
    *puVar2 = uStack_40;
  }
  puVar1 = (undefined4 *)_errno(puVar2);
  *puVar1 = 9;
  uStack_40 = 0xffffffff;
LAB_82f82cd0:
  func_0x82f82d08();
  return (ulonglong)uStack_40;
}
