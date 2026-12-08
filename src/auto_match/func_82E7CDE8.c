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

extern unsigned __int64 fn_82EE62C0();
extern int fn_82EE6838();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_82E7CDE8(int param_1,short param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  ushort uStack_40;
  short sStack_3e;
  int *piStack_3c;
  undefined4 auStack_38 [4];
  
  uVar3 = 0;
  piStack_3c = (int *)0x0;
  uStack_40 = 0;
  uVar2 = 0;
  sStack_3e = 0;
  auStack_38[0] = 0;
  if (param_3 == (int *)0x0) {
    uVar2 = 0xffffffff80004003;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))
                      (*(int **)(param_1 + 4),0xffffffff82154b08,0,&piStack_3c);
    if (((-1 < iVar1) && (uVar2 = fn_82EE62C0((int)piStack_3c,&uStack_40), -1 < (longlong)uVar2)) &&
       (uStack_40 != 0)) {
      do {
        iVar1 = fn_82EE6838(piStack_3c,uVar3,&sStack_3e,auStack_38);
        uVar2 = (ulonglong)iVar1;
        if ((longlong)uVar2 < 0) break;
        if (sStack_3e == param_2) {
          uVar2 = (**(code **)(*param_3 + 0x54))(param_3,0xffffffff8214c220,auStack_38[0]);
          break;
        }
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 < uStack_40);
    }
    if (piStack_3c != (int *)0x0) {
      (**(code **)(*piStack_3c + 8))();
    }
  }
  return uVar2;
}
