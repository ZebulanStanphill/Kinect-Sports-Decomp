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

extern int fn_82681728();
extern int fn_826824B0();
extern void fn_826828D8();
extern void fn_826944C8();
extern int fn_82694700();
extern __int64 fn_826953D8();
extern int fn_826959C8();
extern int fn_82696AD0();
extern int fn_82696B20();
extern int fn_826ADE60();
extern int fn_826BCA20();
extern int fn_826BCBA0();
extern unsigned int lbl_8200579C;

/* WARNING: Inlined function: __savegprlr_26 */

int * fn_82696D38(int *param_1,char *param_2,int *param_3,longlong param_4,char param_5)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  char cVar5;
  int iVar4;
  undefined8 uVar6;
  int iVar8;
  longlong lVar7;
  uint *puVar9;
  int iStack_f0;
  int iStack_ec;
  int *piStack_e8;
  int iStack_e4;
  byte bStack_e0;
  byte abStack_d0 [16];
  byte abStack_c0 [16];
  undefined **ppuStack_b0;
  byte *pbStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_80 [72];
  
  puVar9 = (uint *)(param_3 + 0x1e);
  iVar8 = *(int *)(param_3[0x1e] + 8);
  iVar4 = *(int *)(iVar8 + 8);
  *param_1 = iVar8;
  *(int *)(iVar8 + 8) = iVar4 + 1;
  switch(*param_2) {
  case '\0':
  case '\n':
    iVar8 = *(int *)(*puVar9 + 0xcc);
    break;
  case '\x01':
    iVar8 = *(int *)(*puVar9 + 0xd0);
    break;
  case '\x02':
    iVar8 = *(int *)(((param_2[4] == '\0') + 0x35) * 4 + *puVar9);
    break;
  case '\x03':
    if ((int)param_4 < 0) {
      param_4 = 10;
    }
    else {
      param_4 = -param_4;
    }
    uVar6 = fn_826BCBA0(*(undefined8 *)(param_2 + 8),param_1,auStack_80,0x40,param_4);
    goto LAB_82696dd0;
  case '\x04':
    uVar6 = fn_826BCA20(*(undefined4 *)(param_2 + 8),auStack_80,0x40);
LAB_82696dd0:
    iStack_f0 = fn_82694700((ulonglong)*puVar9 + 0x254,uVar6);
    iVar8 = *(int *)(iStack_f0 + 8) + 2;
LAB_82696dec:
    iVar4 = *param_1;
    *(int *)(iStack_f0 + 8) = iVar8;
    lVar7 = (ulonglong)*(uint *)(iVar4 + 8) - 1;
    *(int *)(iVar4 + 8) = (int)lVar7;
    if (lVar7 == 0) {
      fn_826944C8(iVar4);
    }
    uVar2 = *(uint *)(iStack_f0 + 8);
    *param_1 = iStack_f0;
    lVar7 = (ulonglong)uVar2 - 1;
    *(int *)(iStack_f0 + 8) = (int)lVar7;
    if (lVar7 != 0) {
      return param_1;
    }
    fn_826944C8(iStack_f0);
    return param_1;
  case '\x05':
    iVar8 = *(int *)(param_2 + 4);
    break;
  case '\x06':
  case '\a':
    abStack_c0[0] = 0;
    piVar3 = (int *)fn_82696AD0(param_2,param_3);
    if (((param_5 == '\0') && (piVar3 != (int *)0x0)) &&
       (cVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3,puVar9,(ulonglong)*puVar9 + 0x154,abStack_c0),
       cVar5 != '\0')) {
      uVar1 = *(ushort *)(param_3 + 0x31);
      *(ushort *)(param_3 + 0x31) = uVar1 + 1;
      if (uVar1 < 0xff) {
        abStack_d0[0] = 0;
        fn_82696B20(&piStack_e8,abStack_c0,param_3);
        if (piStack_e8 != (int *)0x0) {
          uStack_90 = 0;
          pbStack_ac = abStack_d0;
          uStack_94 = 0;
          ppuStack_b0 = &lbl_8200579C;
          uStack_9c = 0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          piStack_a8 = piVar3;
          piStack_98 = param_3;
          (**(code **)(*piStack_e8 + 0x28))(piStack_e8,&ppuStack_b0,iStack_e4,0);
          fn_826828D8(&ppuStack_b0);
        }
        fn_82696D38(&iStack_ec,abStack_d0,param_3,0xffffffffffffffff,0);
        iVar4 = iStack_ec;
        iVar8 = *param_1;
        *(int *)(iStack_ec + 8) = *(int *)(iStack_ec + 8) + 1;
        lVar7 = (ulonglong)*(uint *)(iVar8 + 8) - 1;
        *(int *)(iVar8 + 8) = (int)lVar7;
        if (lVar7 == 0) {
          fn_826944C8(iVar8);
        }
        *param_1 = iVar4;
        lVar7 = (ulonglong)*(uint *)(iStack_ec + 8) - 1;
        *(int *)(iStack_ec + 8) = (int)lVar7;
        if (lVar7 == 0) {
          fn_826944C8(iStack_ec);
        }
        if (((bStack_e0 & 2) == 0) && (piStack_e8 != (int *)0x0)) {
          fn_826824B0();
        }
        piStack_e8 = (int *)0x0;
        if (((bStack_e0 & 1) == 0) && (iStack_e4 != 0)) {
          fn_826824B0();
        }
        iStack_e4 = 0;
        if (4 < abStack_d0[0]) {
          fn_826959C8(abStack_d0);
        }
      }
      else {
        iVar8 = *param_1;
        iVar4 = *(int *)(*puVar9 + 0x14c);
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        lVar7 = (ulonglong)*(uint *)(iVar8 + 8) - 1;
        *(int *)(iVar8 + 8) = (int)lVar7;
        if (lVar7 == 0) {
          fn_826944C8(iVar8);
        }
        *param_1 = iVar4;
        cVar5 = (**(code **)(*param_3 + 4))(param_3);
        if (cVar5 != '\0') {
          fn_826ADE60(param_3,0xffffffff820061c8);
        }
      }
      *(short *)(param_3 + 0x31) = *(short *)(param_3 + 0x31) + -1;
    }
    else if (((*param_2 == '\x06') && (iVar8 = *(int *)(param_2 + 4), iVar8 != 0)) &&
            (lVar7 = (**(code **)(*(int *)(iVar8 + 0x10) + 4))(iVar8 + 0x10,param_3), lVar7 != 0)) {
      iVar4 = fn_82694700((ulonglong)*puVar9 + 0x254);
      iVar8 = *param_1;
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 2;
      lVar7 = (ulonglong)*(uint *)(iVar8 + 8) - 1;
      *(int *)(iVar8 + 8) = (int)lVar7;
      if (lVar7 == 0) {
        fn_826944C8(iVar8);
      }
      uVar2 = *(uint *)(iVar4 + 8);
      *param_1 = iVar4;
      lVar7 = (ulonglong)uVar2 - 1;
      *(int *)(iVar4 + 8) = (int)lVar7;
      if (lVar7 == 0) {
        fn_826944C8(iVar4);
      }
    }
    else {
      if ((*param_2 == '\a') && (*(int *)(param_2 + 4) != 0)) {
        lVar7 = fn_826953D8((int)param_2,(int)param_3);
        iVar8 = *(int *)lVar7;
      }
      else {
        iVar8 = *(int *)(*puVar9 + 0x150);
      }
      iVar4 = *param_1;
      *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
      lVar7 = (ulonglong)*(uint *)(iVar4 + 8) - 1;
      *(int *)(iVar4 + 8) = (int)lVar7;
      if (lVar7 == 0) {
        fn_826944C8(iVar4);
      }
      *param_1 = iVar8;
    }
    if (abStack_c0[0] < 5) {
      return param_1;
    }
    fn_826959C8(abStack_c0);
    return param_1;
  case '\b':
  case '\v':
    iVar8 = *(int *)(*puVar9 + 0x148);
    break;
  case '\t':
    uVar6 = 0xffffffff820061b8;
    goto LAB_826971a8;
  case '\f':
    uVar6 = 0xffffffff820061a4;
LAB_826971a8:
    fn_82681728(&iStack_f0,(ulonglong)*puVar9 + 0x254,uVar6);
    iVar8 = *(int *)(iStack_f0 + 8) + 1;
    goto LAB_82696dec;
  default:
    iVar8 = *(int *)(*puVar9 + 0xbc);
  }
  iVar4 = *param_1;
  *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
  lVar7 = (ulonglong)*(uint *)(iVar4 + 8) - 1;
  *(int *)(iVar4 + 8) = (int)lVar7;
  if (lVar7 == 0) {
    fn_826944C8(iVar4);
  }
  *param_1 = iVar8;
  return param_1;
}
