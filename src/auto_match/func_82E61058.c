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

extern void fn_82A1E228();
extern int fn_82E5FA90();
extern int fn_82E60088();
extern int fn_82E62770();
extern unsigned __int64 fn_82E627E0();
extern unsigned __int64 fn_82E628C8();
extern unsigned __int64 fn_82E628F0();
extern unsigned __int64 fn_82E62918();
extern int fn_82E66648();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_82E61058(ulonglong param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar4;
  ulonglong uVar3;
  int *piStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((((param_1 & 0xffffffff) == 0) || (param_2 == (int *)0x0)) || (param_3 == (int *)0x0)) {
    uVar3 = 0xffffffff80070057;
  }
  else {
    piStack_50 = (int *)0x0;
    iVar4 = (**(code **)(*param_3 + 0x10))(param_3,0xffffffff82154aa8,0,&piStack_50);
    if ((-1 < iVar4) ||
       ((uVar3 = (**(code **)(*param_2 + 0x1c))(param_2,0xffffffff82154aa8,&piStack_50),
        -1 < (longlong)uVar3 &&
        (uVar3 = (**(code **)(*param_3 + 0x14))(param_3,piStack_50,0), -1 < (longlong)uVar3)))) {
      piVar1 = piStack_50;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      iVar4 = fn_82E66648(auStack_40);
      uVar3 = (ulonglong)iVar4;
      if (-1 < (longlong)uVar3) {
        iVar4 = fn_82E62770((int)piVar1,auStack_40);
        uVar3 = (ulonglong)iVar4;
        if (-1 < (longlong)uVar3) {
          fn_82A1E228();
          uVar3 = fn_82E627E0((int)piVar1,auStack_48);
          if ((-1 < (longlong)uVar3) && (uVar3 = fn_82E5FA90(param_1,piVar1), -1 < (longlong)uVar3))
          {
            uStack_4c = 0;
            uVar3 = fn_82E60088(param_1,&uStack_4c);
            uVar2 = uStack_4c;
            if ((-1 < (longlong)uVar3) &&
               ((uVar3 = fn_82E628F0((int)piVar1,uStack_4c), -1 < (longlong)uVar3 &&
                (uVar3 = fn_82E62918((int)piVar1,uVar2), -1 < (longlong)uVar3)))) {
              uVar3 = fn_82E628C8((int)piVar1,9);
            }
          }
        }
      }
    }
    if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 8))();
    }
  }
  return uVar3;
}
