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
extern int fn_82230300();
extern void fn_82864898();
extern int fn_828648F0();
extern int fn_82865100();
extern int fn_82865170();
extern int fn_82865EE0();
extern unsigned char fn_82866418();
extern int fn_828685D8();
extern int fn_82873BB8();
extern unsigned int fn_82878F88();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82873C30(int param_1,int param_2,undefined8 param_3,void *param_4,void *param_5)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [40];
  
  fn_82230110(auStack_a0,0xffffffff82022370);
  fn_82230110(auStack_c0,0xffffffff8202237c);
  uVar1 = fn_82865100();
  uVar1 = fn_82865EE0(auStack_80,uVar1,auStack_c0,auStack_a0);
  fn_828648F0(auStack_60,uVar1);
  fn_82230300(auStack_80,1,0);
  fn_82230300(auStack_c0,1,0);
  fn_82230300(auStack_a0,1,0);
  puVar2 = (undefined4 *)fn_828685D8();
  pvVar3 = (void *)(**(code **)*puVar2)(puVar2,auStack_60,param_3);
  uVar4 = fn_82878F88(pvVar3,param_4,param_5);
  if ((int)uVar4 < 0) {
    fn_82864898(auStack_60);
    uVar1 = 0xffffffffa0120000;
  }
  else {
    iVar5 = fn_82873BB8(param_1,pvVar3,param_2);
    if (iVar5 < 0) {
      iVar5 = fn_82865170();
      fn_82866418(iVar5);
      uVar1 = 0xffffffffa0120000;
    }
    else {
      uVar1 = 0x20120000;
    }
    fn_82864898(auStack_60);
  }
  return uVar1;
}
