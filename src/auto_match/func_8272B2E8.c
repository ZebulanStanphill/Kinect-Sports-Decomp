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
extern void fn_8267C498();
extern int fn_82681B80();
extern void fn_82681E98();
extern unsigned int fn_82693A98();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696D38();
extern int fn_826972E0();
extern int fn_8269F500();
extern int fn_826BD6B0();
extern int fn_82724A80();
extern int fn_8272AAE8();
extern void fn_8272B1F8();
extern void fn_82760448();
extern void fn_82761DE8();
extern int fn_82765CA0();
extern int fn_82765D90();
extern void fn_8279C508();

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

void fn_8272B2E8(int *param_1,int param_2,undefined8 param_3,char *param_4)

{
  float fVar1;
  float fVar2;
  int iVar5;
  longlong lVar3;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar4;
  undefined8 uVar9;
  void *pvVar10;
  void *pvVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  longlong lStack_d8;
  undefined1 auStack_d0 [16];
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [40];
  void *pvStack_88;
  undefined1 uStack_84;
  
  if (param_4 == (char *)0x0) {
    return;
  }
  if (*param_4 != '\x06') {
    return;
  }
  iVar5 = fn_82696958(param_4,*(undefined4 *)(param_2 + 0x18));
  auStack_d0[0] = 0;
  lVar3 = fn_8272AAE8(param_1[0x28]);
  if (lVar3 == 0) goto LAB_8272b97c;
  pvStack_88 = (void *)0x0;
  pvVar6 = (void *)(iVar5 + 0x10);
  uVar7 = fn_82681B80(pvVar6,(void *)(*(int *)(param_2 + 0x18) + 0x78),-0x7dfeec4c,(int)auStack_d0);
  if ((uVar7 & 0xff) == 0) {
    iVar5 = param_1[0x20];
    if (iVar5 == 0) {
      iVar5 = fn_8269F500(param_1);
    }
    if (iVar5 == 0) {
      iVar5 = (**(code **)(*param_1 + 0x58))(param_1);
      iVar5 = *(int *)(iVar5 + 0x78);
    }
    uVar9 = 0xffffffff82011210;
LAB_8272b958:
    fn_82681E98(param_1 + 3,uVar9,**(undefined4 **)(iVar5 + 8),param_3);
  }
  else {
    fn_82696D38(&puStack_e0,auStack_d0,*(undefined4 *)(param_2 + 0x18),0xffffffffffffffff,0);
    uVar7 = fn_82693A98(&puStack_e0);
    if (0x12 < uVar7) {
      uVar7 = 0x13;
    }
    fn_826BD6B0(auStack_b0,(void *)*puStack_e0,uVar7 + 1);
    uStack_84 = (undefined1)uVar7;
    if ((uVar7 & 0xff) < 0x10) {
      uVar7 = puStack_e0[2];
      puStack_e0[2] = (int)((ulonglong)uVar7 - 1);
      if ((ulonglong)uVar7 - 1 == 0) {
        fn_826944C8((int)puStack_e0);
      }
      dVar17 = 0.0;
      pvVar11 = (void *)0x0;
      dVar12 = dVar17;
      uVar7 = fn_82681B80(pvVar6,(void *)(*(int *)(param_2 + 0x18) + 0x78),-0x7dfeecc4,
                          (int)auStack_d0);
      if ((((uVar7 & 0xff) == 0) ||
          (iVar5 = fn_82696958(auStack_d0,*(undefined4 *)(param_2 + 0x18)), iVar5 == 0)) ||
         (iVar8 = (**(code **)(*(int *)(iVar5 + 0x10) + 8))(iVar5 + 0x10), iVar8 != 0x1a)) {
LAB_8272b5f8:
        iVar5 = param_1[0x20];
        if (iVar5 == 0) {
          iVar5 = fn_8269F500(param_1);
        }
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*param_1 + 0x58))(param_1);
          iVar5 = *(int *)(iVar5 + 0x78);
        }
        uVar9 = 0xffffffff82011280;
        goto LAB_8272b958;
      }
      iVar5 = *(int *)(iVar5 + 0x30);
      iVar8 = fn_8267B890(*(void **)(*(int *)(*(int *)(param_2 + 0x18) + 0x78) + 0x288),0x7c);
      if (iVar8 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = fn_82765CA0(iVar8,0x1ff8);
      }
      fn_82765D90(uVar4,iVar5,1);
      (**(code **)(**(int **)(iVar5 + 0xc) + 0x14))(&iStack_c0);
      dVar15 = (double)(longlong)((iStack_b4 - iStack_bc) * 0x14);
      lStack_d8 = (longlong)((iStack_b8 - iStack_c0) * 0x14);
      dVar14 = (double)lStack_d8;
      pvVar10 = (void *)uVar4;
      if ((dVar14 == dVar12) || (dVar15 == dVar12)) {
        iVar5 = param_1[0x20];
        if (iVar5 == 0) {
          iVar5 = fn_8269F500(param_1);
        }
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*param_1 + 0x58))(param_1);
          iVar5 = *(int *)(iVar5 + 0x78);
        }
        fn_82681E98(param_1 + 3,0xffffffff820112e8,**(undefined4 **)(iVar5 + 8),param_3);
        if ((uVar4 & 0xffffffff) == 0) goto LAB_8272b96c;
      }
      else {
        if ((uVar4 & 0xffffffff) == 0) goto LAB_8272b5f8;
        dVar12 = dVar14;
        dVar16 = dVar15;
        uVar7 = fn_82681B80(pvVar6,(void *)(*(int *)(param_2 + 0x18) + 0x78),-0x7dff1510,
                            (int)auStack_d0);
        dVar18 = 20.0;
        if ((uVar7 & 0xff) != 0) {
          dVar12 = (double)fn_826972E0(auStack_d0,*(undefined4 *)(param_2 + 0x18));
          dVar12 = (double)(float)(dVar12 * dVar18);
        }
        uVar7 = fn_82681B80(pvVar6,(void *)(*(int *)(param_2 + 0x18) + 0x78),-0x7dff1518,
                            (int)auStack_d0);
        if ((uVar7 & 0xff) != 0) {
          dVar15 = (double)fn_826972E0(auStack_d0,*(undefined4 *)(param_2 + 0x18));
          dVar15 = (double)(float)(dVar15 * dVar18);
        }
        uVar7 = fn_82681B80(pvVar6,(void *)(*(int *)(param_2 + 0x18) + 0x78),-0x7dfeed8c,
                            (int)auStack_d0);
        if ((uVar7 & 0xff) != 0) {
          dVar17 = (double)fn_826972E0(auStack_d0,*(undefined4 *)(param_2 + 0x18));
          dVar17 = (double)(float)(dVar17 * dVar18);
        }
        uVar7 = fn_82681B80(pvVar6,(void *)(*(int *)(param_2 + 0x18) + 0x78),-0x7dfeed98,
                            (int)auStack_d0);
        if ((uVar7 & 0xff) == 0) {
          dVar13 = dVar16 - 20.0;
        }
        else {
          dVar13 = (double)fn_826972E0(auStack_d0,*(undefined4 *)(param_2 + 0x18));
          dVar13 = dVar13 * dVar18;
        }
        dVar18 = (double)(float)dVar13;
        uVar7 = fn_82681B80(pvVar6,(void *)(*(int *)(param_2 + 0x18) + 0x78),-0x7dfeed9c,
                            (int)auStack_d0);
        if ((uVar7 & 0xff) != 0) {
          fn_82696D38(&puStack_dc,auStack_d0,*(undefined4 *)(param_2 + 0x18),0xffffffffffffffff,0);
          uVar7 = puStack_dc[2];
          pvVar11 = (void *)*puStack_dc;
          puStack_dc[2] = (int)((ulonglong)uVar7 - 1);
          if ((ulonglong)uVar7 - 1 == 0) {
            fn_826944C8((int)puStack_dc);
          }
        }
        iVar5 = fn_8267B890(*(void **)(*(int *)(*(int *)(param_2 + 0x18) + 0x78) + 0x288),0x38);
        if (iVar5 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)fn_82724A80();
        }
        if (pvStack_88 != (void *)0x0) {
          fn_8267C498(pvStack_88);
        }
        pvStack_88 = pvVar6;
        fn_82760448(pvVar10);
        if (*(void **)((int)pvVar6 + 8) != (void *)0x0) {
          fn_82761DE8(*(void **)((int)pvVar6 + 8));
        }
        *(void **)((int)pvVar6 + 8) = pvVar10;
        *(int *)((int)pvStack_88 + 0x10) = (int)dVar17;
        *(int *)((int)pvStack_88 + 0x14) = (int)dVar18;
        *(int *)((int)pvStack_88 + 0x18) = (int)(longlong)dVar12;
        *(int *)((int)pvStack_88 + 0x1c) = (int)(longlong)dVar15;
        if (pvVar11 != (void *)0x0) {
          fn_8272B1F8(param_1,pvVar11,pvStack_88);
        }
        fVar1 = (float)(dVar12 / dVar14);
        fVar2 = (float)(dVar15 / dVar16);
        *(float *)((int)pvStack_88 + 0x28) =
             (float)((double)*(float *)((int)pvStack_88 + 0x28) - dVar17);
        *(float *)((int)pvStack_88 + 0x34) =
             (float)((double)*(float *)((int)pvStack_88 + 0x34) - dVar18);
        *(float *)((int)pvStack_88 + 0x24) = fVar1 * *(float *)((int)pvStack_88 + 0x24);
        *(float *)((int)pvStack_88 + 0x20) = *(float *)((int)pvStack_88 + 0x20) * fVar1;
        *(float *)((int)pvStack_88 + 0x28) = fVar1 * *(float *)((int)pvStack_88 + 0x28);
        *(float *)((int)pvStack_88 + 0x2c) = fVar2 * *(float *)((int)pvStack_88 + 0x2c);
        *(float *)((int)pvStack_88 + 0x30) = fVar2 * *(float *)((int)pvStack_88 + 0x30);
        *(float *)((int)pvStack_88 + 0x34) = fVar2 * *(float *)((int)pvStack_88 + 0x34);
        fn_8279C508((int)lVar3,(int)auStack_b0);
        *(byte *)(param_1[0x28] + 0x13f) = *(byte *)(param_1[0x28] + 0x13f) | 2;
        iVar5 = (**(code **)(*param_1 + 0x40))(param_1);
        if (iVar5 != 0) {
          *(uint *)(iVar5 + 0xb00) = *(uint *)(iVar5 + 0xb00) | 0x400;
        }
      }
      fn_82761DE8(pvVar10);
    }
    else {
      iVar5 = param_1[0x20];
      if (iVar5 == 0) {
        iVar5 = fn_8269F500(param_1);
      }
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*param_1 + 0x58))(param_1);
        iVar5 = *(int *)(iVar5 + 0x78);
      }
      fn_82681E98(param_1 + 3,0xffffffff82011348,**(undefined4 **)(iVar5 + 8),param_3);
      uVar7 = puStack_e0[2];
      puStack_e0[2] = (int)((ulonglong)uVar7 - 1);
      if ((ulonglong)uVar7 - 1 == 0) {
        fn_826944C8((int)puStack_e0);
      }
    }
  }
LAB_8272b96c:
  if (pvStack_88 != (void *)0x0) {
    fn_8267C498(pvStack_88);
  }
LAB_8272b97c:
  fn_82696330(auStack_d0);
  return;
}
