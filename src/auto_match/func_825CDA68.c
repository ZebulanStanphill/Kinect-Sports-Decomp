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

extern unsigned int DAT_8326b374;
extern unsigned int DAT_8326b37c;
extern unsigned int DAT_8326b38c;
extern unsigned int DAT_8326b390;
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_82544718();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82630040();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_8263C7F0();
extern int fn_8263C910();
extern int fn_826438C0();
extern int fn_8264B730();
extern int fn_82A1DBD8();
extern unsigned int lbl_8320A898;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_825CDA68(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar2;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [64];
  
  uStack_88 = 0;
  uStack_90 = 2000;
  *(undefined1 *)(param_1 + 0x47) = 1;
  uStack_8c = 0xffffffff;
  uStack_84 = 0;
  uVar3 = fn_8263C910(0x140,0xb4,0x18280186,0,&uStack_90);
  param_1[0x12] = uVar3;
  uStack_90 = 0x7f0;
  uVar3 = fn_8263C910(0x80,0x80,0x18280186,0,&uStack_90);
  param_1[0x2e] = uVar3;
  uStack_90 = 0x7a0;
  uStack_8c = 0xd98;
  uVar3 = fn_8263C910(0x140,0xb4,0x1a220197,0,&uStack_90);
  param_1[0x13] = uVar3;
  iVar4 = fn_82544718((int)auStack_80,0x140,0xb4,0x18280186,0,(int)&iStack_cc);
  memcpy(param_1 + 0x14,iVar4,0x34);
  iVar4 = fn_82544718((int)auStack_80,0x140,0xb4,0x1a220197,iStack_cc,(int)&iStack_cc);
  memcpy(param_1 + 0x21,iVar4,0x34);
  uVar3 = fn_8263C7F0(0x80,0x80,1,1,0,0x18280186,0,3);
  param_1[0x2f] = uVar3;
  fn_82520158(0xffffffff821c920c,&uStack_d0,0);
  fn_82520158(0xffffffff821c922c,auStack_c8,0);
  fn_82520158(0xffffffff821c9258,auStack_c4,0);
  fn_82520158(0xffffffff821c9278,auStack_c0,0);
  fn_82520158(0xffffffff821c9298,auStack_bc,0);
  fn_82520158(0xffffffff821c92bc,auStack_b8,0);
  fn_82520158(0xffffffff821c92dc,auStack_b4,0);
  fn_82520158(0xffffffff821c9300,auStack_b0,0);
  fn_82520158(0xffffffff821c9320,auStack_ac,0);
  fn_82520158(0xffffffff821c9340,auStack_a8,0);
  fn_82520158(0xffffffff821c9364,auStack_a4,0);
  fn_82520158(0xffffffff821c9384,auStack_a0,0);
  fn_82520158(0xffffffff821c93ac,auStack_9c,0);
  fn_82520158(0xffffffff821c93d4,auStack_98,0);
  iVar4 = fn_8251F720(&uStack_d0,0);
  uVar3 = fn_82631830();
  param_1[4] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_c8,0);
  uVar3 = fn_82631830();
  param_1[5] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_c4,0);
  uVar3 = fn_82631830();
  param_1[6] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_c0,0);
  uVar3 = fn_82631488();
  param_1[7] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_bc,0);
  uVar3 = fn_82631830();
  param_1[8] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_b8,0);
  uVar3 = fn_82631488();
  param_1[9] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_b4,0);
  uVar3 = fn_82631488();
  param_1[10] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_b0,0);
  uVar3 = fn_82631488();
  param_1[0xb] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_ac,0);
  uVar3 = fn_82631488();
  param_1[0xc] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_a8,0);
  uVar3 = fn_82631830();
  param_1[0xd] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_a4,0);
  uVar3 = fn_82631488();
  param_1[0xe] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_a0,0);
  uVar3 = fn_82631830();
  param_1[0xf] = uVar3;
  fn_8251FA58(iVar4);
  iVar4 = fn_8251F720(auStack_9c,0);
  uVar3 = fn_82631488();
  param_1[0x10] = uVar3;
  fn_8251FA58(iVar4);
  uStack_d0 = 8;
  uVar2 = fn_82631BF8(0xffffffff831c0288);
  fn_826438C0(param_1[6],0,uVar2,&uStack_d0,0);
  fn_826438C0(param_1[0xd],0,uVar2,&uStack_d0,0);
  fn_826438C0(param_1[0xf],0,uVar2,&uStack_d0,0);
  fn_8262FEC8((void *)uVar2);
  uStack_d0 = 0x14;
  uVar2 = fn_82631BF8(0xffffffff831c02a0);
  fn_826438C0(param_1[4],0,uVar2,&uStack_d0,0);
  fn_826438C0(param_1[5],0,uVar2,&uStack_d0,0);
  fn_826438C0(param_1[8],0,uVar2,&uStack_d0,0);
  fn_8262FEC8((void *)uVar2);
  iVar4 = fn_82630040(0x1e0,0,0);
  param_1[0x11] = iVar4;
  uVar1 = *(uint *)(iVar4 + 0x18) & 0xfffffffc;
  uVar2 = fn_8262F8D8(iVar4,10,0,uVar1,0,uVar1,*(uint *)(iVar4 + 0x1c) & 0x3fffffc,0);
  fn_82A1DBD8(uVar2,0xffffffff8218e450,0x1e0);
  fn_8262FBD8((void *)param_1[0x11],*(uint *)((int)param_1[0x11] + 0x18) & 0xfffffffc,0);
  uVar3 = fn_8264B730(0x20000,0);
  param_1[0x30] = uVar3;
  uVar3 = fn_8264B730(0x20000,0);
  param_1[0x31] = uVar3;
  uVar3 = fn_8264B730(0x20000,0);
  param_1[0x32] = uVar3;
  uVar3 = fn_8264B730(0x20000,0);
  param_1[0x33] = uVar3;
  uVar3 = fn_8264B730(0x20000,0);
  param_1[0x34] = uVar3;
  uVar3 = fn_8264B730(0x20000,0);
  param_1[0x35] = uVar3;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  param_1[0x36] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0xffffffff;
  iVar4 = lbl_8320A898;
  param_1[0x38] = (int)(longlong)*(float *)(lbl_8320A898 + 0x3218);
  param_1[0x39] = (int)(longlong)*(float *)(iVar4 + 0x321c);
  param_1[0x3a] = (int)(longlong)*(float *)(iVar4 + 0x3220);
  param_1[0x3b] = (int)(longlong)*(float *)(iVar4 + 0x3224);
  param_1[0x3c] = *(undefined4 *)(iVar4 + 0x3228);
  param_1[0x3d] = *(undefined4 *)(iVar4 + 0x322c);
  param_1[0x3e] = DAT_8326b374;
  param_1[0x3f] = DAT_8326b38c;
  param_1[0x40] = DAT_8326b37c;
  uVar3 = DAT_8326b390;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x41] = uVar3;
  param_1[0x4d] = 0;
  uVar3 = fn_8251F720(auStack_98,0);
  *(undefined1 *)((int)param_1 + 0x11d) = 1;
  param_1[0x4e] = uVar3;
  param_1[0x48] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *param_1 = 0x3f800000;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[0x4f] = 0x44160000;
  return;
}
