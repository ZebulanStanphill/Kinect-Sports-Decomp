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

extern unsigned int fn_82A1F2F8();
extern int fn_82CE06C0();
extern int fn_82F64020();
extern void fn_82F69CA0();
extern void fn_82F6F870();
extern int fn_82F8ED10();
extern int fn_82F8EDC0();
extern int fn_82F8EDD0();
extern void fn_82F8EE20();
extern int fn_82F8EE48();
extern int fn_82F8EE90();
extern int fn_82F8EEE0();
extern int fn_82F8EF78();
extern void fn_82F8F000();
extern void fn_82F8F070();
extern int fn_82F90628();
extern void fn_82F90680();
extern unsigned char fn_82F91258();
extern int fn_82F91510();
extern void fn_82F91548();
extern int fn_82F93A00();
extern void fn_82F93A68();
extern int fn_82F94390();
extern unsigned int lbl_831BB8F0;
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82F8E8D0(int param_1,undefined4 param_2,void *param_3,undefined4 param_4,void *param_5)

{
  int iVar2;
  uint uVar3;
  ulonglong uVar1;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  int iStack00000014;
  undefined4 uStack0000001c;
  void *pvStack00000024;
  undefined4 uStack0000002c;
  void *pvStack00000034;
  undefined1 auStack_520 [32];
  int iStack_500;
  undefined1 auStack_4f8 [24];
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [528];
  undefined1 auStack_2c0 [48];
  undefined1 auStack_290 [40];
  int iStack_268;
  int iStack_264;
  int iStack_260;
  uchar uStack_25c;
  undefined1 auStack_250 [256];
  undefined1 auStack_150 [256];
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  dword dStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  void *pvStack_2c;
  
  dStack_3c = lbl_831BB8F0;
  iStack00000014 = param_1;
  uStack0000001c = param_2;
  pvStack00000024 = param_3;
  uStack0000002c = param_4;
  pvStack00000034 = param_5;
  fn_82F90628(auStack_4f8,param_1 + 0xc);
  iStack_264 = fn_82F8EDC0(iStack00000014);
  fn_82F8EDD0(auStack_4e0);
  iStack_260 = 0;
  while( true ) {
    if (*(int *)(iStack00000014 + 0x74) <= iStack_260) break;
    fn_82F64020(auStack_4d0,0x201,0xffffffff8216b91c,iStack_264 + iStack_260 * 0xd0 + 8);
    fn_82F69CA0((int)auStack_4d0,0x201);
    uStack_25c = fn_82F91258(pvStack00000024,auStack_4d0);
    fn_82F64020(auStack_250,0x100,0xffffffff8216b900,pvStack00000024,auStack_4d0,uStack_25c);
    (**(code **)(*(int *)(iStack00000014 + 8) + 0xc))(iStack00000014 + 8,0,auStack_250);
    if (uStack_25c != '\0') {
      fn_82F8EEE0(auStack_4e0,&iStack_260);
    }
    iStack_260 = iStack_260 + 1;
  }
  iVar2 = fn_82F8EE48(auStack_4e0);
  if (iVar2 == 0) {
    iStack_50 = -0x7fabffe1;
    fn_82F8EE20(auStack_4e0);
    fn_82F90680(auStack_4f8);
    fn_82F6F870(dStack_3c);
  }
  else {
    uVar3 = fn_82A1F2F8();
    uVar1 = fn_82F8EE48(auStack_4e0);
    trapWord(6,uVar1,0);
    piVar4 = (int *)fn_82F8EE90(auStack_4e0,
                                (longlong)(int)uVar3 -
                                (longlong)(int)((ulonglong)uVar3 / (uVar1 & 0xffffffff)) *
                                (longlong)(int)uVar1);
    iStack_500 = *piVar4;
    fn_82F91510(auStack_290);
    puStack_38 = auStack_290;
    iVar2 = fn_82F93A00((void *)(iStack00000014 + 0x30));
    iStack_268 = fn_82F94390(*(undefined4 *)(iStack_264 + iStack_500 * 0xd0),uStack0000002c,iVar2,
                             puStack_38);
    if (iStack_268 == 0) {
      fn_82CE06C0(*(undefined4 *)(iStack_264 + iStack_500 * 0xd0),auStack_520,0x20);
      fn_82F64020(auStack_150,0x100,0xffffffff8216b8f4,iStack_264 + iStack_500 * 0xd0 + 8,
                  auStack_520);
      (**(code **)(*(int *)(iStack00000014 + 8) + 0xc))(iStack00000014 + 8,0,auStack_150);
      iVar2 = 0x43c;
      fn_82F8F070((void *)0x43c);
      iStack_44 = iVar2;
      if (iVar2 == 0) {
        uStack_34 = 0;
      }
      else {
        uStack_34 = fn_82F8ED10(iVar2);
      }
      uStack_48 = uStack_34;
      fn_82F8EF78(auStack_2c0,uStack_34);
      iStack_30 = fn_82F93A00(auStack_290);
      if (iStack_30 == 0) {
        pvStack_2c = (void *)0x0;
      }
      else {
        pvStack_2c = (void *)(iStack_30 + 4);
      }
      pvVar6 = pvStack_2c;
      iVar2 = iStack_264 + iStack_500 * 0xd0;
      pvVar5 = (void *)fn_82F93A00(auStack_2c0);
      fn_82F93A68(pvVar5,(void *)(iVar2 + 8),auStack_520,pvVar6);
      pvVar6 = (void *)fn_82F93A00(auStack_2c0);
      fn_82F91548(pvStack00000034,pvVar6);
      iStack_40 = 0;
      fn_82F8F000(auStack_2c0);
      fn_82F8F000(auStack_290);
      fn_82F8EE20(auStack_4e0);
      fn_82F90680(auStack_4f8);
      fn_82F6F870(dStack_3c);
      iStack_50 = iStack_40;
    }
    else {
      iStack_4c = iStack_268;
      fn_82F8F000(auStack_290);
      fn_82F8EE20(auStack_4e0);
      fn_82F90680(auStack_4f8);
      fn_82F6F870(dStack_3c);
      iStack_50 = iStack_4c;
    }
  }
  return iStack_50;
}
