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

extern void fn_82631C78();
extern int fn_826417C8();
extern void fn_82641B60();
extern int fn_82643A48();
extern int fn_82645110();
extern void fn_82645740();
extern void fn_8264DA70();
extern int fn_8264DB08();
extern void fn_82656D40();
extern void fn_82A1E650();
extern int fn_82A29FE0();
extern unsigned int lbl_831E79A4;
extern int memcpy();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_82657578(void *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar12;
  ulonglong uVar11;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  void *pvVar16;
  char in_RESERVE;
  byte bVar17;
  uint auStack_60 [2];
  
  pvVar16 = (void *)((int)param_1 + 0x5c1c);
  fn_82631C78(param_1,0,0x70,0x10);
  uVar10 = *(ulonglong *)((int)param_1 + 0x10);
  if (uVar10 != 0) {
    if ((*(ulonglong *)((int)param_1 + 0x28) & uVar10) != 0) {
      uVar6 = fn_826417C8(param_1,uVar10,*(undefined4 *)((int)param_1 + 0x2940));
      *(undefined8 *)((int)param_1 + 0x10) = uVar6;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0xfff) != 0) {
      fn_82641B60(param_1,*(ulonglong *)((int)param_1 + 0x10) << 0x34,0x2200,
                  (void *)((int)param_1 + 0x2934));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfffffffffffff000
      ;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0x1f000) != 0) {
      fn_82641B60(param_1,(*(ulonglong *)((int)param_1 + 0x10) & 0x1f000) << 0x2f,0x2180,
                  (void *)((int)param_1 + 0x2920));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfffffffffffe0fff
      ;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0x3fffc0000000000) != 0) {
      fn_82641B60(param_1,(*(ulonglong *)((int)param_1 + 0x10) & 0x3fffc0000000000) << 6,0x2000,
                  (void *)((int)param_1 + 0x2880));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfc0003ffffffffff
      ;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0x3ffffe00000) != 0) {
      fn_82641B60(param_1,(*(ulonglong *)((int)param_1 + 0x10) & 0x3ffffe00000) << 0x16,0x2100,
                  (void *)((int)param_1 + 0x28cc));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfffffc00001fffff
      ;
    }
  }
  uVar10 = *(ulonglong *)((int)param_1 + 0x18);
  if ((uVar10 != 0) && ((uVar10 & 0x7ffffc00000000) != 0)) {
    fn_82641B60(param_1,(uVar10 & 0x7ffffc00000000) << 9,0x2280,(void *)((int)param_1 + 0x2964));
    *(ulonglong *)((int)param_1 + 0x18) = *(ulonglong *)((int)param_1 + 0x18) & 0xff800003ffffffff;
  }
  uVar10 = *(ulonglong *)((int)param_1 + 0x20);
  if ((uVar10 != 0) && ((uVar10 & 0x3fffffffff) != 0)) {
    fn_82641B60(param_1,uVar10 << 0x1a,0x2300,(void *)((int)param_1 + 0x29b8));
    *(ulonglong *)((int)param_1 + 0x20) = *(ulonglong *)((int)param_1 + 0x20) & 0xffffffc000000000;
  }
  iVar7 = *(int *)((int)param_1 + 0x5e78) >> 0x1d;
  if (iVar7 == 0) {
    uVar10 = 0xffffffff8218aef0;
    uVar15 = 0x20d;
    uVar12 = 0x7000015;
  }
  else if (iVar7 == 1) {
    uVar10 = 0xffffffff8218b748;
    uVar15 = 0x3a5;
    uVar12 = 0x7000013;
  }
  else if (iVar7 == 2) {
    uVar10 = 0xffffffff8218c618;
    uVar15 = 0xd2;
    uVar12 = 0x700000f;
  }
  else {
    uVar10 = (ulonglong)auStack_60[0];
    uVar15 = auStack_60[0];
    uVar12 = auStack_60[0];
  }
  iVar7 = fn_82643A48(param_1,uVar15 + 5);
  *(undefined4 *)(iVar7 + 4) = 0xc0003b00;
  *(undefined4 *)(iVar7 + 8) = 0x300;
  *(uint *)(iVar7 + 0xc) = (uVar15 + 1) * 0x10000 & 0x3fff0000 | 0xc0002b00;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(uint *)(iVar7 + 0x14) = uVar15 & 0x3fff;
  memcpy(iVar7 + 0x18,uVar10,uVar15 * 4);
  puVar8 = (uint *)(iVar7 + 0x14) + uVar15;
  *(uint **)((int)param_1 + 0x30) = puVar8;
  if (*(uint **)((int)param_1 + 0x38) < puVar8) {
    puVar8 = (uint *)fn_82645110(param_1);
  }
  puVar8[1] = 0xc0102b00;
  puVar8[2] = 1;
  puVar8[3] = 0xf;
  memcpy(puVar8 + 4,0xffffffff8218ad04,0x3c);
  puVar8[0x13] = 0x12180;
  puVar8[0x14] = uVar12 | 0x10000000;
  puVar8 = puVar8 + 0x15;
  *puVar8 = 0;
  *(uint **)((int)param_1 + 0x30) = puVar8;
  if (*(uint **)((int)param_1 + 0x38) < puVar8) {
    puVar8 = (uint *)fn_82645110(param_1);
  }
  puVar8[1] = 0x22100;
  puVar8[2] = 0xffff;
  puVar8[3] = 0;
  puVar8[4] = 0;
  puVar8[5] = 0x2293;
  puVar8[6] = 0;
  puVar8[7] = 0x22204;
  puVar8[8] = 0x10000;
  puVar8[9] = 0x10000;
  puVar8[10] = 0x300;
  puVar8[0xb] = 0x2312;
  puVar8[0xc] = 0xffff;
  puVar8[0xd] = 0x200d;
  puVar8[0xe] = 0;
  puVar8[0xf] = 0x2200;
  puVar8 = puVar8 + 0x10;
  *puVar8 = 0;
  *(uint **)((int)param_1 + 0x30) = puVar8;
  if (*(uint **)((int)param_1 + 0x38) < puVar8) {
    puVar8 = (uint *)fn_82645110(param_1);
  }
  puVar8[1] = 0x54800;
  puVar8[2] = (*(ushort *)((int)param_1 + 0x5d90) & 0x7fe0) << 0x11 |
              *(uint *)(param_2 + 0x1c) & 0x3fc | 0x80004802;
  puVar8[3] = ((*(uint *)(param_2 + 0x20) >> 0x14) + 0x200 & 0x1000) +
              (*(uint *)(param_2 + 0x20) & 0x1fffffff);
  puVar8[4] = *(uint *)(param_2 + 0x24);
  puVar8[5] = *(uint *)(param_2 + 0x28) & 0x8007ffff | 0x1000000;
  puVar8[6] = *(uint *)(param_2 + 0x2c);
  puVar8[7] = *(uint *)(param_2 + 0x30);
  *(uint **)((int)param_1 + 0x30) = puVar8 + 7;
  uVar15 = *(uint *)((int)param_1 + 0x5e70) >> 0x1e;
  uVar10 = (ulonglong)*(uint *)((*(uint *)((int)param_1 + 0x5e64) & 1) * 4 + (int)pvVar16);
  iVar7 = *(int *)((int)param_1 + 0x5e78) >> 0x1d;
  uVar14 = (ulonglong)(*(uint *)((int)param_1 + 0x5e70) >> 0x1f) * 0x600 +
           (((ulonglong)uVar15 & 1) * 0x38 + 0x20f & 0xfffffe00) + uVar10;
  if ((iVar7 == 0) || (iVar7 == 1)) {
    uVar12 = *(uint *)((int)param_1 + 0x5dac) & 0xc0f8 | 0x4b000600;
  }
  else {
    if (iVar7 != 2) goto LAB_82657a6c;
    uVar12 = *(uint *)((int)param_1 + 0x5dac) & 0xc0f8 | 0x4b000a00;
  }
  *(uint *)((int)param_1 + 0x5dac) = uVar12;
  *(undefined4 *)((int)param_1 + 0x5da4) = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x5da8) = 0x4b000000;
  *(uint *)((int)param_1 + 0x5db0) = *(uint *)((int)param_1 + 0x5da0) & 0x7fffff | 0x4b000000;
LAB_82657a6c:
  iVar7 = fn_82643A48(param_1,0x31);
  *(undefined4 *)(iVar7 + 4) = 0x2f4000;
  memcpy((longlong)iVar7 + 8,(undefined4 *)((int)param_1 + 0x5da4),0xc0);
  *(int *)((int)param_1 + 0x30) = iVar7 + 0xc4;
  bVar5 = (*(byte *)((int)param_1 + 0x5e7c) & 0x40) == 0;
  bVar17 = bVar5 << 1;
  if (!bVar5) {
    fn_82A1E650((ulonglong)*(uint *)((int)param_1 + 0x5d88),0xffffffffffffffff);
  }
  lVar13 = (ulonglong)*(ushort *)((int)param_1 + 0x5c2a) * 0x200 + uVar14;
  do {
    uVar11 = (ulonglong)lbl_831E79A4;
    if (in_RESERVE != '\0') {
      lbl_831E79A4 = storeWordConditionalIndexed(lVar13,0,0xffffffff831e79a4);
      bVar17 = 2;
    }
  } while (!(bool)(bVar17 >> 1 & 1));
  uVar11 = (uVar11 - *(uint *)((int)param_1 + 0x5c24) & 0xffffffff) / 0x1800;
  iVar7 = (int)uVar11;
  if (0xd < uVar11) {
    iVar7 = 0xe;
  }
  *(int *)((int)param_1 + 0x5c24) = (int)lVar13;
  uVar12 = *(uint *)((int)param_1 + 0x5e70);
  uVar1 = *(undefined4 *)((int)param_1 + 0x5c2c);
  uVar9 = *(uint *)((int)param_1 + 0x30);
  uVar2 = *(uint *)((int)param_1 + 0x38);
  puVar4 = *(undefined4 **)(((*(int *)((int)param_1 + 0x5e64) + -1) * 4 & 4U) + (int)pvVar16);
  *(uint *)((int)param_1 + 0x2898) =
       ((int)((uVar14 & 0xffffffff) >> 0x14) + 0x200U & 0x1000) + ((uint)uVar14 & 0x1fffffff);
  *puVar4 = 0x9b58e71a;
  puVar4[1] = uVar12 >> 0x1c & 3;
  puVar4[2] = uVar1;
  puVar4[3] = iVar7;
  if (uVar2 < uVar9) {
    uVar9 = fn_82645110(param_1);
  }
  *(undefined4 *)(uVar9 + 4) = 0x2006;
  lVar13 = 0;
  *(undefined4 *)(uVar9 + 8) = 0;
  *(undefined4 **)((int)param_1 + 0x30) = (undefined4 *)(uVar9 + 8);
  *(int *)((int)param_1 + 0x3590) = *(int *)((int)param_1 + 0x3590) + 1;
  uVar14 = (ulonglong)*(uint *)((int)param_1 + 0x5d94);
  while( true ) {
    uVar12 = *(uint *)((int)param_1 + 0x30);
    if (*(uint *)((int)param_1 + 0x38) < uVar12) {
      uVar12 = fn_82645110(param_1);
    }
    *(undefined4 *)(uVar12 + 4) = 0x2102;
    *(int *)(uVar12 + 8) = (int)lVar13;
    uVar11 = uVar14;
    if (0xffff < (uVar14 & 0xffffffff)) {
      uVar11 = 0xfffe;
    }
    *(undefined4 *)(uVar12 + 0xc) = 0xc0003601;
    uVar14 = uVar14 - uVar11;
    puVar8 = (uint *)(uVar12 + 0x10);
    *puVar8 = (uint)((uVar11 & 0xffffffff) << 0x10) | 0x81;
    *(uint **)((int)param_1 + 0x30) = puVar8;
    if (uVar14 == 0) break;
    lVar13 = uVar11 + lVar13;
  }
  *(undefined4 *)((int)param_1 + 0x2898) = 0;
  if (*(uint **)((int)param_1 + 0x38) < puVar8) {
    puVar8 = (uint *)fn_82645110(param_1);
  }
  puVar8[1] = 0x2006;
  puVar8 = puVar8 + 2;
  *puVar8 = 0;
  *(uint **)((int)param_1 + 0x30) = puVar8;
  *(int *)((int)param_1 + 0x3590) = *(int *)((int)param_1 + 0x3590) + -1;
  if (*(uint **)((int)param_1 + 0x38) < puVar8) {
    puVar8 = (uint *)fn_82645110(param_1);
  }
  puVar8[1] = 0xc0004600;
  puVar8[2] = 6;
  *(uint **)((int)param_1 + 0x30) = puVar8 + 2;
  uVar14 = *(ulonglong *)((int)param_1 + 0x10);
  *(ulonglong *)((int)param_1 + 0x10) = uVar14 | 8;
  *(ulonglong *)((int)param_1 + 0x10) = uVar14 | 0x80008;
  *(ulonglong *)((int)param_1 + 0x10) = uVar14 | 0x180008;
  *(ulonglong *)((int)param_1 + 0x18) = *(ulonglong *)((int)param_1 + 0x18) | 0xfe000000;
  uVar14 = *(ulonglong *)((int)param_1 + 0x10);
  *(ulonglong *)((int)param_1 + 0x10) = uVar14 | 0x800;
  *(ulonglong *)((int)param_1 + 0x10) = uVar14 | 0x900;
  uVar1 = *(undefined4 *)((int)param_1 + 0x2a9c);
  pvVar3 = *(void **)((int)param_1 + 0x5e68);
  *(undefined4 *)((int)param_1 + 0x2ab0) = uVar1;
  fn_82645110(param_1);
  *(undefined4 *)((int)param_1 + 0x5e68) = uVar1;
  fn_82631C78(param_1,0,0,0);
  fn_82631C78(param_1,0,0,0);
  lVar13 = uVar10 + 0x10;
  *(uint *)((int)param_1 + 0x5e70) = uVar15 << 0x1c | *(uint *)((int)param_1 + 0x5e70) & 0xcfffffff;
  if ((uVar15 & 1) != 0) {
    memcpy(lVar13,(int)param_1 + 0x3670,0x38);
    lVar13 = uVar10 + 0x48;
  }
  lVar13 = ((lVar13 - uVar10) + 0x1ff & 0xfffffe00) + uVar10;
  if ((uVar15 & 2) != 0) {
    if ((*(byte *)((int)param_1 + 0x5e74) & 0x80) == 0) {
      fn_8264DA70(*(void **)((int)param_1 + 0x5e6c),*(void **)((int)param_1 + 0x5e6c),1);
    }
    else {
      fn_8264DB08();
    }
    memcpy(lVar13,*(undefined4 *)((int)param_1 + 0x5e6c),0x600);
    lVar13 = lVar13 + 0x600;
  }
  uVar9 = (iVar7 * 0xc + (uint)*(ushort *)((int)param_1 + 0x5c28)) * 0x200;
  uVar12 = *(uint *)((*(uint *)((int)param_1 + 0x5e64) & 1) * 4 + (int)pvVar16);
  *(uint *)((int)param_1 + 0x5e70) = uVar15 << 0x1a | *(uint *)((int)param_1 + 0x5e70) & 0x3fffffff;
  *(short *)((int)param_1 + 0x5c28) =
       (short)((lVar13 - (ulonglong)uVar12 & 0xffffffff) >> 9) + *(short *)((int)param_1 + 0x5c2a);
  if ((*(byte *)((int)param_1 + 0x5e7c) & 0x80) != 0) {
    *(undefined4 *)((int)param_1 + 0x5d84) = 0;
    *(undefined4 *)((int)param_1 + 0x5d80) = *(undefined4 *)((int)param_1 + 0x5d98);
    fn_82645740(pvVar3);
    fn_82A29FE0(*(void **)(((*(uint *)((int)param_1 + 0x5e70) >> 0x14 & 0x3f) + 5) * 4 +
                          (int)pvVar16),
                *(void **)(((*(int *)((int)param_1 + 0x5e64) + -1) * 4 & 4U) + (int)pvVar16),uVar9,
                auStack_60,(void *)((int)param_1 + 0x5d78));
    *(byte *)((int)param_1 + 0x5e7c) = *(byte *)((int)param_1 + 0x5e7c) | 0x40;
    fn_82656D40(pvVar16,uVar9);
  }
  *(byte *)((int)param_1 + 0x5e7c) = *(byte *)((int)param_1 + 0x5e7c) | 0x80;
  *(int *)((int)param_1 + 0x5e64) = *(int *)((int)param_1 + 0x5e64) + 1;
  return;
}
