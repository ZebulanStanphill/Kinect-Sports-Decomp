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

extern int LZCOUNT();
extern int fn_82A42E20();
extern int fn_82A43088();
extern int fn_82A431A8();
extern unsigned short fn_82A49AC8();
extern int fn_82A49D50();
extern int fn_82A49DF8();
extern int fn_82A50210();
extern int fn_82A50828();
extern int fn_82A51C60();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_82A4A0A0(int param_1,ulonglong param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  ushort uVar10;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar11;
  int *piVar12;
  ulonglong uVar13;
  code *pcVar14;
  int iStack_d0;
  int *piStack_cc;
  int *apiStack_c8 [2];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b0;
  ushort uStack_ae;
  uint uStack_ac;
  uint uStack_9c;
  undefined1 auStack_80 [48];
  
  piVar12 = (int *)(param_1 + 4);
  lVar6 = fn_82A51C60(piVar12,param_2,0);
  uVar11 = (uint)*(ushort *)(param_3 + 0x406);
  uVar13 = (ulonglong)*(uint *)(param_3 + 0x418);
  if ((param_2 & 0x1000) != 0) {
    puVar1 = *(uint **)(param_1 + 0x38);
    if (puVar1 == (uint *)0x0) {
      uVar11 = *(uint *)(param_1 + 0x40);
    }
    else {
      uVar11 = *puVar1;
    }
    uVar11 = uVar11 & 0xffff;
    if (puVar1 == (uint *)0x0) {
      uVar13 = (**(code **)(*piVar12 + 0x6c))(piVar12);
    }
    else {
      uVar13 = (ulonglong)puVar1[1];
    }
  }
  if (-1 < (int)lVar6) {
    uVar2 = *(undefined4 *)(param_1 + 0x44);
    uVar10 = fn_82A49AC8((void *)(param_3 + 0x404));
    fn_82A49DF8(auStack_80,0x28,uVar10,uVar11,uVar2,*(undefined2 *)(param_3 + 0x412),
                *(undefined2 *)(param_3 + 0x412),uVar13);
    piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 0xb0);
    lVar6 = (**(code **)(*piVar3 + 0x18))(piVar3,param_3,0,auStack_80,0,param_1 + 0x8c);
  }
  uStack_b0 = 0;
  memset(&uStack_ae,0,0x26);
  if ((int)lVar6 < 0) goto LAB_82a4a5ec;
  iStack_d0 = 0x28;
  (**(code **)**(undefined4 **)(param_1 + 0x8c))
            (*(undefined4 **)(param_1 + 0x8c),&uStack_b0,&iStack_d0);
  if (iStack_d0 != 0x28) {
    iStack_d0 = 0x28;
    fn_82A49D50(&uStack_b0,&uStack_b0,&iStack_d0,1);
  }
  lVar6 = (**(code **)(*piVar12 + 100))
                    (piVar12,(((ulonglong)uStack_ac + 0xbb & 0xffffffff) / 0x177) * 0x177);
  if (lVar6 < 0) goto LAB_82a4a5e4;
  iVar8 = *(int *)(param_1 + 0x80);
  if (iVar8 == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar8 = *(int *)(param_1 + 0x7c);
    }
    else {
      iVar8 = *(int *)(*(int *)(param_1 + 0x38) + 8);
    }
  }
  uVar13 = (ulonglong)*(uint *)(param_1 + 0x84);
  if (uVar13 == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x88);
      if (uVar13 == 0) {
        uVar13 = (**(code **)(*piVar12 + 0x68))(piVar12);
      }
    }
    else {
      uVar13 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x38) + 0xc);
    }
  }
  uVar10 = fn_82A49AC8(&uStack_b0);
  puVar1 = *(uint **)(param_1 + 0x38);
  uVar11 = (uint)LZCOUNT(uVar10 - 3) >> 5;
  if (puVar1 == (uint *)0x0) {
    uVar7 = *(uint *)(param_1 + 0x40);
  }
  else {
    uVar7 = *puVar1;
  }
  if (uVar7 == uStack_ae) {
    if (puVar1 == (uint *)0x0) {
      uVar7 = (**(code **)(*piVar12 + 0x6c))(piVar12);
    }
    else {
      uVar7 = puVar1[1];
    }
    if (uVar7 != uStack_9c) goto LAB_82a4a310;
  }
  else {
LAB_82a4a310:
    if (uVar11 == 0) {
      iVar8 = fn_82A42E20((ulonglong)*(uint *)(param_1 + 0x34) + 0x250,0,uStack_ae,uStack_9c,
                          *(undefined4 *)(param_1 + 0x48));
      if (iVar8 == 0) {
        return -0x7ff8fff2;
      }
      iVar9 = *(int *)(param_1 + 0x80);
      uVar2 = *(undefined4 *)(iVar8 + 4);
      if (iVar9 == 0) {
        if (*(int *)(param_1 + 0x38) == 0) {
          iVar9 = *(int *)(param_1 + 0x7c);
        }
        else {
          iVar9 = *(int *)(*(int *)(param_1 + 0x38) + 8);
        }
      }
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x84);
      uVar4 = *(undefined4 *)(iVar9 + 4);
      if (uVar13 == 0) {
        if (*(int *)(param_1 + 0x38) == 0) {
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x88);
          if (uVar13 == 0) {
            uVar13 = (**(code **)(*piVar12 + 0x68))(piVar12);
          }
        }
        else {
          uVar13 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x38) + 0xc);
        }
      }
      lVar6 = fn_82A50828(piVar12,0,0,0,uVar13,uVar4,uVar2,param_1 + 0x94);
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x94);
    }
  }
  if ((int)lVar6 < 0) goto LAB_82a4a5ec;
  piStack_cc = (int *)0x0;
  if (uVar11 == 0) {
    iVar9 = fn_82A43088(&piStack_cc);
    lVar6 = (longlong)iVar9;
    if (-1 < lVar6) {
      uVar2 = *(undefined4 *)(iVar8 + 4);
      piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 0xb0);
      pcVar14 = *(code **)(*piVar3 + 0x30);
      goto LAB_82a4a50c;
    }
  }
  else {
    iVar9 = fn_82A431A8(&piStack_cc);
    lVar6 = (longlong)iVar9;
    if (-1 < lVar6) {
      apiStack_c8[0] = (int *)0x0;
      uStack_b8 = 0;
      uStack_bc = 1;
      uStack_c0 = 1;
      (**(code **)*piStack_cc)(piStack_cc,0xffffffff82089748,apiStack_c8);
      (**(code **)(*apiStack_c8[0] + 0x18))(apiStack_c8[0],&uStack_c0,0xc);
      (**(code **)(*apiStack_c8[0] + 8))();
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x84);
      uVar2 = *(undefined4 *)(iVar8 + 4);
      piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 0xb0);
      if (uVar13 == 0) {
        if (*(int *)(param_1 + 0x38) == 0) {
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x88);
          if (uVar13 == 0) {
            uVar13 = (**(code **)(*piVar12 + 0x68))(piVar12);
          }
        }
        else {
          uVar13 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x38) + 0xc);
        }
      }
      pcVar14 = *(code **)(*piVar3 + 0x30);
LAB_82a4a50c:
      lVar6 = (*pcVar14)(piVar3,piStack_cc,uVar13,uVar2,*(undefined4 *)(param_1 + 0x8c),0x1337f001,
                         (undefined4 *)(param_1 + 0x90));
      (**(code **)(*piStack_cc + 8))(piStack_cc);
      if ((int)lVar6 < 0) goto LAB_82a4a5ec;
      puVar5 = *(undefined4 **)(param_1 + 0x94);
      if (puVar5 != (undefined4 *)0x0) {
        lVar6 = (**(code **)*puVar5)(puVar5,0x1337f001);
      }
      if ((int)lVar6 < 0) goto LAB_82a4a5ec;
      puVar5 = *(undefined4 **)(param_1 + 0x90);
      lVar6 = (**(code **)*puVar5)(puVar5,0x1337f001);
      if ((-1 < lVar6) && (lVar6 = fn_82A50210(piVar12,0x1337f001), -1 < lVar6)) {
        (**(code **)(*piVar12 + 0x5c))(piVar12,0);
        piVar12 = *(int **)(*(int *)(param_1 + 0x34) + 0xb0);
        lVar6 = (**(code **)(*piVar12 + 0x48))(piVar12,0x1337f001);
      }
    }
  }
LAB_82a4a5e4:
  if ((int)lVar6 == 0) {
    return lVar6;
  }
LAB_82a4a5ec:
  iVar8 = (int)lVar6;
  if (((iVar8 != -0x7ff8fff2) && (iVar8 != -0x7fffbfff)) && ((iVar8 >> 0x10 & 0x1fffU) != 0x896)) {
    uVar13 = lVar6 + 0x7787ff88;
    if (((uVar13 == 0) || ((uVar13 & 0xffffffff) == 0x1e)) || ((uVar13 & 0xffffffff) == 0xfff89)) {
      lVar6 = -0x7769fffc;
    }
    else if ((uVar13 & 0xffffffff) == 0x1eff89) {
      lVar6 = -0x7769fffd;
    }
  }
  return lVar6;
}
