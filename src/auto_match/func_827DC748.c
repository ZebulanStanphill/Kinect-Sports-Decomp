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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_827D9DF0();
extern int fn_827E0658();
extern int fn_827E1220();

/* WARNING: Inlined function: __savegprlr_26 */

int * fn_827DC748(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_50 [2];
  undefined4 *puStack_48;
  int *piStack_44;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    iVar3 = param_1 + 0xbfc;
    RtlEnterCriticalSection(iVar3);
    auStack_50[0] = (**(code **)(*param_2 + 0x10))(param_2);
    fn_827E0658(&puStack_48,param_1 + 0xb5c,auStack_50);
    for (; puStack_48 != *(undefined4 **)(param_1 + 0xb60); puStack_48 = (undefined4 *)*puStack_48)
    {
      piVar1 = (int *)puStack_48[3];
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
      if (iVar2 != 0) {
        fn_827D9DF0(piVar1);
        RtlLeaveCriticalSection(iVar3);
        (**(code **)*param_2)(param_2,1);
        return piVar1;
      }
    }
    fn_827D9DF0(param_2);
    puStack_48 = (undefined4 *)(**(code **)(*param_2 + 0x10))(param_2);
    piStack_44 = param_2;
    fn_827E1220(auStack_50,param_1 + 0xb5c,&puStack_48);
    RtlLeaveCriticalSection(iVar3);
  }
  return param_2;
}
