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

extern int fn_82275128();
extern int fn_822800E8();
extern void fn_82280850();
extern int fn_824767B8();
extern int fn_82476DA0();
extern void fn_82476E30();
extern int fn_82476F60();
extern int fn_82477428();
extern int fn_82477708();
extern void fn_82477C80();
extern void fn_82478450();
extern int fn_824787C8();
extern int fn_8254EDB0();
extern int fn_82570840();
extern unsigned char fn_825709D8();
extern int loadVectorLeftIndexed128();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82476478(double param_1,longlong param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined8 in_r0;
  int iVar8;
  undefined4 in_register_00010000;
  undefined4 in_ACC;
  undefined4 in_register_00010008;
  undefined4 in_vr0;
  undefined1 auStack_50 [24];
  
  pvVar6 = (void *)param_2;
  pvVar3 = *(void **)(*(int *)((int)pvVar6 + 0x15c) + 0x848);
  *(undefined4 *)((int)pvVar6 + 0xf0) = 0;
  fn_824787C8();
  if (*(int *)((int)pvVar6 + 0x14) != 0) {
    fn_822800E8(param_1);
  }
  if (param_4 == 0) {
    *(float *)((int)pvVar6 + 0x178) =
         -*(float *)((int)pvVar6 + 0x178) * 0.1 + *(float *)((int)pvVar6 + 0x178);
    iVar8 = *(int *)(*(int *)((int)pvVar6 + 0x14) + 0x84);
    iVar5 = *(int *)(*(int *)((int)pvVar6 + 0x14) + 0x7c);
    if (iVar8 != 0) {
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x148) = 0;
      }
      *(undefined1 *)(iVar8 + 0xb0) = 0;
      fn_82476E30(pvVar6,0,0);
      fn_82476DA0(param_2,0);
    }
    goto LAB_82476704;
  }
  if (*(int *)(*(int *)(*(int *)((int)pvVar6 + 0x15c) + 0x844) + 0x358) == 0) {
    *(undefined1 *)((int)pvVar6 + 0x188) = 0;
  }
  else {
    *(undefined1 *)((int)pvVar6 + 0x188) = 1;
  }
  memcpy(param_2 + 0x44,0xffffffff8327faa8,0x54);
  uVar4 = *(uint *)((int)pvVar6 + 0xe0);
  if (uVar4 == 0) {
    fn_82476F60(param_1,param_2);
  }
  else if (uVar4 == 1) {
    fn_82477428(param_1,param_2);
  }
  else {
    if (uVar4 < 3) {
      fn_8254EDB0((double)*(float *)((int)pvVar6 + 0x48),(double)*(float *)((int)pvVar6 + 0x48),
                  *(undefined4 *)((int)pvVar6 + 0x18),0);
      *(undefined4 *)((int)pvVar6 + 0xe0) = 3;
    }
    else {
      if ((uVar4 != 3) ||
         (fVar1 = (float)(param_1 + (double)*(float *)((int)pvVar6 + 0x10c)),
         fVar2 = *(float *)(param_2 + 0x44), *(float *)((int)pvVar6 + 0x10c) = fVar1, fVar1 <= fVar2
         )) goto LAB_82476584;
      *(undefined4 *)((int)pvVar6 + 0xe0) = 0;
    }
    *(undefined4 *)((int)pvVar6 + 0x10c) = 0;
  }
LAB_82476584:
  iVar8 = *(int *)(*(int *)((int)pvVar6 + 0x14) + 0x84);
  iVar5 = *(int *)(*(int *)((int)pvVar6 + 0x14) + 0x7c);
  if (iVar8 != 0) {
    if ((*(uint *)((int)pvVar6 + 0xf0) & 3) == 0) {
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x148) = 0;
      }
      *(undefined1 *)(iVar8 + 0xb0) = 0;
      fn_82476E30(pvVar6,0,1);
      fn_82476DA0(param_2,2);
    }
    else {
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x148) = 1;
      }
      *(undefined1 *)(iVar8 + 0xb0) = 1;
      fn_82476E30(pvVar6,1,0);
      fn_82476DA0(param_2,8);
      iVar8 = fn_82275128();
      if (*(float *)(iVar8 + 0xc) < 0.5) {
        *(undefined4 *)(iVar8 + 0xc) = 0x3f000000;
      }
      iVar8 = fn_82275128();
      if (*(float *)(iVar8 + 0x10) < 0.5) {
        *(undefined4 *)(iVar8 + 0x10) = 0x3f000000;
      }
    }
  }
  if (((*(int *)((int)pvVar6 + 0x174) == -1) && (*(int *)((int)pvVar6 + 0x170) != 0)) &&
     (pvVar3 != (void *)0x0)) {
    iVar8 = fn_82570840(pvVar3,(int)pvVar6 + 0x170,'\x01',0);
    *(int *)((int)pvVar6 + 0x174) = iVar8;
  }
  *(float *)((int)pvVar6 + 0x178) =
       (0.5 - *(float *)((int)pvVar6 + 0x178)) * 0.1 + *(float *)((int)pvVar6 + 0x178);
  fn_82477708(param_1,param_2);
  fn_82477C80(pvVar6,(float)param_1);
LAB_82476704:
  fn_824767B8(param_1,param_2);
  fn_82478450(pvVar6,(float)param_1);
  iVar8 = *(int *)((int)pvVar6 + 0x174);
  if (iVar8 != -1) {
    loadVectorLeftIndexed128(in_r0,param_2 + 0x178);
    puVar7 = (undefined4 *)((uint)(auStack_50 + (int)in_r0) & 0xfffffff0);
    *puVar7 = in_register_00010000;
    puVar7[1] = in_ACC;
    puVar7[2] = in_register_00010008;
    puVar7[3] = in_vr0;
    fn_825709D8(pvVar3,iVar8,(int)auStack_50);
  }
  if ((*(int *)((int)pvVar6 + 0x154) != 0) && (*(char *)((int)pvVar6 + 0xf6) != '\0')) {
    pvVar3 = *(void **)((int)pvVar6 + 0x14);
    if (((*(int *)((int)pvVar3 + 0x44) != 0) &&
        ((*(int *)((int)pvVar3 + 0x44) != 2 && (*(int *)((int)pvVar3 + 0x8c) == 0)))) &&
       (*(int *)((int)pvVar3 + 0x6c) == 0)) {
      fn_82280850(pvVar3);
      *(undefined4 *)((int)pvVar6 + 0x154) = 0;
    }
  }
  return 0;
}
