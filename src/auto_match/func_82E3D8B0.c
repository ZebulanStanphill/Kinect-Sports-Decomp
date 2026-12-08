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

extern int fn_82E3BDF8();
extern int fn_82E3C690();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_82E3D8B0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  void *pvVar4;
  int *piVar5;
  int *piStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  
  pvVar4 = (void *)(param_1 + 0x1ac);
  piStack_60 = (int *)0x0;
  piStack_5c = (int *)0x0;
  lVar3 = 0;
  iVar2 = fn_82E3BDF8(pvVar4,auStack_58);
  if ((iVar2 != 0) && (iVar2 = fn_82E3C690(pvVar4,auStack_58,auStack_50,&piStack_5c), iVar2 != 0)) {
    do {
      piVar1 = piStack_5c;
      lVar3 = (**(code **)(*piStack_5c + 0xc))(piStack_5c,&piStack_60);
      piVar5 = piStack_60;
      if (lVar3 < 0) break;
      if (piStack_60 == param_2) {
        lVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
        piVar5 = piStack_60;
        break;
      }
      if (piStack_60 != (int *)0x0) {
        (**(code **)(*piStack_60 + 8))(piStack_60);
        piStack_60 = (int *)0x0;
      }
      piVar5 = piStack_60;
      iVar2 = fn_82E3C690(pvVar4,auStack_58,auStack_50,&piStack_5c);
    } while (iVar2 != 0);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
  }
  return lVar3;
}
