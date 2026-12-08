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

extern void fn_829E4B18();
extern void fn_82C00450();
extern void fn_82C00458();
extern void fn_82C00460();
extern void fn_82C005B0();
extern void fn_82C005B8();
extern void fn_82C005C0();
extern unsigned __int64 fn_82C09EB8();
extern unsigned __int64 fn_82C09EE0();
extern int fn_82C09F08();
extern int fn_82C0A1A0();
extern unsigned __int64 fn_82C0A230();
extern int fn_82C0A260();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82C02F30(int *param_1,int *param_2)

{
  uint *puVar3;
  int iVar4;
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar5;
  int *piVar6;
  short asStack_60 [2];
  uint uStack_5c;
  uint auStack_58 [2];
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  (**(code **)(*param_2 + 4))(param_2);
  (**(code **)(*param_1 + 0x4c))(param_1);
  param_1[0xd] = (int)param_2;
  puVar3 = (uint *)(param_1 + 0xa8);
  uStack_5c = fn_82C0A1A0(puVar3);
  uVar2 = (ulonglong)(int)uStack_5c;
  if (uStack_5c == 0) {
    *(int **)(*puVar3 + 0x250) = param_1;
    auStack_58[0] = 0;
    iVar4 = (**(code **)(*param_2 + 0x24))(param_2);
    if (iVar4 != 0) {
      lVar1 = (**(code **)(*param_2 + 0x28))(param_2,auStack_58);
      auStack_58[0] = -(uint)(lVar1 == 0) & auStack_58[0];
    }
    uVar2 = fn_82C0A230(*puVar3,auStack_58[0]);
    uStack_5c = (uint)uVar2;
  }
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  if ((int)uVar2 == 0) {
    uVar2 = fn_82C0A260(*puVar3,0,0,0,0,0,&uStack_50,param_1[0xa5] & 0xffff);
    uStack_5c = (uint)uVar2;
    if ((uStack_5c == 0) && (6 < uStack_4c)) {
      uStack_5c = fn_82C09F08(puVar3);
      uVar2 = (ulonglong)(int)uStack_5c;
      if (uStack_5c == 0) {
        (**(code **)(*param_2 + 0x38))(param_2,1);
        param_1[0xa9] = 0;
        param_1[0xa6] = 0;
        param_1[0xa7] = 0;
        *puVar3 = 0;
        uStack_5c = fn_82C0A1A0(puVar3);
        uVar2 = (ulonglong)(int)uStack_5c;
        if (uStack_5c == 0) {
          *(int **)(*puVar3 + 0x250) = param_1;
          uVar2 = fn_82C0A260(*puVar3,1,0,0,0x3f,0,&uStack_50,param_1[0xa5] & 0xffff);
          uStack_5c = (uint)uVar2;
        }
      }
    }
  }
  asStack_60[0] = 0;
  if ((int)uVar2 == 0) {
    piVar6 = param_1 + 0x1f;
    (**(code **)(param_1[0x1f] + 0x24))(piVar6,1);
    (**(code **)(param_1[0x1f] + 0x28))(piVar6,6);
    fn_829E4B18((int)piVar6,uStack_4c);
    fn_82C00450((int)piVar6,uStack_50);
    fn_82C005B0((int)piVar6,uStack_44);
    fn_82C00458((int)piVar6,uStack_44 * uStack_50);
    (**(code **)(param_1[0x1f] + 0x2c))(piVar6,0);
    fn_82C00460((int)piVar6,0);
    fn_82C005C0((int)piVar6,0.0);
    fn_82C005B8((int)piVar6,0);
    uVar2 = fn_82C09EB8(*puVar3,asStack_60);
    if ((int)uVar2 == 0) {
      if (asStack_60[0] == 0) {
        uVar2 = 1;
      }
      uStack_5c = (uint)(asStack_60[0] == 0);
      if ((int)uVar2 == 0) {
        uVar2 = fn_82C09EE0(*puVar3,1);
      }
    }
  }
  if ((uVar2 & 0xffffffff) == 0) {
    uVar5 = 0;
  }
  else if (((uVar2 & 0xffffffff) < 0xc) || (0xe < (uVar2 & 0xffffffff))) {
    uVar5 = 0xffffffff80004005;
  }
  else {
    uVar5 = 0xffffffffc00d28b0;
  }
  return uVar5;
}
