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

extern unsigned int DAT_831d14dc;
extern unsigned int DAT_831d14e0;
extern int fn_82230110();
extern int fn_82230300();
extern void fn_822315A0();
extern void fn_822AF138();
extern int fn_822C1CA8();
extern void fn_822C8C08();
extern void fn_822E5340();
extern void fn_822E53F8();
extern void fn_822E54B0();
extern unsigned __int64 fn_82397F88();
extern int fn_823F2E20();
extern int fn_8251F720();
extern int fn_8251FA58();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_822E45A8(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined1 *puVar6;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 auStack_d0 [4];
  void *pvStack_cc;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  
  *(undefined4 *)(*(int *)((int)param_1 + 0x118) + 0x2f4) = 1;
  if (*(int *)((int)param_1 + 0x24) == 0) {
    fn_822C8C08((ulonglong)*(uint *)((int)param_1 + 0x114),0xffffffff821adebc);
    fn_82230110(auStack_80,0xffffffff821adec4);
    fn_822E53F8(param_1,auStack_80);
    fn_82230300(auStack_80,1,0);
    fn_82230110(auStack_40,0xffffffff821aded8);
    fn_822E5340(param_1,auStack_40);
    puVar6 = auStack_40;
  }
  else {
    fn_822C8C08((ulonglong)*(uint *)((int)param_1 + 0x114),0xffffffff821ade9c);
    fn_82230110(auStack_a0,0xffffffff821adea8);
    fn_822E53F8(param_1,auStack_a0);
    fn_82230300(auStack_a0,1,0);
    fn_82230110(auStack_60,0xffffffff821ade9c);
    fn_822E5340(param_1,auStack_60);
    puVar6 = auStack_60;
  }
  fn_82230300(puVar6,1,0);
  fn_822E54B0(param_1);
  fVar3 = DAT_831d14e0;
  if (*(int *)((int)param_1 + 0x24) != 0) {
    fVar3 = DAT_831d14dc;
  }
  iVar1 = *(int *)((int)param_1 + 0x14);
  if (*(float *)(iVar1 + 0x8bc) != fVar3) {
    *(float *)(iVar1 + 0x8bc) = fVar3;
    *(undefined4 *)(iVar1 + 0x170) = 0;
  }
  fn_822AF138(*(void **)((int)param_1 + 0x110),1);
  if (*(int *)((int)param_1 + 0x24) == 0) {
    *(undefined4 *)((int)param_1 + 0x214) = 0;
  }
  else {
    uVar4 = fn_82397F88((ulonglong)*(uint *)((int)param_1 + 0x1bc));
    if (((int)uVar4 != 0) && (*(int *)((int)param_1 + 0x1b4) != 0)) {
      uVar2 = *(undefined4 *)((int)param_1 + 0x118);
      uVar4 = fn_8251F720((int)param_1 + 0x1b4,0);
      uStack_a8 = uStack_b8;
      uStack_a4 = uStack_b4;
      uStack_bc = uVar2;
      uStack_ac = uVar2;
      uVar5 = fn_822C1CA8(auStack_d0,auStack_b0,
                          *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x8c0),uVar4);
      fn_823F2E20((int)param_1 + 0x2c8,uVar5);
      if (pvStack_cc != (void *)0x0) {
        fn_822315A0(pvStack_cc);
      }
      if ((uVar4 & 0xffffffff) != 0) {
        fn_8251FA58((int)uVar4);
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x2d4) = 1;
  return;
}
