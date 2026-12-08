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

extern void fn_82FFBD98();
extern int fn_82FFC4C8();
extern void fn_8302B530();
extern void fn_8302B540();
extern void fn_8302B580();
extern int fn_8302B618();
extern void fn_8302B660();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8
fn_82FFCDE0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,ulonglong param_6,void *param_7,undefined8 param_8)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar4;
  int iVar5;
  undefined8 uVar3;
  uint *puVar6;
  char in_RESERVE;
  byte in_cr0;
  undefined8 uStack00000030;
  ulonglong uStack00000040;
  void *apvStack_50 [4];
  
  uStack00000030 = param_4;
  uStack00000040 = param_6;
  fn_8302B530();
  pvVar4 = (void *)((int)param_1 + 0x39c);
  iVar5 = fn_8302B618(pvVar4,param_7);
  if (iVar5 != 0) {
    do {
      puVar6 = (uint *)((longlong)iVar5 + 0x44);
      if (in_RESERVE != '\0') {
        uVar1 = storeWordConditionalIndexed((ulonglong)*puVar6 + 1,0,(longlong)iVar5 + 0x44);
        *puVar6 = uVar1;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + 1;
    if (((int)param_8 == 2) || ((*(byte *)(iVar5 + 0x48) & 0x20) != 0)) {
      fn_8302B540();
      return 1;
    }
    param_8 = 3;
  }
  fn_8302B540();
  uStack00000030 = CONCAT44(param_7,(*((unsigned int *)(&(uStack00000030)) + 1)));
  apvStack_50[0] = (void *)0x0;
  uVar3 = fn_82FFC4C8(param_1,param_2,param_3,uStack00000030,param_5,
                      uStack00000040 & 0xffffffff00000000,apvStack_50,param_8);
  pvVar2 = apvStack_50[0];
  if ((int)uVar3 == 1) {
    fn_8302B580(pvVar4,(uint)param_7,apvStack_50[0]);
  }
  else if (((int)uVar3 != 0x45) && (apvStack_50[0] != (void *)0x0)) {
    fn_8302B660(pvVar4,param_7);
    fn_82FFBD98(pvVar2,'\0');
  }
  return uVar3;
}
