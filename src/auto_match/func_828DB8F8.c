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

extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern void fn_8257A9F0();
extern void fn_8265C9E0();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern unsigned int fn_8289D8D0();
extern unsigned char fn_8289DAD0();
extern int fn_8289F2E0();
extern int fn_8289F350();
extern unsigned char fn_828ACC68();
extern int fn_828BE158();
extern int fn_828D2040();
extern int fn_828D25A8();
extern unsigned char fn_828DA2A8();
extern int fn_828DB600();
extern int fn_828DB668();
extern unsigned int fn_82A4AAA8();
extern int fn_82F622E0();

/* WARNING: Inlined function: __savegprlr_26 */

void * fn_828DB8F8(void *param_1,undefined8 param_2,uint param_3,int *param_4)

{
  int *piVar3;
  int *piVar4;
  int iVar5;
  ulonglong uVar1;
  undefined8 uVar2;
  uint uVar6;
  void *pvVar7;
  uchar uVar9;
  uint uVar8;
  int iStack_40;
  uint uStack_3c;
  
  uVar6 = (uint)param_2;
  if (param_3 == 0) {
    uVar8 = fn_8289D8D0((int)param_1);
    pvVar7 = (void *)0x0;
    if (uVar8 != 0) {
      uVar8 = fn_8289D8D0((int)param_1);
      uVar9 = fn_8289DAD0(uVar8);
      pvVar7 = (void *)(int)(char)uVar9;
      if (uVar9 != '\0') {
        uVar1 = 0x98;
        fn_8265C9E0(0x98);
        if ((uVar1 & 0xffffffff) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = fn_828DB600();
        }
        iStack_40 = **(int **)((int)param_1 + 0x230);
        if ((int *)iStack_40 != *(int **)((int)param_1 + 0x230)) {
          do {
            iVar5 = *(int *)(iStack_40 + 0x10);
            uVar8 = fn_82A4AAA8(iVar5);
            if ((uVar8 != 2) && (uVar8 = fn_82897BD0(iVar5), uVar8 != uVar6)) {
              uStack_3c = fn_823AA970(iVar5);
              fn_8257A9F0((void *)((int)(void *)uVar2 + 0x84),&uStack_3c);
            }
            fn_82381BC0(&iStack_40);
          } while (iStack_40 != *(int *)((int)param_1 + 0x230));
        }
        fn_82886518((void *)uVar2,-1,-1);
        fn_828BE158(param_1,uVar2,param_2,0);
        uVar9 = fn_828DA2A8(param_1,uVar6);
        pvVar7 = (void *)(int)(char)uVar9;
      }
    }
  }
  else if (param_3 == 1) {
    uVar9 = fn_828ACC68((int)param_1);
    pvVar7 = (void *)(int)(char)uVar9;
    if ((uVar9 != '\0') && (*(char *)((int)param_1 + 0x1dc) == '\0')) {
      pvVar7 = (void *)fn_828DB668((int)param_1 + 0x1e0,param_4);
      *(undefined1 *)((int)param_1 + 0x1dc) = 1;
      piVar3 = (int *)*param_4;
      if (((param_4[1] - (int)piVar3 & 0xfffffffcU) != 0) && (piVar3 != (int *)param_4[1])) {
        do {
          uVar1 = 0x98;
          iVar5 = *piVar3;
          fn_8265C9E0(0x98);
          if ((uVar1 & 0xffffffff) == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = fn_828DB600();
          }
          iStack_40 = iVar5;
          fn_8257A9F0((void *)((int)(void *)uVar2 + 0x84),&iStack_40);
          fn_82886518((void *)uVar2,-1,-1);
          pvVar7 = (void *)fn_828BE158(param_1,uVar2,param_2,0);
          piVar3 = piVar3 + 1;
        } while (piVar3 != (int *)param_4[1]);
      }
    }
  }
  else {
    pvVar7 = param_1;
    if (param_3 < 3) {
      if (param_4[1] - *param_4 >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
        fn_82F622E0(0xffffffff821ae698);
      }
      piVar3 = (int *)fn_8289F350(param_1,*(undefined4 *)*param_4);
      piVar4 = (int *)fn_8289F2E0((int)param_1,uVar6);
      iVar5 = (**(code **)(*piVar4 + 0xc))();
      if (piVar3 == (int *)0x0) {
        uVar1 = 0xd8;
        fn_8265C9E0(0xd8);
        if ((uVar1 & 0xffffffff) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = fn_828D2040();
        }
        fn_82886518((void *)uVar2,-1,-1);
        pvVar7 = (void *)fn_828BE158(param_1,uVar2,param_2,0);
      }
      else {
        (**(code **)(*piVar3 + 0xc))(piVar3);
        uVar1 = 0xd8;
        fn_8265C9E0(0xd8);
        if ((uVar1 & 0xffffffff) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = fn_828D25A8();
        }
        fn_82886518((void *)uVar2,-1,-1);
        uVar6 = fn_82897BD0(iVar5);
        fn_828BE158(param_1,uVar2,uVar6,0);
        uVar1 = 0xd8;
        fn_8265C9E0(0xd8);
        if ((uVar1 & 0xffffffff) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = fn_828D25A8();
        }
        fn_82886518((void *)uVar2,-1,-1);
        uVar6 = fn_82897BD0((int)piVar3);
        pvVar7 = (void *)fn_828BE158(param_1,uVar2,uVar6,0);
      }
    }
  }
  return pvVar7;
}
