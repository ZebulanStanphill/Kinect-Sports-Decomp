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

extern unsigned int DAT_831cb374;
extern unsigned int DAT_831d267c;
extern unsigned int DAT_831d26d8;
extern void fn_822315A0();
extern int fn_8237CE20();
extern void fn_8237E180();
extern void fn_8237E330();
extern int fn_8237E468();
extern int fn_8237E710();
extern int fn_8237FA88();
extern unsigned int * fn_824D2AE8();
extern int fn_82570840();
extern unsigned char fn_825709D8();
extern float fn_82809CB0();
extern unsigned int lbl_831D1CA8;
extern int loadVectorLeftIndexed128();

void fn_8237CB48(double param_1,void *param_2,undefined8 param_3,int param_4)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined8 in_r0;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  undefined4 in_register_00010000;
  undefined4 in_ACC;
  undefined4 in_register_00010008;
  undefined4 in_vr0;
  float fVar10;
  float fStack_40;
  void *pvStack_3c;
  float afStack_30 [2];
  float fStack_28;
  
  iVar5 = *(int *)((int)param_2 + 0x240);
  *(float *)((int)param_2 + 0x288) = (float)(param_1 + (double)*(float *)((int)param_2 + 0x288));
  iVar1 = *(int *)(iVar5 + 0x54);
  if (iVar1 == 0) {
    if (param_4 != 0) {
      lVar7 = 1;
LAB_8237cc4c:
      uVar6 = 2;
      goto LAB_8237cc50;
    }
  }
  else if (iVar1 == 5) {
    if ((*(int *)(iVar5 + 0x9d8) != 0) && (*(int *)((int)param_2 + 0x284) != 5)) {
      lVar7 = 1;
      uVar6 = 5;
      goto LAB_8237cc50;
    }
  }
  else if (iVar1 == 6) {
    if (*(int *)((int)param_2 + 0x284) != 3) {
      lVar7 = 1;
      uVar6 = 3;
      goto LAB_8237cc50;
    }
  }
  else if ((iVar1 == 0xc) || (iVar1 == 0xf)) {
    if ((*(int *)((int)param_2 + 0x284) != 4) &&
       ((*(int *)(iVar5 + 0xa0) == 0 || (*(int *)(*(int *)(iVar5 + 0xa0) + 0x40) != 1)))) {
      lVar7 = 1;
      uVar6 = 4;
      goto LAB_8237cc50;
    }
  }
  else if (iVar1 == 0x12) {
    lVar7 = 0;
    uVar6 = 1;
LAB_8237cc50:
    fn_8237E710(param_2,uVar6,lVar7);
  }
  else {
    uVar2 = *(uint *)((int)param_2 + 0x284);
    if (uVar2 != 2) {
      lVar7 = (ulonglong)uVar2 - 1;
      lVar7 = lVar7 - (((ulonglong)uVar2 - 2) + (ulonglong)(lVar7 == 0));
      goto LAB_8237cc4c;
    }
  }
  fn_824D2AE8(&fStack_40,(void *)((int)param_2 + 0x24c));
  dVar9 = 0.0;
  if ((fStack_40 != 0.0) && (*(int *)((int)fStack_40 + 0xa0) != 0)) {
    puVar4 = (undefined4 *)((int)fStack_40 + 0x20U & 0xfffffff0);
    in_register_00010000 = *puVar4;
    in_ACC = puVar4[1];
    in_register_00010008 = puVar4[2];
    in_vr0 = puVar4[3];
    puVar4 = (undefined4 *)((int)afStack_30 + (int)in_r0 & 0xfffffff0);
    *puVar4 = in_register_00010000;
    puVar4[1] = in_ACC;
    puVar4[2] = in_register_00010008;
    puVar4[3] = in_vr0;
    fVar10 = fn_82809CB0(fStack_28);
    if (fVar10 < DAT_831d267c) {
      dVar8 = (double)afStack_30[0];
      *(float *)((int)param_2 + 0x2c8) = afStack_30[0];
      if (dVar8 <= dVar9) {
        dVar8 = dVar8 - (double)DAT_831d26d8;
      }
      else {
        dVar8 = (double)DAT_831d26d8 + dVar8;
      }
      *(float *)((int)param_2 + 0x2c8) = (float)dVar8;
    }
  }
  if (pvStack_3c != (void *)0x0) {
    fn_822315A0(pvStack_3c);
  }
  uVar2 = *(uint *)((int)param_2 + 0x284);
  *(undefined **)((int)param_2 + 0x2a4) = &DAT_831cb374;
  if (uVar2 < 2) {
    *(undefined **)((int)param_2 + 0x298) = &lbl_831D1CA8;
    lVar7 = -0x7ce2e334;
  }
  else if (uVar2 == 2) {
    fn_8237CE20(param_1,param_2);
    lVar7 = (ulonglong)*(uint *)((int)param_2 + 0x298) + 0x24;
  }
  else {
    if (uVar2 < 4) {
      fn_8237E180(param_2);
    }
    else {
      if (uVar2 != 4) {
        if (5 < uVar2) goto LAB_8237cd80;
        fn_8237E468(param_2);
        lVar7 = (ulonglong)*(uint *)((int)param_2 + 0x2a0) + 0x3c;
        goto LAB_8237cd74;
      }
      fn_8237E330(param_2);
    }
    lVar7 = (ulonglong)*(uint *)((int)param_2 + 0x29c) + 0x1c;
  }
LAB_8237cd74:
  fn_8237FA88(param_1,param_2,lVar7);
LAB_8237cd80:
  iVar5 = *(int *)((int)param_2 + 0x2e8);
  if (iVar5 == -1) {
    if ((*(int *)((int)param_2 + 0x2d8) != 0) && (*(void **)((int)param_2 + 0x2c4) != (void *)0x0))
    {
      iVar5 = fn_82570840(*(void **)((int)param_2 + 0x2c4),(int)param_2 + 0x2d8,'\x01',
                          (int)param_2 + 0x20);
      *(int *)((int)param_2 + 0x2e8) = iVar5;
    }
  }
  else {
    fStack_40 = 1.0;
    if (*(int *)((int)param_2 + 0x284) == 2) {
      fStack_40 = (float)dVar9;
    }
    pvVar3 = *(void **)((int)param_2 + 0x2c4);
    loadVectorLeftIndexed128(in_r0,ZEXT48(&stack0x00000000) - 0x40);
    puVar4 = (undefined4 *)((int)afStack_30 + (int)in_r0 & 0xfffffff0);
    *puVar4 = in_register_00010000;
    puVar4[1] = in_ACC;
    puVar4[2] = in_register_00010008;
    puVar4[3] = in_vr0;
    fn_825709D8(pvVar3,iVar5,(int)afStack_30);
  }
  return;
}
