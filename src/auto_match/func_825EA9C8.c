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

extern void fn_82540438();
extern int fn_82540870();
extern int fn_82540B48();
extern int fn_8257FF90();
extern int fn_825EA908();
extern int fn_82623298();
extern void fn_82623338();
extern void fn_82639EA8();
extern void fn_8263DE70();
extern int fn_8263E9F0();
extern int fn_8263FB38();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_825EA9C8(int param_1)

{
  int iVar1;
  void *pvVar2;
  int in_r0;
  int in_r8;
  ulonglong uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  double dVar7;
  undefined4 in_register_000104b0;
  undefined4 in_register_000104b4;
  undefined4 in_register_000104b8;
  undefined4 in_vr75;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [80];
  
  iVar1 = *(int *)(param_1 + 4);
  puVar4 = *(undefined4 **)((*(uint *)(iVar1 + 0xaf0) % 3 + 9) * 4 + param_1);
  pvVar2 = (void *)*puVar4;
  if (((*(int *)(iVar1 + 0xca4) == 0) && (*(int *)(param_1 + 0x30) == 0)) &&
     (*(int *)(iVar1 + 0xd30) != 0)) {
    fn_82623298(puVar4,*(undefined4 *)(iVar1 + 0xd34),*(undefined4 *)(iVar1 + 0xd38));
    uVar6 = 0;
    fn_8263DE70(pvVar2,0,(void *)0x0,1,0,0.0,in_r8);
    fn_8263E9F0(uVar6,pvVar2,0,0,0,0,*(undefined4 *)(iVar1 + 0xd30),0,0);
    fn_82623338(*(void **)((*(uint *)(*(int *)(param_1 + 4) + 0xaf0) % 3 + 9) * 4 + param_1));
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    if (((*(int *)(iVar1 + 0xca0) == 0) || (*(int *)(iVar1 + 0xd30) == 0)) ||
       (*(int *)(iVar1 + 0xca4) == 0)) {
      fn_82623298(puVar4,0,0);
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0;
      uStack_114 = *(undefined4 *)(param_1 + 0x10);
      uStack_118 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xae4);
      uStack_120 = *(undefined4 *)(param_1 + 0x18);
      dVar7 = 0.0;
      uStack_11c = 4;
      puVar4 = (undefined4 *)((uint)(auStack_110 + in_r0) & 0xfffffff0);
      *puVar4 = in_register_000104b0;
      puVar4[1] = in_register_000104b4;
      puVar4[2] = in_register_000104b8;
      puVar4[3] = in_vr75;
      uStack_fc = 0;
      uStack_ec = 0;
      uStack_100 = 1;
      uStack_f8 = 0;
      uStack_f0 = 0xffffffff;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0xffffffff;
      memcpy(auStack_d0,iVar1 + 0xcb0,0x40);
      memcpy(auStack_90,iVar1 + 0xcf0,0x40);
      **(undefined4 **)(param_1 + 0x18) = pvVar2;
      fn_82540870(*(undefined4 *)(param_1 + 0x18),auStack_d0);
      fn_82540B48(*(undefined4 *)(param_1 + 0x18),auStack_90);
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xabb8) = *(undefined4 *)(param_1 + 0x10);
      fn_82623298(*(undefined4 *)((*(uint *)(*(int *)(param_1 + 4) + 0xaf0) % 3 + 9) * 4 + param_1),
                  *(undefined4 *)(iVar1 + 0xd34),*(undefined4 *)(iVar1 + 0xd38));
      fn_82540438(*(int *)(param_1 + 0x10) * 0x200 + *(int *)(param_1 + 4) + 0x174,
                  *(void **)(param_1 + 0x18),4);
      fStack_12c = (float)dVar7;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_138 = 0x140;
      uStack_134 = 0xb4;
      uStack_130 = 0x3f800000;
      fn_82639EA8(pvVar2,&uStack_140);
      *(undefined4 *)((int)pvVar2 + 0x2f14) = 1;
      *(uint *)((int)pvVar2 + 0x2934) =
           (-(uint)(*(int *)((int)pvVar2 + 0x3158) != 0) & 1) << 1 |
           *(uint *)((int)pvVar2 + 0x2934) & 0xfffffffd;
      *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x20800;
      *(uint *)((int)pvVar2 + 0x2934) = *(uint *)((int)pvVar2 + 0x2934) | 4;
      *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x800;
      *(uint *)((int)pvVar2 + 0x2934) = *(uint *)((int)pvVar2 + 0x2934) & 0xffffff8f | 0x60;
      uVar3 = *(ulonglong *)((int)pvVar2 + 0x10);
      *(ulonglong *)((int)pvVar2 + 0x10) = uVar3 | 0x20800;
      *(uint *)((int)pvVar2 + 0x293c) = *(uint *)((int)pvVar2 + 0x293c) & 0xfffffff7;
      *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x40200;
      fn_8263DE70(pvVar2,0,(void *)0x0,0x11,0,(float)dVar7,(int)uVar3);
      uVar3 = (ulonglong)*(uint *)((*(int *)(param_1 + 0x10) + 1) * 4 + *(int *)(param_1 + 8));
      if (uVar3 != 0) {
        iVar5 = 0;
        do {
          puVar4 = (undefined4 *)
                   (*(int *)((*(int *)(param_1 + 0x10) + 3) * 4 + *(int *)(param_1 + 8)) + iVar5);
          if (puVar4[5] != 0) {
            fn_825EA908(param_1,*puVar4,&uStack_120);
          }
          uVar3 = uVar3 - 1;
          iVar5 = iVar5 + 0x18;
        } while (uVar3 != 0);
      }
      fn_8257FF90(*(undefined4 *)(**(int **)(param_1 + 4) + 0x7e4),&uStack_120,
                  *(undefined4 *)(param_1 + 0x10),pvVar2,0);
      fn_8263FB38(dVar7,pvVar2,0,0,*(undefined4 *)(iVar1 + 0xd30),0,0,0,0);
      puVar4 = *(undefined4 **)((*(uint *)(*(int *)(param_1 + 4) + 0xaf0) % 3 + 9) * 4 + param_1);
    }
    fn_82623338(puVar4);
  }
  return;
}
