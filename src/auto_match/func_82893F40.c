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

extern unsigned int fn_8240D928();
extern void fn_8265C9E0();
extern void fn_82886518();
extern void fn_8288B7E8();
extern int fn_8288DAD8();
extern int fn_8288DF40();
extern int fn_82893DB8();
extern unsigned int fn_82897BD0();
extern int fn_828BE158();
extern int fn_828CBDC8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82893F40(int *param_1,int param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar4;
  ulonglong uVar3;
  uint uVar5;
  byte bVar6;
  int iVar7;
  char acStack_40 [8];
  undefined1 auStack_38 [8];
  
  (**(code **)(*param_1 + 0x20))(acStack_40,param_1);
  if ((param_3 & 0xff) == 0) {
    if (acStack_40[0] != '\0') {
      fn_8240D928(param_2);
      puVar4 = (undefined4 *)fn_8288DF40(auStack_38,param_1 + 0xf);
      if ((1 << (puVar4[1] & 0x3f) & *(uint *)*puVar4) != 0) goto LAB_82893fd4;
    }
    uVar2 = 0;
  }
  else {
LAB_82893fd4:
    bVar6 = *(char *)(param_1 + 0x17) + 1;
    uVar1 = *(undefined4 *)(param_1[0xd] + 0x38);
    *(byte *)(param_1 + 0x17) = -((ulonglong)bVar6 < 0x100) & bVar6;
    iVar7 = 4;
    if (*(char *)(param_2 + 0x26) == '\0') {
      iVar7 = 0;
    }
    param_1[0x14] = iVar7;
    fn_8288DAD8(param_1,param_2,param_3,(ulonglong)bVar6 - 0x100);
    uVar3 = 0xa8;
    fn_8265C9E0(0xa8);
    if ((uVar3 & 0xffffffff) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = fn_828CBDC8();
    }
    fn_82886518((void *)uVar2,-1,-1);
    iVar7 = param_1[4];
    uVar5 = fn_82897BD0(param_2);
    fn_828BE158(iVar7,uVar2,uVar5,0);
    fn_82893DB8(param_1,param_2);
    fn_8288B7E8((int)param_1);
    (**(code **)(*param_1 + 0x24))(param_1,uVar1);
    uVar2 = 1;
  }
  return uVar2;
}
