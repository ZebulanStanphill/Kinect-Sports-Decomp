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

extern int * fn_82686278();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82686500(undefined8 param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined8 uVar3;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  uVar3 = 0;
  bVar1 = *param_2 != 0;
  if (bVar1) {
    pvVar2 = fn_82686278(&piStack_40,(void *)(param_2[1] + 0x14));
  }
  else {
    pvVar2 = (void *)(**(code **)(*(int *)param_2[1] + 4))(&piStack_38);
  }
  fn_82686278(&piStack_30,pvVar2);
  if (bVar1) {
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 8))(piStack_40,uStack_3c);
    }
  }
  if (!bVar1) {
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 8))(piStack_38,uStack_34);
    }
  }
  if ((piStack_30 != (int *)0x0) &&
     (uVar3 = (**(code **)(*piStack_30 + 0x10))(piStack_30,uStack_2c), piStack_30 != (int *)0x0)) {
    (**(code **)(*piStack_30 + 8))(piStack_30,uStack_2c);
  }
  return uVar3;
}
