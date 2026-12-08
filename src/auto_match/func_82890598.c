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

extern int fn_8288CCB8();
extern int fn_82897620();
extern unsigned int fn_82897B18();
extern unsigned int fn_828A12E8();
extern void fn_828B5580();
extern void fn_828B55B0();

undefined8 fn_82890598(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar3;
  undefined8 uVar2;
  int aiStack_30 [2];
  undefined1 auStack_28 [16];
  
  fn_828B5580(auStack_28,(void *)(param_3 + 8));
  uVar3 = fn_828A12E8(param_2);
  fn_8288CCB8(aiStack_30,(longlong)(int)uVar3 + 4,auStack_28);
  if ((aiStack_30[0] != *(int *)(uVar3 + 8)) &&
     (piVar1 = *(int **)(aiStack_30[0] + 0x14), piVar1 != (int *)0x0)) {
    uVar3 = fn_82897B18(param_4);
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    uVar2 = fn_82897620(uVar2,uVar3);
    fn_828B55B0((int)auStack_28);
    return uVar2;
  }
  fn_828B55B0((int)auStack_28);
  return 0;
}
