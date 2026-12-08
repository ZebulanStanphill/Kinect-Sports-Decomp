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

extern void fn_822315A0();
extern int fn_822A13C8();
extern int fn_823F2E20();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_8266EC60();
extern int fn_8266EE08();
extern void fn_8266F628();
extern void fn_8266F640();
extern void fn_8266F658();
extern void fn_8266F660();
extern void fn_82673A28();
extern int fn_82673BC0();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();

int fn_8229B918(int *param_1)

{
  int iVar2;
  uint uVar3;
  undefined8 uVar1;
  int *piVar4;
  longlong lVar5;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [4];
  void *pvStack_44;
  undefined1 auStack_40 [40];
  
  piVar4 = param_1 + 0xe;
  lVar5 = 2;
  do {
    piVar4[1] = 0;
    piVar4 = piVar4 + 2;
    *piVar4 = 0;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  param_1[0x2e] = 1;
  param_1[0x2f] = 1;
  iVar2 = fn_82864988(auStack_40,0xffffffff821a7cd8);
  uVar3 = fn_828647D8(iVar2);
  param_1[0xb] = uVar3;
  fn_82864898(auStack_40);
  iVar2 = fn_82864988(auStack_40,0xffffffff821a7cfc);
  uVar3 = fn_828647D8(iVar2);
  param_1[0xc] = uVar3;
  fn_82864898(auStack_40);
  fn_82520158(0xffffffff821aade0,auStack_50,0);
  iVar2 = fn_8251F720(auStack_50,0);
  param_1[10] = *(int *)(iVar2 + 4);
  uVar1 = fn_8266EC60();
  uVar1 = fn_8266EE08(auStack_48,uVar1,iVar2,0,1,0);
  fn_823F2E20(param_1,uVar1);
  if (pvStack_44 != (void *)0x0) {
    fn_822315A0(pvStack_44);
  }
  fn_8266F660(*param_1,1);
  fn_8266F658(*param_1,1);
  fn_8266F640(*param_1,1);
  fn_8266F628(*param_1,1);
  fn_82673BC0((void *)*param_1,-0x7dd63760,(uint)param_1);
  fn_82673A28((void *)*param_1,fn_822A13C8,param_1);
  iVar2 = fn_8251FA58(iVar2);
  return iVar2;
}
