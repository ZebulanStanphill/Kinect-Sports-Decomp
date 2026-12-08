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

extern int fn_82E28AA8();
extern int fn_82E4FE08();
extern void fn_82E4FE40();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 fn_82E2CE00(int param_1)

{
  void *pvVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvStack_30;
  uint auStack_2c [3];
  
  piVar5 = (int *)(param_1 + -4);
  uVar4 = 0;
  (**(code **)(*(int *)(param_1 + -4) + 0x70))(piVar5);
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = fn_82E4FE08(0x8b0);
    *(int *)(param_1 + 0x30) = (int)uVar2;
    if ((uVar2 & 0xffffffff) == 0) goto LAB_82e2ceac;
    memset(uVar2,0,0x8b0);
  }
  pvStack_30 = (void *)0x0;
  auStack_2c[0] = 0;
  iVar3 = fn_82E28AA8(piVar5,&pvStack_30,auStack_2c);
  pvVar1 = pvStack_30;
  if (-1 < iVar3) {
    if (auStack_2c[0] < 0x8b1) {
      memcpy(*(undefined4 *)(param_1 + 0x30),pvStack_30);
      fn_82E4FE40(pvVar1);
      uVar4 = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      fn_82E4FE40(pvStack_30);
    }
  }
LAB_82e2ceac:
  (**(code **)(*piVar5 + 0x74))(piVar5);
  return uVar4;
}
