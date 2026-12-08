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

extern int fn_8268CEC0();
extern int fn_8268D280();
extern void fn_8268D5D8();
extern void fn_827554A8();
extern int fn_82758E40();
extern int fn_827A9CF0();
extern int fn_827AF5B8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82755D20(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined1 uStack_6a;
  byte bStack_69;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  byte bStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 auStack_50 [40];
  
  puVar1 = (undefined4 *)param_2[0x10];
  uStack_90 = *puVar1;
  iVar2 = param_1[0x1a];
  uStack_8c = puVar1[1];
  uStack_88 = puVar1[2];
  uStack_84 = puVar1[3];
  uStack_80 = puVar1[4];
  uStack_7c = puVar1[5];
  fn_8268CEC0(&uStack_90,param_1 + 0x11);
  memcpy(auStack_50,param_2[0x11],0x20);
  fn_8268D5D8(auStack_50,param_1 + 9);
  uVar6 = 0;
  fStack_a0 = 0.0;
  fStack_9c = 0.0;
  fStack_98 = 0.0;
  fStack_94 = 0.0;
  fn_8268D280(&uStack_90,&fStack_a0,iVar2 + 0x10);
  iVar5 = (**(code **)(*param_1 + 0x40))(param_1);
  bVar4 = false;
  if ((((*(float *)(iVar5 + 0xd4) < fStack_9c) || (fStack_94 < *(float *)(iVar5 + 0xcc))) ||
      (fStack_98 < *(float *)(iVar5 + 200))) || (bVar3 = true, *(float *)(iVar5 + 0xd0) < fStack_a0)
     ) {
    bVar3 = false;
  }
  if ((!bVar3) && ((*(uint *)(*param_2 + 0x14) & 0x100) == 0)) {
    return;
  }
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_6a = 0;
  bStack_69 = 0;
  uStack_68 = 0;
  uStack_67 = 0;
  uStack_66 = 0x10;
  uStack_65 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5e = 0;
  bStack_5d = 0;
  uStack_5c = 0;
  uStack_5b = 0;
  uStack_5a = 0x10;
  uStack_59 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_52 = 0;
  fn_827554A8((int)&uStack_70,(int)(param_1 + 0x4e));
  if ((*(byte *)(iVar2 + 0x44) & 1) != 0) {
    bStack_69 = bStack_69 | 3;
    bStack_5d = bStack_5d | 3;
  }
  fn_8268CEC0(&uStack_90,iVar2 + 0x20);
  iVar2 = param_1[0x55];
  if (iVar2 == 0) goto LAB_82755f68;
  if (*(char *)(iVar2 + 0x18) == '\0') {
    fn_827AF5B8(uVar6,uVar6,iVar2,iVar2 + 0x1c,param_1 + 0x1b,param_1 + 0x21,0);
    *(undefined1 *)(iVar2 + 0x18) = 1;
  }
  iVar2 = *(int *)(param_1[0x55] + 0x24);
  if (iVar2 == 0) {
LAB_82755f44:
    bVar4 = true;
  }
  else {
    if ((*(int *)(iVar2 + 0x54) != 0) || (bVar3 = true, *(int *)(iVar2 + 0x60) != 0)) {
      bVar3 = false;
    }
    if (bVar3) goto LAB_82755f44;
  }
  if (!bVar4) {
    fn_82758E40(param_1[0x55] + 0x1c,param_2,&uStack_90,auStack_50,0,0);
  }
LAB_82755f68:
  fn_827A9CF0(param_1 + 0x1b,param_2,&uStack_90,auStack_50,*(byte *)(param_1 + 0x56) >> 1 & 1,
              &uStack_70,0);
  *(byte *)(param_1 + 0x56) = *(byte *)(param_1 + 0x56) & 0xfd;
  return;
}
