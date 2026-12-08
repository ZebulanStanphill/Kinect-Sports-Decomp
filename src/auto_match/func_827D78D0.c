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
extern void fn_822315A0();
extern unsigned __int64 fn_82240378();
extern int fn_8256D798();
extern void fn_8256DE08();
extern int fn_827D6C60();
extern unsigned __int64 fn_827DA090();

/* WARNING: Inlined function: __savegprlr_26 */

ulonglong fn_827D78D0(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5)

{
  unsigned int stack0x00000000 = 0;

  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 uStack00000014;
  int *piStack_98;
  void *pvStack_94;
  
  uVar1 = ZEXT48(&stack0x00000000);
  uStack00000014 = (undefined4)param_1;
  piStack_98 = (int *)0x0;
  pvStack_94 = (void *)0x0;
  fn_8256DE08(&piStack_98,(void *)0x0);
  fn_827D6C60(param_2,param_3,param_4,uVar1 - 0x98,param_5,0);
  if ((piStack_98 == (int *)0x0) ||
     (lVar2 = (**(code **)(*piStack_98 + 0x5c))(piStack_98,param_3), lVar2 == 0)) {
    fn_82230110(param_1,0xffffffff8201ac89);
  }
  else {
    uVar3 = fn_827DA090(uVar1 - 0x70,lVar2);
    if (0xf < ((uint *)uVar3)[5]) {
      uVar3 = (ulonglong)*(uint *)uVar3;
    }
    fn_82230110(uVar1 - 0x90,uVar3);
    fn_8256D798(uVar1 - 0x70,1,0);
    (**(code **)(*piStack_98 + 0x30))(piStack_98,lVar2);
    fn_82240378(param_1,uVar1 - 0x90);
    fn_82230300(uVar1 - 0x90,1,0);
  }
  if (pvStack_94 != (void *)0x0) {
    fn_822315A0(pvStack_94);
  }
  return param_1;
}
