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

extern void fn_8265C9E0();
extern int fn_82CE0690();
extern void fn_82F6F870();
extern int fn_82F8EF78();
extern void fn_82F8F000();
extern int fn_82F90628();
extern void fn_82F90680();
extern void fn_82F91548();
extern unsigned char fn_82F921A0();
extern int fn_82F93A00();
extern int fn_82F94060();
extern void fn_82F94210();
extern int fn_82F94750();
extern int fn_82F94790();
extern int fn_82F95200();
extern void fn_82F952C0();
extern int fn_82F95328();
extern int fn_82F95360();
extern unsigned int lbl_831BB8F0;
extern unsigned int lbl_832641F0;

uint fn_82F94390(undefined4 param_1,undefined4 param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  uchar uVar4;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack00000014;
  undefined4 uStack0000001c;
  void *pvStack00000024;
  void *pvStack0000002c;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [12];
  void *pvStack_9c;
  void *pvStack_98;
  uint uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined1 auStack_40 [8];
  int iStack_38;
  uint uStack_34;
  dword dStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  
  dStack_30 = lbl_831BB8F0;
  uStack00000014 = param_1;
  uStack0000001c = param_2;
  pvStack00000024 = param_3;
  pvStack0000002c = param_4;
  uStack_94 = fn_82CE0690(param_1,param_2,&pvStack_9c);
  if (uStack_94 == 0) {
    pvStack_98 = pvStack_9c;
    fn_82F90628(auStack_a8,0xffffffff832641cc);
    fn_82F95200(auStack_b0,&lbl_832641F0);
    pvVar1 = (void *)fn_82F94750(auStack_58,0xffffffff832641f0);
    uVar4 = fn_82F921A0(auStack_b0,pvVar1);
    if (uVar4 == '\0') {
      puVar3 = auStack_b0;
      fn_82F952C0(puVar3);
      fn_82F91548(pvStack0000002c,*(void **)(puVar3 + 4));
    }
    else {
      iVar2 = 0x40;
      fn_8265C9E0(0x40);
      iStack_4c = iVar2;
      if (iVar2 == 0) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = fn_82F94060(iVar2);
      }
      uStack_50 = uStack_28;
      fn_82F8EF78(auStack_80,uStack_28);
      iVar2 = fn_82F93A00(auStack_80);
      if (iVar2 == 0) {
        uStack_48 = 0x8007000e;
        fn_82F8F000(auStack_80);
        fn_82F90680(auStack_a8);
        fn_82F6F870(dStack_30);
        return uStack_48;
      }
      pvStack_24 = pvStack00000024;
      pvVar1 = (void *)fn_82F93A00(auStack_80);
      fn_82F94210(pvVar1,pvStack_9c,pvStack_24);
      iStack_38 = fn_82F93A00(auStack_80);
      fn_82F95360(auStack_40,&pvStack_98,&iStack_38);
      fn_82F94790(auStack_90,&lbl_832641F0);
      fn_82F95328(pvStack0000002c,auStack_80);
      fn_82F8F000(auStack_80);
    }
    uStack_34 = 0;
    fn_82F90680(auStack_a8);
    fn_82F6F870(dStack_30);
    uStack_2c = uStack_34;
  }
  else {
    uStack_2c = uStack_94;
    if (0 < (int)uStack_94) {
      uStack_2c = uStack_94 & 0xffff | 0x80070000;
    }
    fn_82F6F870(dStack_30);
  }
  return uStack_2c;
}
