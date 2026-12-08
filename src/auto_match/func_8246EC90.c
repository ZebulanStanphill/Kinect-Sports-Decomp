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
extern unsigned int * fn_82356F98();
extern unsigned int * fn_82365BD8();
extern int fn_823F2E20();
extern void fn_82469C10();
extern void fn_82469CD8();
extern int fn_8246E850();
extern int fn_824713F8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8246EC90(int param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                undefined8 param_5,undefined8 param_6)

{
  unsigned int stack0x00000024 = 0;
  unsigned int stack0x0000002c = 0;

  void *pvVar1;
  undefined4 uStack00000024;
  undefined4 uStack0000002c;
  int iStack_40;
  void *pvStack_3c;
  undefined1 auStack_38 [4];
  void *pvStack_34;
  
  uStack00000024 = param_3;
  uStack0000002c = param_4;
  fn_824713F8(&iStack_40,param_2,&stack0x00000024,&stack0x0000002c);
  fn_82469C10(iStack_40,**(int **)(param_1 + 0x90));
  fn_82469CD8(iStack_40,*(int *)(*(int *)(param_1 + 0x90) + 0x14));
  pvVar1 = fn_82365BD8(auStack_38,&iStack_40);
  fn_8246E850(param_1,pvVar1,param_5,param_6,0,3);
  fn_82356F98(auStack_38);
  fn_823F2E20(&iStack_40,auStack_38);
  if (pvStack_34 != (void *)0x0) {
    fn_822315A0(pvStack_34);
  }
  if (pvStack_3c != (void *)0x0) {
    fn_822315A0(pvStack_3c);
  }
  return;
}
