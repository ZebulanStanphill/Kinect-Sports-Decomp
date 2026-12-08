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
extern int fn_822F9EC8();
extern int fn_822F9F88();
extern unsigned int * fn_82365BD8();

/* WARNING: Inlined function: __savegprlr_26 */

int * fn_822F9750(int *param_1,int param_2,int param_3,int param_4,void *param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_50 [4];
  void *pvStack_4c;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  fn_82365BD8(param_1 + 3,param_5);
  param_1[5] = 7;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xb] = 1;
  piVar5 = param_1 + 7;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (*(int *)(*param_1 + 0x178) == 1) {
    piVar4 = (int *)fn_822F9EC8(auStack_50);
    iVar1 = piVar4[1];
    iVar2 = *piVar4;
    *piVar4 = 0;
    piVar4[1] = 0;
    pvVar3 = (void *)*piVar5;
    *piVar5 = iVar1;
    param_1[6] = iVar2;
    pvStack_44 = pvStack_4c;
    if (pvVar3 != (void *)0x0) {
      fn_822315A0(pvVar3);
      pvStack_44 = pvStack_4c;
    }
  }
  else {
    param_1[5] = 2;
    piVar4 = (int *)fn_822F9F88(auStack_48,*param_1,param_1[1],param_1[2],param_1 + 3);
    iVar1 = piVar4[1];
    piVar4[1] = 0;
    iVar2 = *piVar4;
    *piVar4 = 0;
    pvVar3 = (void *)*piVar5;
    *piVar5 = iVar1;
    param_1[6] = iVar2;
    if (pvVar3 != (void *)0x0) {
      fn_822315A0(pvVar3);
    }
  }
  if (pvStack_44 != (void *)0x0) {
    fn_822315A0(pvStack_44);
  }
  if (*(void **)((int)param_5 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_5 + 4));
  }
  return param_1;
}
