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

extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_826826A8();
extern void fn_826827F8();
extern void fn_826828D8();
extern unsigned __int64 fn_82695370();
extern int fn_826959C8();
extern void fn_82696330();
extern int fn_82696378();
extern unsigned int fn_82696610();
extern int fn_82696958();
extern int fn_826AE0C0();
extern int fn_826B3798();
extern unsigned int lbl_8200579C;

/* WARNING: Inlined function: __savegprlr_24 */

ulonglong fn_826B44A0(void *param_1,int *param_2,char *param_3,undefined8 param_4,undefined4 param_5
                     ,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  ulonglong uVar4;
  char cVar9;
  ulonglong uVar5;
  int iVar6;
  void *pvVar7;
  uint *puVar8;
  uint uVar10;
  int *piStack_e0;
  int iStack_dc;
  byte bStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  int *piStack_b0;
  char *pcStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined **ppuStack_70;
  char *pcStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  piStack_b0 = param_2;
  pcStack_ac = param_3;
  uStack_a8 = (int)param_4;
  uStack_a4 = param_5;
  uStack_a0 = param_6;
  uStack_9c = param_7;
  uVar4 = fn_826AE0C0(param_1,&piStack_b0);
  if (((uVar4 & 0xff) == 0) || (*param_3 != '\t')) {
    if (*param_3 != '\f') {
      return uVar4;
    }
    auStack_c0[0] = 0;
    iVar6 = 0;
    cVar9 = fn_826B44A0(param_1,(ulonglong)*(uint *)((int)param_1 + 0x78) + 0xf4,auStack_c0,param_4,
                        0,0,0);
    if (cVar9 == '\0') {
      uVar10 = *(uint *)((int)param_1 + 0x74);
      uVar5 = (ulonglong)uVar10;
      if (uVar5 != 0) {
        *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 1;
      }
    }
    else {
      uVar5 = fn_82695370(auStack_c0,(uint)param_1);
      if ((uVar5 & 0xffffffff) != 0) {
        *(int *)((int)uVar5 + 4) = *(int *)((int)uVar5 + 4) + 1;
      }
      if ((uVar5 & 0xffffffff) == 0) {
        iVar6 = fn_82696958(auStack_c0,param_1);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = iVar6 + 0x10;
        }
      }
    }
    fn_82696378(&piStack_e0);
    puVar8 = (uint *)((int)param_1 + 8);
    uVar10 = *(int *)((int)param_1 + 8) + 0x10;
    *(uint *)((int)param_1 + 8) = uVar10;
    if (*(uint *)((int)param_1 + 0x10) <= uVar10) {
      fn_826826A8(puVar8);
    }
    puVar2 = (undefined1 *)*puVar8;
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 5;
      iVar3 = *param_2;
      *(int *)(puVar2 + 4) = iVar3;
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    fn_826959C8(param_3);
    *param_3 = '\0';
    pvVar7 = (void *)uVar5;
    iStack_68 = (int)pvVar7 + 0x68;
    if ((uVar5 & 0xffffffff) == 0) {
      iStack_68 = iVar6;
    }
    ppuStack_70 = &lbl_8200579C;
    uStack_5c = 0;
    uStack_64 = 0;
    iStack_50 = ((int)(*puVar8 - *(int *)((int)param_1 + 0xc)) >> 4) +
                *(int *)((int)param_1 + 0x1c) * 0x20 + -0x20;
    uStack_60 = 0;
    uStack_54 = 1;
    pcStack_6c = param_3;
    pvStack_58 = param_1;
    (**(code **)(*piStack_e0 + 0x28))(piStack_e0,&ppuStack_70,iStack_dc,0);
    fn_826828D8(&ppuStack_70);
    fn_82696330((void *)*puVar8);
    uVar10 = *puVar8;
    *puVar8 = uVar10 - 0x10;
    if (uVar10 - 0x10 < *(uint *)((int)param_1 + 0xc)) {
      fn_826827F8(puVar8);
    }
    if (((bStack_d8 & 2) == 0) && (piStack_e0 != (int *)0x0)) {
      fn_826824B0();
    }
    piStack_e0 = (int *)0x0;
    if (((bStack_d8 & 1) == 0) && (iStack_dc != 0)) {
      fn_826824B0();
    }
    iStack_dc = 0;
    fn_82696330(auStack_c0);
    if ((uVar5 & 0xffffffff) == 0) {
      return uVar4;
    }
    goto LAB_826b47f8;
  }
  puStack_8c = auStack_d0;
  iStack_90 = *(int *)((int)param_1 + 0x78) + 0xf4;
  auStack_d0[0] = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uVar10 = 0;
  uStack_88 = (int)param_4;
  cVar9 = fn_826B3798(param_1,&iStack_90);
  if (cVar9 == '\0') {
    uVar1 = *(uint *)((int)param_1 + 0x74);
    uVar5 = (ulonglong)uVar1;
    if (uVar5 != 0) {
      *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 1;
    }
LAB_826b45a4:
    if ((uVar5 & 0xffffffff) != 0) goto LAB_826b45ac;
  }
  else {
    uVar5 = fn_82695370(auStack_d0,(uint)param_1);
    if ((uVar5 & 0xffffffff) != 0) {
      *(int *)((int)uVar5 + 4) = *(int *)((int)uVar5 + 4) + 1;
    }
    if ((uVar5 & 0xffffffff) == 0) {
      iVar6 = fn_82696958(auStack_d0,param_1);
      if (iVar6 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = iVar6 + 0x10;
      }
      goto LAB_826b45a4;
    }
LAB_826b45ac:
    uVar10 = (int)uVar5 + 0x68;
  }
  fn_82696610(param_3,param_1,uVar10,param_3);
  fn_82696330(auStack_d0);
  if ((uVar5 & 0xffffffff) == 0) {
    return uVar4;
  }
  pvVar7 = (void *)uVar5;
LAB_826b47f8:
  fn_8267C498(pvVar7);
  return uVar4;
}
