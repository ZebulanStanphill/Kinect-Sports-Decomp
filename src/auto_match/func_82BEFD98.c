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

extern unsigned int fn_82BE1A10();
extern unsigned char fn_82BE1FC0();
extern unsigned int fn_82BE5240();
extern unsigned int fn_82BEA420();
extern int fn_82BEF330();
extern int fn_82BEF948();
extern int fn_82BF1AE0();

undefined8 fn_82BEFD98(int *param_1)

{
  int *piVar1;
  uint uVar4;
  uchar uVar6;
  longlong lVar2;
  undefined8 uVar3;
  int iVar5;
  
  uVar4 = fn_82BE1A10();
  uVar6 = fn_82BE1FC0(uVar4,2);
  if (uVar6 == '\0') {
    lVar2 = (**(code **)(*param_1 + 0x1c))();
    *(undefined1 *)((int)param_1 + 0x42) = 1;
    if (lVar2 == 0) {
      fn_82BEF330(param_1,1);
      param_1[4] = 2;
      uVar3 = fn_82BE5240(param_1,0x193,0xffffffff82196582);
      return uVar3;
    }
    if ((param_1[0xb] == 0) && (param_1[0xf] == 0)) {
      fn_82BEF330(param_1,1);
    }
    if ((void *)param_1[6] != (void *)0x0) {
      uVar4 = fn_82BEA420((void *)param_1[6],(uint)lVar2);
      param_1[0xc] = uVar4;
    }
    if (param_1[0xc] == 0) {
      param_1[4] = 2;
      uVar3 = fn_82BE5240(param_1,0x193,0xffffffff820eb2b0,lVar2,param_1[5]);
      return uVar3;
    }
    piVar1 = *(int **)(param_1[0xc] + 0x34);
    if (piVar1 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar1 + 4))();
    }
    iVar5 = fn_82BEF948((int)param_1,iVar5);
    if (iVar5 == 0) {
      iVar5 = 0x12;
    }
    else {
      fn_82BF1AE0((void *)param_1[0xc]);
      iVar5 = 0x11;
    }
  }
  else {
    fn_82BEF330(param_1,1);
    iVar5 = 2;
  }
  param_1[4] = iVar5;
  return 0;
}
