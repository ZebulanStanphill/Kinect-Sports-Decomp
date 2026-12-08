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

extern int fn_82230110();
extern unsigned char fn_82580E60();
extern unsigned char fn_82580EF8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82631BF8();
extern int fn_8263BDD8();
extern int fn_8263C7F0();
extern int fn_8263C910();
extern int fn_826438C0();
extern int fn_82A94798();
extern unsigned int lbl_821BEAC4;
extern unsigned int lbl_83281124;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_8248D3C0(undefined4 *param_1)

{
  undefined4 uVar2;
  void *pvVar3;
  longlong lVar1;
  uint uStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  
  *param_1 = &lbl_821BEAC4;
  param_1[0x28] = 0x3f800000;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  uVar2 = fn_8263C7F0(0x140,0x100,1,1,0x200,0x18280186,0,3);
  param_1[1] = uVar2;
  fn_8263BDD8(uVar2,0,0,0,&uStack_5c,&uStack_60,auStack_54,auStack_58);
  param_1[2] = uStack_60;
  param_1[3] = uStack_5c;
  memset(uStack_5c,0,((ulonglong)uStack_60 & 0xffffff) << 8);
  pvVar3 = (void *)param_1[1];
  fn_8262FBD8(pvVar3,*(uint *)((int)pvVar3 + 0x20) & 0xfffff000,
              *(uint *)((int)pvVar3 + 0x30) & 0xfffff000);
  fn_82A94798(param_1[1],0,param_1 + 4);
  uVar2 = fn_8263C7F0(0x280,0x1e0,1,1,0x200,0x18280186,0,3);
  param_1[0x13] = uVar2;
  fn_8263BDD8(uVar2,0,0,0,&uStack_60,&uStack_5c,auStack_58,auStack_54);
  param_1[0x14] = uStack_5c;
  param_1[0x15] = uStack_60;
  memset(uStack_60,0,(ulonglong)uStack_5c * 0x1e0);
  pvVar3 = (void *)param_1[0x13];
  fn_8262FBD8(pvVar3,*(uint *)((int)pvVar3 + 0x20) & 0xfffff000,
              *(uint *)((int)pvVar3 + 0x30) & 0xfffff000);
  fn_82A94798(param_1[0x13],0,param_1 + 0x16);
  if (lbl_83281124 != 0) {
    pvVar3 = (void *)fn_82230110(auStack_50,0xffffffff821bea7c);
    fn_82580EF8(pvVar3,param_1 + 0x25);
    pvVar3 = (void *)fn_82230110(auStack_50,0xffffffff821beaa0);
    fn_82580E60(pvVar3,param_1 + 0x26);
  }
  auStack_50[0] = 0;
  (*((unsigned short *)(&(uStack_48)) + 1)) = (*((unsigned short *)(&(uStack_48)) + 1)) & 0xff;
  uStack_48 = (uint)(*((unsigned short *)(&(uStack_48)) + 1));
  uStack_44 = 8;
  uStack_40 = 0x2c23a5;
  uStack_3c = 0;
  uStack_3b = 5;
  uStack_3a = 0;
  uStack_38 = 0xff;
  uStack_36 = 0;
  uStack_34 = 0xffffffff;
  uStack_30 = 0;
  uStack_2f = 0;
  uStack_2e = 0;
  lVar1 = fn_82631BF8(auStack_50);
  if (lVar1 != 0) {
    uStack_5c = 0x10;
    fn_826438C0(param_1[0x26],0,lVar1,&uStack_5c,0);
    fn_8262FEC8((void *)lVar1);
  }
  uStack_48 = 0;
  uStack_44 = 0;
  auStack_50[0] =
       (undefined4)
       ((((longlong)(int)(param_1[0x18] + 0xf & 0xfffffff0) *
          (longlong)(int)(((param_1[0x17] + 0x4f) / 0x50) * 0x50) & 0x3fffffffU) << 2) / 0x1400);
  uVar2 = fn_8263C910(param_1[0x17],param_1[0x18],0x18280186,0,auStack_50);
  param_1[0x27] = uVar2;
  return param_1;
}
