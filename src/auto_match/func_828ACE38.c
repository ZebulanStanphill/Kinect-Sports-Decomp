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
extern void fn_82230180();
extern void fn_8265C9E0();
extern int fn_82884B20();
extern void fn_82886518();
extern unsigned int fn_8288A398();
extern unsigned int fn_82897BD0();
extern void fn_8289DAC8();
extern int fn_8289F350();
extern unsigned int fn_828A0AA0();
extern void fn_828A1C08();
extern void fn_828A1C10();
extern int fn_828A3410();
extern void fn_828ACDB8();
extern unsigned char * fn_828AD7A0();
extern int fn_828AF610();
extern void fn_828B1760();
extern int fn_828BE158();
extern int fn_828D15E0();
extern int fn_82CE0668();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Removing unreachable block (ram,0x828aceb0) */
/* WARNING: Removing unreachable block (ram,0x828acec4) */
/* WARNING: Removing unreachable block (ram,0x828aced8) */
/* WARNING: Removing unreachable block (ram,0x828acf18) */

undefined8 fn_828ACE38(void *param_1,char param_2)

{
  unsigned int stack0x00000000 = 0;

  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  uint uVar6;
  int iVar7;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uStack_ac;
  undefined1 auStack_80 [40];
  
  uVar3 = ZEXT48(&stack0x00000000);
  if (param_2 == '\0') {
    uVar5 = 0xd0;
    uVar6 = *(uint *)((int)param_1 + 0x8c);
    fn_8265C9E0(0xd0);
    if ((uVar5 & 0xffffffff) == 0) {
      iVar7 = 0;
    }
    else {
      fn_82230110(uVar3 - 0xa0,0xffffffff820245ac);
      iVar7 = fn_828AF610(uVar5,param_1,1,(ulonglong)uVar6 + 0x14,0xffffffffffffffff,
                          0xffffffffffffffff,(ulonglong)uVar6 + 0x1c);
      fn_82230180(uVar3 - 0xa0);
    }
    fn_8289DAC8(iVar7,'\x01');
    fn_82CE0668(uVar3 - 0xb0,8);
    uVar5 = 200;
    fn_8265C9E0(200);
    if ((uVar5 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)param_1 + 0x28);
      uVar6 = fn_8288A398();
      uVar2 = *(undefined4 *)(uVar6 + 0x38);
      fn_828AD7A0(auStack_80);
      fn_828A1C10((int)param_1);
      fn_828A1C08((int)param_1);
      uVar4 = fn_828D15E0(uVar5,uVar2,*(undefined4 *)((int)param_1 + 0x7c),
                          *(undefined4 *)((int)param_1 + 0x80),*(undefined4 *)((int)param_1 + 0x84),
                          uStack_ac,uVar1,uVar1);
      fn_82230180(uVar3 - 0x80);
    }
    *(undefined4 *)((int)param_1 + 0x84) = 0;
    fn_82886518((void *)uVar4,1000,-1);
    uVar6 = fn_82897BD0(iVar7);
    fn_828BE158(param_1,uVar4,uVar6,0);
    fn_828ACDB8(param_1,2);
    fn_828B1760((int)param_1,(ulonglong)uStack_ac);
    *(undefined4 *)((int)param_1 + 0x80) = 0;
    uVar4 = 1;
  }
  else {
    fn_82884B20();
    uVar6 = fn_828A0AA0(param_1);
    iVar7 = fn_8289F350(param_1,uVar6);
    if (iVar7 == 0) {
      fn_828A3410(uVar3 - 0xb0,param_1);
    }
    uVar4 = 0;
  }
  return uVar4;
}
