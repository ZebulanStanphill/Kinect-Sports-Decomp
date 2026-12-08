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

extern void fn_82278950();
extern int fn_8263C7F0();
extern int fn_8263C910();

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_82278260(double param_1,double param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar5 = (ulonglong)param_2;
  (*((unsigned int *)(&(uStack_40)) + 1)) = (int)uVar5;
  iVar1 = (*((unsigned int *)(&(uStack_40)) + 1));
  uVar4 = (ulonglong)param_1;
  (*((unsigned int *)(&(uStack_40)) + 1)) = (int)uVar4;
  param_3[8] = iVar1;
  param_3[7] = (*((unsigned int *)(&(uStack_40)) + 1));
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 2;
  param_3[0xe] = 0;
  if ((uVar4 & 0x1f) != 0) {
    param_3[7] = (-(*((unsigned int *)(&(uStack_40)) + 1)) & 0x1fU) + (*((unsigned int *)(&(uStack_40)) + 1));
  }
  if ((uVar5 & 0x1f) != 0) {
    param_3[8] = (-iVar1 & 0x1fU) + iVar1;
  }
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[9] = (*((unsigned int *)(&(uStack_40)) + 1));
  param_3[5] = param_3[7];
  param_3[6] = param_3[8];
  param_3[10] = iVar1;
  if ((uVar4 & 0x1f) != 0) {
    param_3[9] = (-(*((unsigned int *)(&(uStack_40)) + 1)) & 0x1fU) + (*((unsigned int *)(&(uStack_40)) + 1));
  }
  if ((uVar5 & 0x1f) != 0) {
    param_3[10] = (-iVar1 & 0x1fU) + iVar1;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uVar3 = 0x800 - (int)((((longlong)(int)(param_3[10] + 0xf & 0xfffffff0) *
                          (longlong)(int)(((param_3[9] + 0x4f) / 0x50) * 0x50) & 0x3fffffffU) << 2)
                       / 0x1400);
  uStack_40 = (ulonglong)uVar3 << 0x20;
  uVar2 = fn_8263C910(param_3[9],param_3[10],0x18280186,0,&uStack_40);
  param_3[1] = uVar2;
  uStack_40 = (ulonglong)
              (uVar3 - (int)((((longlong)(int)(param_3[10] + 0xf & 0xfffffff0) *
                               (longlong)(int)(((param_3[9] + 0x4f) / 0x50) * 0x50) & 0x3fffffffU)
                             << 2) / 0x1400)) << 0x20;
  uVar2 = fn_8263C910(param_3[9],param_3[10],0x1a220197,0,&uStack_40);
  param_3[2] = uVar2;
  uVar2 = fn_8263C7F0(param_3[9],param_3[10],1,1,0,0x18280186,0,3);
  *param_3 = uVar2;
  fn_82278950(param_3);
  param_3[0xe] = 0;
  return param_3;
}
