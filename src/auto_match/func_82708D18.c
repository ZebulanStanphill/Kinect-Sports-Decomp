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
extern int fn_82681D00();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_82694738();
extern void fn_82696330();
extern int fn_82696958();
extern void fn_82696BC8();
extern void fn_826A1F38();
extern unsigned int * fn_826A2AB8();
extern int fn_826A2CB0();
extern int fn_826B44A0();
extern int fn_826B4808();
extern int fn_82705520();

/* WARNING: Inlined function: __savegprlr_22 */

uint fn_82708D18(int param_1,uint param_2,undefined8 param_3,int param_4,undefined4 *param_5,
                uint param_6,undefined8 param_7)

{
  int iVar1;
  char cVar5;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  longlong lVar6;
  float *pfVar7;
  undefined8 *puVar8;
  int aiStack_f0 [4];
  undefined1 auStack_e0 [16];
  char acStack_d0 [16];
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar4 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x68) + 0x5c))();
    aiStack_f0[0] = fn_82694700((ulonglong)*(uint *)(iVar1 + 0x78) + 0x254,param_3);
    *(int *)(aiStack_f0[0] + 8) = *(int *)(aiStack_f0[0] + 8) + 1;
    acStack_d0[0] = '\0';
    cVar5 = fn_826B44A0(iVar1,aiStack_f0,acStack_d0,0,0,0,0);
    if ((((cVar5 == '\0') || (acStack_d0[0] != '\x06')) ||
        (pvVar2 = (void *)fn_82696958(acStack_d0,iVar1), pvVar2 == (void *)0x0)) ||
       (iVar1 = (**(code **)(*(int *)((int)pvVar2 + 0x10) + 8))((int)pvVar2 + 0x10), iVar1 != 7)) {
      pvVar2 = (void *)fn_8267B890(*(void **)(param_1 + 0x14),0x48);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x68) + 0x5c))();
        pvVar2 = fn_826A2AB8(pvVar2,iVar1);
      }
    }
    else {
      *(uint *)((int)pvVar2 + 8) = *(int *)((int)pvVar2 + 8) + 1U & 0x8fffffff;
    }
    if (*(uint *)((int)pvVar2 + 0x38) < param_4 + param_6) {
      fn_826A2CB0(pvVar2);
    }
    if (param_2 == 0) {
      uVar4 = 0;
      if (param_6 != 0) {
        param_5 = param_5 + -1;
        do {
          param_5 = param_5 + 1;
          uStack_68 = *param_5;
          auStack_70[0] = 4;
          fn_826A1F38((int)pvVar2,uVar4 + param_4,(int)auStack_70);
          fn_82696330(auStack_70);
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_6);
      }
    }
    else if (param_2 == 1) {
      uVar4 = 0;
      if (param_6 != 0) {
        puVar8 = (undefined8 *)(param_5 + -2);
        do {
          puVar8 = puVar8 + 1;
          uStack_88 = *puVar8;
          auStack_90[0] = 3;
          fn_826A1F38((int)pvVar2,uVar4 + param_4,(int)auStack_90);
          fn_82696330(auStack_90);
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_6);
      }
    }
    else if (param_2 < 3) {
      uVar4 = 0;
      if (param_6 != 0) {
        pfVar7 = (float *)(param_5 + -1);
        do {
          pfVar7 = pfVar7 + 1;
          dStack_a8 = (double)*pfVar7;
          auStack_b0[0] = 3;
          fn_826A1F38((int)pvVar2,uVar4 + param_4,(int)auStack_b0);
          fn_82696330(auStack_b0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_6);
      }
    }
    else if (param_2 == 3) {
      uVar4 = 0;
      if (param_6 != 0) {
        do {
          iVar1 = fn_82694700((ulonglong)*(uint *)(param_1 + 0x9e4) + 0x254,*param_5);
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
          auStack_80[0] = 5;
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
          iStack_7c = iVar1;
          fn_826A1F38((int)pvVar2,uVar4 + param_4,(int)auStack_80);
          fn_82696330(auStack_80);
          lVar6 = (ulonglong)*(uint *)(iVar1 + 8) - 1;
          *(int *)(iVar1 + 8) = (int)lVar6;
          if (lVar6 == 0) {
            fn_826944C8(iVar1);
          }
          uVar4 = uVar4 + 1;
          param_5 = param_5 + 1;
        } while (uVar4 < param_6);
      }
    }
    else if (param_2 < 5) {
      uVar4 = 0;
      if (param_6 != 0) {
        do {
          iVar1 = fn_82694738((void *)(*(int *)(param_1 + 0x9e4) + 0x254),(void *)*param_5);
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
          auStack_c0[0] = 5;
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
          iStack_bc = iVar1;
          fn_826A1F38((int)pvVar2,uVar4 + param_4,(int)auStack_c0);
          fn_82696330(auStack_c0);
          lVar6 = (ulonglong)*(uint *)(iVar1 + 8) - 1;
          *(int *)(iVar1 + 8) = (int)lVar6;
          if (lVar6 == 0) {
            fn_826944C8(iVar1);
          }
          uVar4 = uVar4 + 1;
          param_5 = param_5 + 1;
        } while (uVar4 < param_6);
      }
    }
    else if ((param_2 == 5) && (uVar4 = 0, param_6 != 0)) {
      do {
        auStack_a0[0] = 0;
        fn_82681D00(param_1,param_5,auStack_a0);
        fn_826A1F38((int)pvVar2,uVar4 + param_4,(int)auStack_a0);
        fn_82696330(auStack_a0);
        uVar4 = uVar4 + 1;
        param_5 = param_5 + 4;
      } while (uVar4 < param_6);
    }
    auStack_e0[0] = 0;
    fn_82696BC8(auStack_e0,pvVar2);
    pvVar3 = (void *)(**(code **)(**(int **)(param_1 + 0x68) + 0x5c))();
    iVar1 = (int)param_7;
    uVar4 = fn_826B4808(pvVar3,aiStack_f0,(int)auStack_e0,0,iVar1 == 0);
    if ((((uVar4 & 0xff) == 0) && (iVar1 != 0)) || (iVar1 == 2)) {
      fn_82705520(param_1,aiStack_f0,auStack_e0,param_7);
    }
    fn_82696330(auStack_e0);
    fn_82696330(acStack_d0);
    fn_826824B0(pvVar2);
    lVar6 = (ulonglong)*(uint *)(aiStack_f0[0] + 8) - 1;
    *(int *)(aiStack_f0[0] + 8) = (int)lVar6;
    if (lVar6 == 0) {
      fn_826944C8(aiStack_f0[0]);
    }
  }
  return uVar4;
}
