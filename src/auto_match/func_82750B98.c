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
extern int fn_826824B0();
extern void fn_826944C8();
extern unsigned char fn_82695608();
extern int fn_826957D0();
extern void fn_82696330();
extern void fn_82696BC8();
extern int fn_826972E0();
extern unsigned int fn_82697700();
extern unsigned int * fn_827501D0();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82750B98(int param_1)

{
  undefined1 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 uVar4;
  uchar uVar9;
  byte bVar10;
  int *piVar11;
  uint *puVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined1 uStack_ec;
  undefined1 uStack_eb;
  undefined1 uStack_ea;
  undefined1 uStack_e9;
  undefined8 uStack_e8;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [32];
  
  if ((*(int **)(param_1 + 8) == (int *)0x0) ||
     (iVar5 = (**(code **)(**(int **)(param_1 + 8) + 8))(), iVar5 != 0x27)) {
    pvVar6 = (void *)fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x3c)
    ;
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = fn_827501D0(pvVar6,(ulonglong)*(uint *)(param_1 + 0x18));
    }
  }
  else {
    pvVar6 = (void *)(*(int *)(param_1 + 8) + -0x10);
    if (*(int *)(param_1 + 8) == 0) {
      pvVar6 = (void *)0x0;
    }
    if (pvVar6 != (void *)0x0) {
      *(uint *)((int)pvVar6 + 8) = *(int *)((int)pvVar6 + 8) + 1U & 0x8fffffff;
    }
  }
  fn_82696BC8(*(void **)(param_1 + 4),pvVar6);
  uVar1 = *(undefined1 *)((int)pvVar6 + 0x38);
  *(undefined2 *)((int)pvVar6 + 0x34) = 0;
  *(undefined2 *)((int)pvVar6 + 0x36) = 0;
  *(undefined4 *)((int)pvVar6 + 0x38) = 0xff0000;
  *(undefined1 *)((int)pvVar6 + 0x38) = uVar1;
  *(undefined1 *)((int)pvVar6 + 0x38) = 0xff;
  *(undefined1 *)((int)pvVar6 + 0x31) = 0x60;
  *(undefined1 *)((int)pvVar6 + 0x32) = 0x60;
  *(undefined1 *)((int)pvVar6 + 0x33) = 0x20;
  *(byte *)((int)pvVar6 + 0x30) = *(byte *)((int)pvVar6 + 0x30) & 0x9f;
  if (0 < *(int *)(param_1 + 0x1c)) {
    pvVar2 = *(void **)(param_1 + 0x18);
    pvVar7 = (void *)fn_826957D0(param_1,0);
    uVar8 = fn_82697700(pvVar7,pvVar2);
    uVar1 = *(undefined1 *)((int)pvVar6 + 0x38);
    *(uint *)((int)pvVar6 + 0x38) = uVar8;
    *(undefined1 *)((int)pvVar6 + 0x38) = uVar1;
    if (1 < *(int *)(param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = fn_826957D0(param_1,1);
      dVar14 = (double)fn_826972E0(uVar4,uVar3);
      uStack_e8 = (longlong)((float)dVar14 * 255.0);
      *(undefined1 *)((int)pvVar6 + 0x38) = (undefined1)uStack_e8;
      if (2 < *(int *)(param_1 + 0x1c)) {
        uVar3 = *(undefined4 *)(param_1 + 0x18);
        uVar4 = fn_826957D0(param_1,2);
        dVar14 = (double)fn_826972E0(uVar4,uVar3);
        dVar16 = 16.0;
        dVar15 = 0.5;
        lVar13 = (longlong)((float)dVar14 * 16.0 + 0.5);
        (*((unsigned int *)(&(uStack_e8)) + 1)) = (uint)lVar13;
        if (0xfe < (*((unsigned int *)(&(uStack_e8)) + 1))) {
          (*((unsigned int *)(&(uStack_e8)) + 1)) = 0xff;
        }
        *(char *)((int)pvVar6 + 0x31) = (char)(*((unsigned int *)(&(uStack_e8)) + 1));
        uStack_e8 = lVar13;
        if (3 < *(int *)(param_1 + 0x1c)) {
          uVar3 = *(undefined4 *)(param_1 + 0x18);
          uVar4 = fn_826957D0(param_1,3);
          dVar14 = (double)fn_826972E0(uVar4,uVar3);
          lVar13 = (longlong)((double)(float)dVar14 * dVar16 + dVar15);
          (*((unsigned int *)(&(uStack_e8)) + 1)) = (uint)lVar13;
          if (0xfe < (*((unsigned int *)(&(uStack_e8)) + 1))) {
            (*((unsigned int *)(&(uStack_e8)) + 1)) = 0xff;
          }
          *(char *)((int)pvVar6 + 0x32) = (char)(*((unsigned int *)(&(uStack_e8)) + 1));
          uStack_e8 = lVar13;
          if (4 < *(int *)(param_1 + 0x1c)) {
            uVar3 = *(undefined4 *)(param_1 + 0x18);
            uVar4 = fn_826957D0(param_1,4);
            dVar14 = (double)fn_826972E0(uVar4,uVar3);
            lVar13 = (longlong)((double)(float)dVar14 * dVar16 + dVar15);
            (*((unsigned int *)(&(uStack_e8)) + 1)) = (uint)lVar13;
            if (0xfe < (*((unsigned int *)(&(uStack_e8)) + 1))) {
              (*((unsigned int *)(&(uStack_e8)) + 1)) = 0xff;
            }
            *(char *)((int)pvVar6 + 0x33) = (char)(*((unsigned int *)(&(uStack_e8)) + 1));
            iVar5 = *(int *)(param_1 + 0x1c);
            uStack_e8 = lVar13;
            if (((5 < iVar5) && (6 < iVar5)) && (7 < iVar5)) {
              pvVar2 = *(void **)(param_1 + 0x18);
              pvVar7 = (void *)fn_826957D0(param_1,7);
              uVar9 = fn_82695608(pvVar7,pvVar2);
              if (uVar9 == '\0') {
                bVar10 = *(byte *)((int)pvVar6 + 0x30) & 0xdf;
              }
              else {
                bVar10 = *(byte *)((int)pvVar6 + 0x30) | 0x20;
              }
              *(byte *)((int)pvVar6 + 0x30) = bVar10;
            }
          }
        }
      }
    }
  }
  uStack_ee = 0;
  auStack_c0[0] = 10;
  puVar12 = (uint *)(*(int *)(param_1 + 0x18) + 0x78);
  piVar11 = (int *)((int)pvVar6 + 0x10);
  fn_82681728(&iStack_d0,(ulonglong)*(uint *)(*(int *)(param_1 + 0x18) + 0x78) + 0x254,
              0xffffffff821cdae4);
  (**(code **)(*(int *)((int)pvVar6 + 0x10) + 0x28))
            (piVar11,puVar12,&iStack_d0,auStack_c0,&uStack_ee);
  lVar13 = (ulonglong)*(uint *)(iStack_d0 + 8) - 1;
  *(int *)(iStack_d0 + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_d0);
  }
  fn_82696330(auStack_c0);
  auStack_a0[0] = 10;
  uStack_ef = 0;
  fn_82681728(&iStack_c4,(ulonglong)*puVar12 + 0x254,0xffffffff821c81ec);
  (**(code **)(*piVar11 + 0x28))(piVar11,puVar12,&iStack_c4,auStack_a0,&uStack_ef);
  lVar13 = (ulonglong)*(uint *)(iStack_c4 + 8) - 1;
  *(int *)(iStack_c4 + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_c4);
  }
  fn_82696330(auStack_a0);
  auStack_60[0] = 10;
  uStack_ea = 0;
  fn_82681728(&iStack_d8,(ulonglong)*puVar12 + 0x254,0xffffffff820063e8);
  (**(code **)(*piVar11 + 0x28))(piVar11,puVar12,&iStack_d8,auStack_60,&uStack_ea);
  lVar13 = (ulonglong)*(uint *)(iStack_d8 + 8) - 1;
  *(int *)(iStack_d8 + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_d8);
  }
  fn_82696330(auStack_60);
  auStack_80[0] = 10;
  uStack_ec = 0;
  fn_82681728(&iStack_c8,(ulonglong)*puVar12 + 0x254,0xffffffff820063e0);
  (**(code **)(*piVar11 + 0x28))(piVar11,puVar12,&iStack_c8,auStack_80,&uStack_ec);
  lVar13 = (ulonglong)*(uint *)(iStack_c8 + 8) - 1;
  *(int *)(iStack_c8 + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_c8);
  }
  fn_82696330(auStack_80);
  auStack_b0[0] = 10;
  uStack_f0 = 0;
  fn_82681728(&iStack_e0,(ulonglong)*puVar12 + 0x254,0xffffffff82013864);
  (**(code **)(*piVar11 + 0x28))(piVar11,puVar12,&iStack_e0,auStack_b0,&uStack_f0);
  lVar13 = (ulonglong)*(uint *)(iStack_e0 + 8) - 1;
  *(int *)(iStack_e0 + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_e0);
  }
  fn_82696330(auStack_b0);
  auStack_90[0] = 10;
  uStack_ed = 0;
  fn_82681728(&iStack_dc,(ulonglong)*puVar12 + 0x254,0xffffffff820138b8);
  (**(code **)(*piVar11 + 0x28))(piVar11,puVar12,&iStack_dc,auStack_90,&uStack_ed);
  lVar13 = (ulonglong)*(uint *)(iStack_dc + 8) - 1;
  *(int *)(iStack_dc + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_dc);
  }
  fn_82696330(auStack_90);
  auStack_70[0] = 10;
  uStack_eb = 0;
  fn_82681728(&iStack_d4,(ulonglong)*puVar12 + 0x254,0xffffffff82013900);
  (**(code **)(*piVar11 + 0x28))(piVar11,puVar12,&iStack_d4,auStack_70,&uStack_eb);
  lVar13 = (ulonglong)*(uint *)(iStack_d4 + 8) - 1;
  *(int *)(iStack_d4 + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_d4);
  }
  fn_82696330(auStack_70);
  auStack_50[0] = 10;
  uStack_e9 = 0;
  fn_82681728(&iStack_cc,(ulonglong)*puVar12 + 0x254,0xffffffff820138b0);
  (**(code **)(*piVar11 + 0x28))(piVar11,puVar12,&iStack_cc,auStack_50,&uStack_e9);
  lVar13 = (ulonglong)*(uint *)(iStack_cc + 8) - 1;
  *(int *)(iStack_cc + 8) = (int)lVar13;
  if (lVar13 == 0) {
    fn_826944C8(iStack_cc);
  }
  fn_82696330(auStack_50);
  fn_826824B0(pvVar6);
  return;
}
