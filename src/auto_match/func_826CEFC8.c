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

extern int fn_8267B890();
extern int fn_82681728();
extern void fn_82681838();
extern int fn_826824B0();
extern unsigned int fn_82693A98();
extern void fn_826944C8();
extern void fn_82696480();
extern void fn_82696BC8();
extern int fn_82698D50();
extern int fn_8269AEB8();
extern int fn_8269FD90();
extern int fn_826A87D8();
extern int fn_826CD928();
extern unsigned int * fn_827403B0();

/* WARNING: Inlined function: __savegprlr_24 */

bool fn_826CEFC8(ulonglong param_1,int param_2,int *param_3,int *param_4,undefined8 param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar4;
  int *piVar5;
  undefined8 uVar3;
  char cVar8;
  int iVar6;
  void *pvVar7;
  longlong lVar9;
  void *pvVar10;
  char acStack_70 [4];
  void *apvStack_6c [3];
  int *piStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar4 = fn_8269AEB8(param_4,(void *)0x0);
  pvVar10 = (void *)param_5;
  piVar5 = (int *)param_1;
  if ((uVar4 & 0xff) == 0) {
LAB_826cf130:
    if (((param_2 != 0) && (*param_4 == *(int *)(*(int *)(param_2 + 0x78) + 0x134))) ||
       ((param_3 != (int *)0x0 && (*param_4 == *(int *)(*param_3 + 0x134))))) {
      fn_82696BC8(pvVar10,(void *)piVar5[0x1b]);
      return true;
    }
    if (piVar5[0x6c] != 0) {
      fn_826CD928(apvStack_6c,piVar5[0x6c],0);
      bVar2 = false;
      if (((param_2 != 0) &&
          (cVar8 = (**(code **)(*(int *)(piVar5[0x6c] + 0x10) + 0x10))
                             (piVar5[0x6c] + 0x10,param_2,param_4,param_5), cVar8 != '\0')) ||
         ((param_3 != (int *)0x0 &&
          (cVar8 = (**(code **)(*(int *)(piVar5[0x6c] + 0x10) + 0x2c))
                             (piVar5[0x6c] + 0x10,param_3,param_4,param_5), cVar8 != '\0')))) {
        bVar2 = true;
      }
      pvVar7 = apvStack_6c[0];
      fn_826CD928(apvStack_6c,piVar5[0x6c],apvStack_6c[0]);
      if (apvStack_6c[0] != (void *)0x0) {
        fn_826824B0();
      }
      bVar1 = pvVar7 != (void *)0x0;
      if (bVar2) goto joined_r0x826cf120;
      if (bVar1) {
        fn_826824B0(pvVar7);
      }
    }
    lVar9 = fn_82698D50(param_1 + 0xa8,param_1 + 0x148,param_4);
    if (lVar9 == 0) {
      iVar6 = piVar5[0x1b];
      if ((iVar6 == 0) ||
         (((param_2 == 0 ||
           (cVar8 = (**(code **)(*(int *)(iVar6 + 0x10) + 0x10))
                              (iVar6 + 0x10,param_2,param_4,param_5), cVar8 == '\0')) &&
          ((param_3 == (int *)0x0 ||
           (cVar8 = (**(code **)(*(int *)(iVar6 + 0x10) + 0x2c))
                              (iVar6 + 0x10,param_3,param_4,param_5), cVar8 == '\0')))))) {
        uVar4 = fn_82693A98(param_4);
        if ((uVar4 != 0) && (**(char **)*param_4 == '_')) {
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          piStack_60 = param_4;
          pvStack_5c = pvVar10;
          fn_826A87D8(acStack_70,param_1 + 0xd0,&piStack_60);
          if (acStack_70[0] != '\0') {
            return acStack_70[0] == '\x01';
          }
        }
        return false;
      }
    }
    else {
      fn_82696480(pvVar10,(void *)lVar9);
    }
  }
  else {
    uVar3 = fn_8269FD90(param_1,param_4);
    cVar8 = (**(code **)(*piVar5 + 0x100))(param_1,uVar3,param_5,0);
    if (cVar8 != '\0') {
      return true;
    }
    if ((int)uVar3 != 0x23) {
      if (((int)uVar3 == 0x6a) && (-1 < piVar5[0x6a])) {
        iVar6 = (**(code **)(*piVar5 + 0x5c))(param_1);
        fn_82681728(apvStack_6c,(ulonglong)*(uint *)(iVar6 + 0x78) + 0x254,0xffffffff8200c060);
        fn_82681838(pvVar10,apvStack_6c);
        lVar9 = (ulonglong)*(uint *)((int)apvStack_6c[0] + 8) - 1;
        *(int *)((int)apvStack_6c[0] + 8) = (int)lVar9;
        if (lVar9 != 0) {
          return true;
        }
        fn_826944C8((int)apvStack_6c[0]);
        return true;
      }
      goto LAB_826cf130;
    }
    iVar6 = (**(code **)(*piVar5 + 0x5c))(param_1);
    pvVar7 = (void *)fn_8267B890(*(void **)(*(int *)(iVar6 + 0x78) + 0x288),0x44);
    if (pvVar7 == (void *)0x0) {
      pvVar7 = (void *)0x0;
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x5c))(param_1);
      pvVar7 = fn_827403B0(pvVar7,iVar6,param_1);
    }
    fn_82696BC8(pvVar10,pvVar7);
    bVar1 = pvVar7 != (void *)0x0;
joined_r0x826cf120:
    if (bVar1) {
      fn_826824B0(pvVar7);
    }
  }
  return true;
}
