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

extern void fn_82694D70();
extern unsigned char fn_82695608();
extern int fn_82696958();
extern int fn_8269AEB8();
extern void fn_8269B718();
extern int fn_8269FD90();
extern int fn_82701D38();
extern void fn_82703F00();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_826A05B8(int *param_1,int param_2,int *param_3,char *param_4,undefined8 param_5)

{
  bool bVar1;
  uint uVar3;
  undefined8 uVar2;
  char cVar6;
  int iVar4;
  void *pvVar5;
  byte bVar7;
  uchar uVar8;
  int *piVar9;
  
  uVar3 = fn_8269AEB8(param_3,(void *)0x0);
  if ((uVar3 & 0xff) != 0) {
    piVar9 = param_1 + -0x1a;
    uVar2 = fn_8269FD90(piVar9,param_3);
    cVar6 = (**(code **)(param_1[-0x1a] + 0xfc))(piVar9,uVar2,param_4,0);
    if (cVar6 != '\0') {
      return 1;
    }
    if ((int)uVar2 == 0x57) {
      iVar4 = (**(code **)(*piVar9 + 0x5c))(piVar9);
      if (*(char *)(*(int *)(iVar4 + 0x78) + 0x2a4) == '\x01') {
        pvVar5 = (void *)(**(code **)(*piVar9 + 0x5c))(piVar9);
        uVar8 = fn_82695608(param_4,pvVar5);
        if (uVar8 == '\0') {
          bVar7 = *(byte *)((int)param_1 + -2) & 0xfd;
        }
        else {
          bVar7 = *(byte *)((int)param_1 + -2) | 2;
        }
        *(byte *)((int)param_1 + -2) = bVar7;
        if ((*(byte *)((int)param_1 + -2) & 2) == 0) {
          pvVar5 = (void *)(**(code **)(*piVar9 + 0x40))(piVar9);
          fn_82703F00(pvVar5,piVar9);
        }
        else {
          uVar2 = (**(code **)(*piVar9 + 0x40))(piVar9);
          fn_82701D38(uVar2,piVar9);
        }
      }
    }
    else if (((int)uVar2 == 0x58) &&
            (iVar4 = (**(code **)(*piVar9 + 0x5c))(piVar9),
            *(char *)(*(int *)(iVar4 + 0x78) + 0x2a4) == '\x01')) {
      pvVar5 = (void *)(**(code **)(*piVar9 + 0x5c))(piVar9);
      bVar7 = fn_82695608(param_4,pvVar5);
      if ((uint)bVar7 != ((uint)param_1[9] >> 2 & 1)) {
        if (bVar7 == 0) {
          uVar3 = param_1[9] & 0xfffffffb;
        }
        else {
          uVar3 = param_1[9] | 4;
        }
        param_1[9] = uVar3;
        iVar4 = (**(code **)(*piVar9 + 0x40))(piVar9);
        fn_8269B718(piVar9,iVar4);
        if ((param_1[-0x12] != 0) && ((*(uint *)(param_1[-0x12] + 0x8c) >> 2 & 1) == 0)) {
          (**(code **)(*piVar9 + 0x10c))(piVar9);
        }
      }
    }
  }
  if (*(byte *)(param_2 + 0x7c) < 7) {
    if (*(int *)(*param_3 + 4) == 0) {
      fn_82694D70((void *)*param_3);
    }
    bVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x78) + 0x134) + 4) == *(int *)(*param_3 + 4);
  }
  else {
    bVar1 = *param_3 == *(int *)(*(int *)(param_2 + 0x78) + 0x134);
  }
  if ((bVar1) && (*param_4 != '\n')) {
    iVar4 = *param_1;
    uVar2 = fn_82696958(param_4,0);
    (**(code **)(iVar4 + 0x34))(param_1,param_2 + 0x78,uVar2);
  }
  iVar4 = (**(code **)(param_1[-0x1a] + 0xe4))(param_1 + -0x1a);
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)(iVar4 + 0x10) + 0xc))
                      (iVar4 + 0x10,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}
