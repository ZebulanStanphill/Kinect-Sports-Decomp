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

extern int fn_82E5E1F0();
extern unsigned __int64 fn_82E62630();
extern unsigned __int64 fn_82E628A0();

/* WARNING: Inlined function: __savegprlr_25 */

ulonglong fn_82E5FA90(int *param_1,int param_2)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  int *piStack_60;
  uint uStack_5c;
  uint auStack_58 [2];
  ulonglong auStack_50 [2];
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uVar1 = 0xffffffff80070057;
  }
  else {
    auStack_50[0] = 0;
    piStack_60 = (int *)0x0;
    uVar1 = fn_82E62630(param_2,auStack_50);
    if ((longlong)uVar1 >= 0) {
      if (auStack_50[0] == 0) {
        auStack_58[0] = 0;
        uVar1 = (**(code **)(*param_1 + 0x84))(param_1,auStack_58);
        if ((longlong)uVar1 >= 0) {
          uVar3 = 0;
          if (auStack_58[0] != 0) {
            do {
              uVar1 = (**(code **)(*param_1 + 0x88))(param_1,uVar3,0,&piStack_60);
              if ((longlong)uVar1 < 0) goto LAB_82e5fbf8;
              uStack_5c = 0;
              iVar2 = fn_82E5E1F0(piStack_60,-0x7deb3d70,(void *)0x0,&uStack_5c);
              if ((iVar2 >= 0) && (auStack_50[0] < uStack_5c)) {
                auStack_50[0] = (ulonglong)uStack_5c;
              }
              iVar2 = fn_82E5E1F0(piStack_60,-0x7deb3d60,(void *)0x0,&uStack_5c);
              if ((iVar2 >= 0) && (auStack_50[0] < uStack_5c)) {
                auStack_50[0] = (ulonglong)uStack_5c;
              }
              if (piStack_60 != (int *)0x0) {
                (**(code **)(*piStack_60 + 8))();
                piStack_60 = (int *)0x0;
              }
              uVar3 = uVar3 + 1;
            } while ((uVar3 & 0xffffffff) < (ulonglong)auStack_58[0]);
          }
          uVar1 = fn_82E628A0(param_2,auStack_50[0]);
        }
      }
      else {
        uVar1 = 1;
      }
    }
LAB_82e5fbf8:
    if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 8))();
    }
  }
  return uVar1;
}
