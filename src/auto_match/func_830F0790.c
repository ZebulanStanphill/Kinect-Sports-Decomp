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

extern int dataCacheBlockTouch();
extern int fn_82CC4918();
extern void fn_830EF918();
extern void fn_830EF9E8();
extern unsigned int lbl_83232460;
extern unsigned int lbl_83232464;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_830F0790(int param_1,ulonglong param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                longlong param_7,uint param_8)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  ulonglong uVar25;
  uint uStack0000002c;
  uint uStack00000034;
  uint uStack0000003c;
  uint uStack0000004c;
  uint in_stack_00000054;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  
  uVar1 = *(ushort *)(param_1 + 0x32);
  iVar8 = *(int *)(param_1 + 0x15c);
  uVar2 = *(uint *)(param_1 + 0x11c);
  uVar25 = (ulonglong)uVar2;
  uVar3 = *(uint *)(param_1 + 0x124);
  uVar18 = (ulonglong)uVar3;
  uVar10 = ((ulonglong)param_3 & 0xffff) << 0x10;
  uVar22 = (longlong)(int)(uint)uVar1 * (longlong)(int)param_3 + param_2 & 0x7fffffff;
  iVar7 = (int)(uVar22 << 3);
  uVar19 = (uVar10 | param_2 & 0xffffffff) & 0x3ffffff;
  lVar20 = uVar19 * 0x40;
  uVar4 = *(uint *)(iVar7 + iVar8);
  sVar9 = (short)uVar4;
  uStack_b8 = (int)uVar4 >> 0x10;
  uStack_b4 = (uint)sVar9;
  uStack_bc = ((int)(((int)sVar9 & 3U) + 1) >> 2) + (int)sVar9 >> 1;
  uStack_c0 = (int)(((int)((uStack_b8 & 3) + 1) >> 2) + uStack_b8) >> 1;
  uVar17 = (int)sVar9;
  uVar16 = uStack_b8;
  uStack0000002c = param_4;
  uStack00000034 = param_5;
  uStack0000003c = param_6;
  uStack0000004c = param_8;
  if ((((ulonglong)uVar4 + ((ulonglong)uVar4 & 0x8000) * -2 + lVar20 + 0x730073 |
       (uVar25 - uVar4) + uVar19 * -0x40) & 0x80008000) != 0) {
    fn_830EF918(&uStack_b4,&uStack_b8,(int)lVar20,uVar2);
    uVar17 = uStack_b4;
    uVar16 = uStack_b8;
  }
  uVar4 = *(uint *)(iVar7 + iVar8 + 4);
  lVar21 = lVar20 + 0x20;
  sVar9 = (short)uVar4;
  uStack_ac = (int)uVar4 >> 0x10;
  uStack_b0 = (uint)sVar9;
  uStack_b4 = ((int)(((int)sVar9 & 3U) + 1) >> 2) + (int)sVar9 >> 1;
  uStack_b8 = (int)(((int)((uStack_ac & 3) + 1) >> 2) + uStack_ac) >> 1;
  uVar15 = (int)sVar9;
  uVar13 = uStack_ac;
  if ((((ulonglong)uVar4 + ((ulonglong)uVar4 & 0x8000) * -2 + lVar21 + 0x730073 |
       (uVar25 - uVar4) - lVar21) & 0x80008000) != 0) {
    fn_830EF918(&uStack_b0,&uStack_ac,(int)lVar21,uVar2);
    uVar15 = uStack_b0;
    uVar13 = uStack_ac;
  }
  iVar7 = (int)(((ulonglong)uVar1 + uVar22 * 2 & 0xffffffff) << 2);
  lVar21 = lVar20 + 0x200000;
  uVar4 = *(uint *)(iVar7 + iVar8);
  sVar9 = (short)uVar4;
  uStack_b0 = (int)uVar4 >> 0x10;
  uStack_ac = (uint)sVar9;
  uStack_a4 = ((int)(((int)sVar9 & 3U) + 1) >> 2) + (int)sVar9 >> 1;
  uVar19 = (ulonglong)(int)uStack_a4;
  uVar5 = (int)(((int)((uStack_b0 & 3) + 1) >> 2) + uStack_b0) >> 1;
  uVar14 = (int)sVar9;
  uVar12 = uStack_b0;
  uStack_a8 = uVar5;
  if ((((ulonglong)uVar4 + ((ulonglong)uVar4 & 0x8000) * -2 + lVar21 + 0x730073 |
       (uVar25 - uVar4) - lVar21) & 0x80008000) != 0) {
    fn_830EF918(&uStack_ac,&uStack_b0,(int)lVar21,uVar2);
    uVar14 = uStack_ac;
    uVar12 = uStack_b0;
  }
  uVar4 = *(uint *)(iVar7 + iVar8 + 4);
  lVar20 = lVar20 + 0x200020;
  sVar9 = (short)uVar4;
  uStack_b0 = (int)uVar4 >> 0x10;
  uStack_ac = (uint)sVar9;
  uStack_9c = ((int)(((int)sVar9 & 3U) + 1) >> 2) + (int)sVar9 >> 1;
  uVar22 = (ulonglong)(int)uStack_9c;
  uVar6 = (int)(((int)((uStack_b0 & 3) + 1) >> 2) + uStack_b0) >> 1;
  uStack_a0 = uVar6;
  if ((((ulonglong)uVar4 + ((ulonglong)uVar4 & 0x8000) * -2 + lVar20 + 0x730073 |
       (uVar25 - uVar4) - lVar20) & 0x80008000) != 0) {
    fn_830EF918(&uStack_ac,&uStack_b0,(int)lVar20,uVar2);
  }
  uVar2 = uStack_ac;
  uVar10 = (uVar10 | param_2 & 0xffffffff) & 0x7ffffff;
  lVar20 = uVar10 * 0x20;
  uVar25 = ((ulonglong)uStack_c0 & 0xffff) << 0x10 | (ulonglong)uStack_bc & 0xffffffff0000ffff;
  if (((uVar25 + ((ulonglong)uStack_bc & 0x8000) * -2 + lVar20 + 0x3b003b |
       (uVar18 - uVar25) + uVar10 * -0x20) & 0x80008000) != 0) {
    fn_830EF9E8(&uStack_bc,&uStack_c0,(int)lVar20,uVar3);
  }
  uVar4 = uStack_c0;
  lVar21 = lVar20 + 0x10;
  uVar10 = ((ulonglong)uStack_b8 & 0xffff) << 0x10 | (ulonglong)uStack_b4 & 0xffffffff0000ffff;
  if (((uVar10 + ((ulonglong)uStack_b4 & 0x8000) * -2 + lVar21 + 0x3b003b |
       (uVar18 - uVar10) - lVar21) & 0x80008000) != 0) {
    fn_830EF9E8(&uStack_b4,&uStack_b8,(int)lVar21,uVar3);
  }
  uVar10 = ((ulonglong)uVar5 & 0xffff) << 0x10 | uVar19 & 0xffffffff0000ffff;
  lVar21 = lVar20 + 0x100000;
  if (((uVar10 + (uVar19 & 0x8000) * -2 + lVar21 + 0x3b003b | (uVar18 - uVar10) - lVar21) &
      0x80008000) != 0) {
    fn_830EF9E8(&uStack_a4,&uStack_a8,(int)lVar21,uVar3);
  }
  uVar19 = ((ulonglong)uVar6 & 0xffff) << 0x10 | uVar22 & 0xffffffff0000ffff;
  lVar20 = lVar20 + 0x100010;
  if (((uVar19 + (uVar22 & 0x8000) * -2 + lVar20 + 0x3b003b | (uVar18 - uVar19) - lVar20) &
      0x80008000) != 0) {
    fn_830EF9E8(&uStack_9c,&uStack_a0,(int)lVar20,uVar3);
  }
  uVar22 = (ulonglong)*(ushort *)(param_1 + 0x4a);
  uVar19 = (ulonglong)uStack0000002c;
  lVar20 = (longlong)((int)uVar16 >> 2) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4a) +
           (longlong)((int)uVar17 >> 2) + uVar19;
  if (lbl_83232460 ==
      (((int)lbl_83232460 >> 2) + (uint)((int)lbl_83232460 < 0 && (lbl_83232460 & 3) != 0)) * 4) {
    dataCacheBlockTouch(lVar20 + 0x80);
    dataCacheBlockTouch(uVar22 + 0x80 + lVar20);
    dataCacheBlockTouch((uVar22 + 0x40) * 2 + lVar20);
    dataCacheBlockTouch(uVar22 * 3 + 0x80 + lVar20);
    dataCacheBlockTouch((uVar22 + 0x20) * 4 + lVar20);
    dataCacheBlockTouch(uVar22 * 5 + 0x80 + lVar20);
    dataCacheBlockTouch(uVar22 * 6 + 0x80 + lVar20);
    dataCacheBlockTouch(uVar22 * 7 + 0x80 + lVar20);
    lbl_83232460 = 0;
  }
  uVar16 = uVar16 & 3;
  lbl_83232460 = lbl_83232460 + 1;
  iVar8 = (**(code **)(((uVar17 & 3) * 4 + uVar16 + 0xf1) * 4 + param_1))
                    (lVar20,uVar22,param_7,uVar22,param_1,uVar17 & 3,uVar16,0);
  if (iVar8 != 0) {
    fn_82CC4918(lVar20,uVar22,param_7,uVar22,uVar17 & 3,uVar16,*(undefined1 *)(param_1 + 0x23),0);
  }
  uVar22 = (ulonglong)*(ushort *)(param_1 + 0x4a);
  lVar20 = (longlong)((int)uVar13 >> 2) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4a) +
           (longlong)((int)uVar15 >> 2) + uVar19;
  lVar21 = lVar20 + 8;
  if (lbl_83232460 ==
      (((int)lbl_83232460 >> 2) + (uint)((int)lbl_83232460 < 0 && (lbl_83232460 & 3) != 0)) * 4) {
    dataCacheBlockTouch(lVar20 + 0x88);
    dataCacheBlockTouch(uVar22 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar22 + 0x40) * 2 + lVar21);
    dataCacheBlockTouch(uVar22 * 3 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar22 + 0x20) * 4 + lVar21);
    dataCacheBlockTouch(uVar22 * 5 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar22 * 6 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar22 * 7 + 0x80 + lVar21);
    lbl_83232460 = 0;
  }
  uVar13 = uVar13 & 3;
  lbl_83232460 = lbl_83232460 + 1;
  iVar8 = (**(code **)(((uVar15 & 3) * 4 + uVar13 + 0xf1) * 4 + param_1))
                    (lVar21,uVar22,param_7 + 8,uVar22,param_1,uVar15 & 3,uVar13,0);
  if (iVar8 != 0) {
    fn_82CC4918(lVar21,uVar22,param_7 + 8,uVar22,uVar15 & 3,uVar13,*(undefined1 *)(param_1 + 0x23),0
               );
  }
  uVar22 = (ulonglong)*(ushort *)(param_1 + 0x4a);
  lVar21 = (longlong)(((int)uVar12 >> 2) + 8) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4a) +
           (longlong)((int)uVar14 >> 2) + uVar19;
  lVar20 = uVar22 * 8 + param_7;
  if (lbl_83232460 ==
      (((int)lbl_83232460 >> 2) + (uint)((int)lbl_83232460 < 0 && (lbl_83232460 & 3) != 0)) * 4) {
    dataCacheBlockTouch(lVar21 + 0x80);
    dataCacheBlockTouch(uVar22 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar22 + 0x40) * 2 + lVar21);
    dataCacheBlockTouch(uVar22 * 3 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar22 + 0x20) * 4 + lVar21);
    dataCacheBlockTouch(uVar22 * 5 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar22 * 6 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar22 * 7 + 0x80 + lVar21);
    lbl_83232460 = 0;
  }
  lbl_83232460 = lbl_83232460 + 1;
  uVar12 = uVar12 & 3;
  iVar8 = (**(code **)(((uVar14 & 3) * 4 + uVar12 + 0xf1) * 4 + param_1))
                    (lVar21,uVar22,lVar20,uVar22,param_1,uVar14 & 3,uVar12,0);
  if (iVar8 != 0) {
    fn_82CC4918(lVar21,uVar22,lVar20,uVar22,uVar14 & 3,uVar12,*(undefined1 *)(param_1 + 0x23),0);
  }
  uVar22 = (ulonglong)*(ushort *)(param_1 + 0x4a);
  lVar20 = (longlong)(((int)uStack_b0 >> 2) + 8) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4a)
           + (longlong)((int)uVar2 >> 2) + uVar19;
  lVar21 = lVar20 + 8;
  param_7 = (uVar22 + 1) * 8 + param_7;
  if (lbl_83232460 ==
      (((int)lbl_83232460 >> 2) + (uint)((int)lbl_83232460 < 0 && (lbl_83232460 & 3) != 0)) * 4) {
    dataCacheBlockTouch(lVar20 + 0x88);
    dataCacheBlockTouch(uVar22 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar22 + 0x40) * 2 + lVar21);
    dataCacheBlockTouch(uVar22 * 3 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar22 + 0x20) * 4 + lVar21);
    dataCacheBlockTouch(uVar22 * 5 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar22 * 6 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar22 * 7 + 0x80 + lVar21);
    lbl_83232460 = 0;
  }
  lbl_83232460 = lbl_83232460 + 1;
  uVar3 = uStack_b0 & 3;
  iVar8 = (**(code **)(((uVar2 & 3) * 4 + uVar3 + 0xf1) * 4 + param_1))
                    (lVar21,uVar22,param_7,uVar22,param_1,uVar2 & 3,uVar3,0);
  if (iVar8 != 0) {
    fn_82CC4918(lVar21,uVar22,param_7,uVar22,uVar2 & 3,uVar3,*(undefined1 *)(param_1 + 0x23),0);
  }
  uVar2 = uStack_bc;
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  uVar10 = (ulonglong)uStack00000034;
  uVar22 = (ulonglong)uStack0000003c;
  lVar21 = (longlong)((int)uVar4 >> 2) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4c) +
           (longlong)((int)uStack_bc >> 2);
  lVar20 = lVar21 + uVar10;
  lVar21 = lVar21 + uVar22;
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar20 + 0x80);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar20);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar20);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar20);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar20);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar20);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar20);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar20);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  uVar4 = uVar4 & 3;
  uVar18 = (ulonglong)uStack0000004c;
  uVar3 = uStack_bc & 3;
  (**(code **)(((uStack_bc & 3) * 4 + uVar4 + 0x101) * 4 + param_1))
            (lVar20,uVar19,uVar18,uVar19,uVar3,uVar4,*(undefined1 *)(param_1 + 0x23),0);
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar21 + 0x80);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar21);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar21);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar21);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  uVar25 = (ulonglong)in_stack_00000054;
  (**(code **)(((uVar2 & 3) * 4 + uVar4 + 0x101) * 4 + param_1))
            (lVar21,uVar19,uVar25,uVar19,uVar3,uVar4,*(undefined1 *)(param_1 + 0x23),0);
  uVar2 = uStack_b4;
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  lVar11 = (longlong)((int)uStack_b8 >> 2) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4c) +
           (longlong)((int)uStack_b4 >> 2);
  lVar21 = lVar11 + uVar10;
  lVar11 = lVar11 + uVar22;
  lVar20 = lVar21 + 4;
  lVar23 = lVar11 + 4;
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar21 + 0x84);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar20);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar20);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar20);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar20);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar20);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar20);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar20);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  uVar3 = uStack_b8 & 3;
  uVar4 = uStack_b4 & 3;
  (**(code **)(((uStack_b4 & 3) * 4 + uVar3 + 0x101) * 4 + param_1))
            (lVar20,uVar19,uVar18 + 4,uVar19,uVar4,uVar3,*(undefined1 *)(param_1 + 0x23),0);
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar11 + 0x84);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar23);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar23);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar23);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar23);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar23);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar23);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar23);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  (**(code **)(((uVar2 & 3) * 4 + uVar3 + 0x101) * 4 + param_1))
            (lVar23,uVar19,uVar25 + 4,uVar19,uVar4,uVar3,*(undefined1 *)(param_1 + 0x23),0);
  uVar2 = uStack_a4;
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  lVar20 = uVar19 * 4;
  lVar11 = lVar20 + (longlong)((int)uStack_a8 >> 2) *
                    (longlong)(int)(uint)*(ushort *)(param_1 + 0x4c) +
                    (longlong)((int)uStack_a4 >> 2);
  lVar21 = lVar11 + uVar10;
  lVar11 = lVar11 + uVar22;
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar21 + 0x80);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar21);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar21);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar21);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  uVar3 = uStack_a8 & 3;
  uVar4 = uStack_a4 & 3;
  (**(code **)(((uStack_a4 & 3) * 4 + uVar3 + 0x101) * 4 + param_1))
            (lVar21,uVar19,lVar20 + uVar18,uVar19,uVar4,uVar3,*(undefined1 *)(param_1 + 0x23),0);
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar11 + 0x80);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar11);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar11);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar11);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar11);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar11);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar11);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar11);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  (**(code **)(((uVar2 & 3) * 4 + uVar3 + 0x101) * 4 + param_1))
            (lVar11,uVar19,lVar20 + uVar25,uVar19,uVar4,uVar3,*(undefined1 *)(param_1 + 0x23),0);
  uVar2 = uStack_9c;
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  lVar20 = uVar19 * 4;
  lVar23 = lVar20 + (longlong)((int)uStack_a0 >> 2) *
                    (longlong)(int)(uint)*(ushort *)(param_1 + 0x4c) +
                    (longlong)((int)uStack_9c >> 2);
  lVar11 = lVar23 + uVar10;
  lVar23 = lVar23 + uVar22;
  lVar21 = lVar11 + 4;
  lVar24 = lVar23 + 4;
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar11 + 0x84);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar21);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar21);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar21);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar21);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar21);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  uVar3 = uStack_a0 & 3;
  uVar4 = uStack_9c & 3;
  (**(code **)(((uStack_9c & 3) * 4 + uVar3 + 0x101) * 4 + param_1))
            (lVar21,uVar19,lVar20 + uVar18 + 4,uVar19,uVar4,uVar3,*(undefined1 *)(param_1 + 0x23),0)
  ;
  uVar19 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 3) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 7) != 0)) * 8) {
    dataCacheBlockTouch(lVar23 + 0x84);
    dataCacheBlockTouch(uVar19 + 0x80 + lVar24);
    dataCacheBlockTouch((uVar19 + 0x40) * 2 + lVar24);
    dataCacheBlockTouch(uVar19 * 3 + 0x80 + lVar24);
    dataCacheBlockTouch((uVar19 + 0x20) * 4 + lVar24);
    dataCacheBlockTouch(uVar19 * 5 + 0x80 + lVar24);
    dataCacheBlockTouch(uVar19 * 6 + 0x80 + lVar24);
    dataCacheBlockTouch(uVar19 * 7 + 0x80 + lVar24);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  (**(code **)(((uVar2 & 3) * 4 + uVar3 + 0x101) * 4 + param_1))
            (lVar24,uVar19,lVar20 + uVar25 + 4,uVar19,uVar4,uVar3,*(undefined1 *)(param_1 + 0x23),0)
  ;
  return;
}
