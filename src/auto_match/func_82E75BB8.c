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

extern void fn_82E50BE8();
extern int fn_82E73540();
extern int fn_82E74F58();
extern int fn_82E758E0();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82E75BB8(undefined8 param_1,ulonglong param_2,longlong param_3,int *param_4,
               undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar3;
  ulonglong uVar2;
  int iVar4;
  ulonglong uStack_60;
  undefined4 auStack_58 [2];
  undefined8 auStack_50 [2];
  
  if ((((param_2 & 0xffffffff) == 0) || (param_4 == (int *)0x0)) || (param_5 == (undefined4 *)0x0))
  {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_4 = 0;
    *param_5 = 0;
    uStack_60 = 0;
    iVar3 = fn_82E74F58((void *)param_1,(void *)param_2,param_3,&uStack_60);
    if (-1 < iVar3) {
      auStack_50[0] = 0;
      auStack_58[0] = 0;
      uStack_60 = uStack_60 & 0xffffffff;
      iVar3 = fn_82E758E0(param_1,param_2,param_3,auStack_50,&uStack_60,auStack_58);
      if (-1 < iVar3) {
        uVar2 = 0x40;
        fn_82E50BE8(0x40,0);
        if ((uVar2 & 0xffffffff) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = fn_82E73540();
        }
        *param_4 = iVar4;
        if (iVar4 != 0) {
          *param_5 = 1;
          return iVar3;
        }
        iVar3 = -0x7ff8fff2;
      }
    }
    puVar1 = (undefined4 *)*param_4;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *param_4 = 0;
  }
  return iVar3;
}
