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

extern int fn_82E5C778();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int fn_82E5D2F8(int *param_1)

{
  int iVar1;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  piStack_5c = (int *)0x0;
  piStack_58 = (int *)0x0;
  piStack_54 = (int *)0x0;
  piStack_50 = (int *)0x0;
  piStack_60 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1,0xffffffff82154c18,&piStack_5c);
  if (-1 < iVar1) {
    iStack_4c = 0;
    iVar1 = (**(code **)(*piStack_5c + 0xc))(piStack_5c,0xffffffff821549b8,&iStack_4c);
    if (-1 < iVar1) {
      if (iStack_4c == 0) {
        iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821549b8,&piStack_60);
        if (iVar1 < 0) goto LAB_82e5d548;
        iVar1 = (**(code **)(*piStack_5c + 0x14))(piStack_5c,piStack_60,0);
      }
      else {
        iVar1 = (**(code **)(*piStack_5c + 0x10))(piStack_5c,0xffffffff821549b8,0,&piStack_60);
      }
      if ((((-1 < iVar1) &&
           (iVar1 = (**(code **)(*piStack_5c + 0x10))(piStack_5c,0xffffffff820ed018,0,&piStack_58),
           -1 < iVar1)) &&
          (iVar1 = (**(code **)*piStack_58)(piStack_58,0xffffffff82154c18,&piStack_54), -1 < iVar1))
         && (iVar1 = (**(code **)(*piStack_54 + 0x10))(piStack_54,0xffffffff82154aa8,0,&piStack_50),
            -1 < iVar1)) {
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        iVar1 = fn_82E5C778(piStack_50,auStack_40);
        if (((-1 < iVar1) &&
            (iVar1 = (**(code **)(*piStack_60 + 0x2c))
                               (piStack_60,uStack_3c,CONCAT44(uStack_38,uStack_34)), -1 < iVar1)) &&
           (iVar1 = (**(code **)(*piStack_60 + 0x34))(piStack_60,0), -1 < iVar1)) {
          uStack_48 = 0;
          iVar1 = (**(code **)(*piStack_60 + 0x14))(piStack_60,&uStack_48,0);
          if (-1 < iVar1) {
            iVar1 = (**(code **)(*piStack_60 + 0x24))(piStack_60,uStack_48);
          }
        }
      }
    }
  }
LAB_82e5d548:
  if (piStack_5c != (int *)0x0) {
    (**(code **)(*piStack_5c + 8))();
    piStack_5c = (int *)0x0;
  }
  if (piStack_58 != (int *)0x0) {
    (**(code **)(*piStack_58 + 8))();
    piStack_58 = (int *)0x0;
  }
  if (piStack_54 != (int *)0x0) {
    (**(code **)(*piStack_54 + 8))();
    piStack_54 = (int *)0x0;
  }
  if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 8))();
    piStack_50 = (int *)0x0;
  }
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 8))();
  }
  return iVar1;
}
