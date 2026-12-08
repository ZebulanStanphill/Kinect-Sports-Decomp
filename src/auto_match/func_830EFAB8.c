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

/* WARNING: Inlined function: __savegprlr_19 */

void fn_830EFAB8(int param_1,uint param_2,int param_3,longlong param_4,longlong param_5,
                longlong param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  short sVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  int iVar10;
  ulonglong uVar9;
  undefined4 in_stack_00000054;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  
  iVar3 = *(int *)(param_1 + 0x124);
  uVar1 = *(uint *)(((uint)*(ushort *)(param_1 + 0x32) * param_3 + param_2) * 8 +
                   *(int *)(param_1 + 0x15c));
  param_2 = param_3 << 0x10 | param_2;
  iVar10 = param_2 * 0x40;
  sVar6 = (short)uVar1;
  uStack_7c = (int)uVar1 >> 0x10;
  uStack_80 = (uint)sVar6;
  uVar8 = ((int)(((int)sVar6 & 3U) + 1) >> 2) + (int)sVar6 >> 1;
  uVar7 = (int)(((int)((uStack_7c & 3) + 1) >> 2) + uStack_7c) >> 1;
  uStack_78 = uVar8;
  uStack_74 = uVar7;
  if (((iVar10 + (uVar1 & 0x8000) * -2 + uVar1 + 0x730073 |
       (*(int *)(param_1 + 0x11c) + (param_2 & 0x3ffffff) * -0x40) - uVar1) & 0x80008000) != 0) {
    fn_830EF918(&uStack_80,&uStack_7c,iVar10,*(int *)(param_1 + 0x11c));
  }
  uVar1 = uStack_7c;
  uVar2 = uStack_80;
  iVar10 = iVar10 >> 1;
  uVar5 = uVar7 << 0x10 | uVar8 & 0xffff;
  if (((uVar5 + (uVar8 & 0x8000) * -2 + iVar10 + 0x3b003b | (iVar3 - uVar5) - iVar10) & 0x80008000)
      != 0) {
    fn_830EF9E8(&uStack_78,&uStack_74,iVar10,iVar3);
    uVar7 = uStack_74;
    uVar8 = uStack_78;
  }
  uVar9 = (ulonglong)*(ushort *)(param_1 + 0x4a);
  param_4 = (longlong)((int)uVar1 >> 2) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4a) +
            (longlong)((int)uVar2 >> 2) + param_4;
  if (lbl_83232460 ==
      (((int)lbl_83232460 >> 3) + (uint)((int)lbl_83232460 < 0 && (lbl_83232460 & 7) != 0)) * 8) {
    dataCacheBlockTouch(param_4 + 0x80);
    dataCacheBlockTouch(uVar9 + 0x80 + param_4);
    dataCacheBlockTouch((uVar9 + 0x40) * 2 + param_4);
    dataCacheBlockTouch(uVar9 * 3 + 0x80 + param_4);
    dataCacheBlockTouch((uVar9 + 0x20) * 4 + param_4);
    dataCacheBlockTouch(uVar9 * 5 + 0x80 + param_4);
    dataCacheBlockTouch(uVar9 * 6 + 0x80 + param_4);
    dataCacheBlockTouch(uVar9 * 7 + 0x80 + param_4);
    lbl_83232460 = 0;
  }
  dataCacheBlockTouch((uVar9 + 8) * 8 + param_4);
  dataCacheBlockTouch(uVar9 * 9 + 0x40 + param_4);
  dataCacheBlockTouch(uVar9 * 10 + 0x40 + param_4);
  dataCacheBlockTouch(uVar9 * 0xb + 0x40 + param_4);
  dataCacheBlockTouch(uVar9 * 0xc + 0x40 + param_4);
  dataCacheBlockTouch(uVar9 * 0xd + 0x40 + param_4);
  dataCacheBlockTouch(uVar9 * 0xe + 0x40 + param_4);
  dataCacheBlockTouch(uVar9 * 0xf + 0x40 + param_4);
  uVar1 = uVar1 & 3;
  lbl_83232460 = lbl_83232460 + 1;
  iVar3 = (**(code **)(((uVar2 & 3) * 4 + uVar1 + 0xf1) * 4 + param_1))
                    (param_4,uVar9,param_7,uVar9,param_1,uVar2 & 3,uVar1,1);
  if (iVar3 != 0) {
    fn_82CC4918(param_4,uVar9,param_7,uVar9,uVar2 & 3,uVar1,*(undefined1 *)(param_1 + 0x23),1);
  }
  uVar9 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  lVar4 = (longlong)((int)uVar7 >> 2) * (longlong)(int)(uint)*(ushort *)(param_1 + 0x4c) +
          (longlong)((int)uVar8 >> 2);
  param_5 = lVar4 + param_5;
  lVar4 = lVar4 + param_6;
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 4) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 0xf) != 0)) * 0x10
     ) {
    dataCacheBlockTouch(param_5 + 0x80);
    dataCacheBlockTouch(uVar9 + 0x80 + param_5);
    dataCacheBlockTouch((uVar9 + 0x40) * 2 + param_5);
    dataCacheBlockTouch(uVar9 * 3 + 0x80 + param_5);
    dataCacheBlockTouch((uVar9 + 0x20) * 4 + param_5);
    dataCacheBlockTouch(uVar9 * 5 + 0x80 + param_5);
    dataCacheBlockTouch(uVar9 * 6 + 0x80 + param_5);
    dataCacheBlockTouch(uVar9 * 7 + 0x80 + param_5);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  uVar7 = uVar7 & 3;
  (**(code **)(((uVar8 & 3) * 4 + uVar7 + 0x101) * 4 + param_1))
            (param_5,uVar9,param_8,uVar9,uVar8 & 3,uVar7,*(undefined1 *)(param_1 + 0x23),1);
  uVar9 = (ulonglong)*(ushort *)(param_1 + 0x4c);
  if (lbl_83232464 ==
      (((int)lbl_83232464 >> 4) + (uint)((int)lbl_83232464 < 0 && (lbl_83232464 & 0xf) != 0)) * 0x10
     ) {
    dataCacheBlockTouch(lVar4 + 0x80);
    dataCacheBlockTouch(uVar9 + 0x80 + lVar4);
    dataCacheBlockTouch((uVar9 + 0x40) * 2 + lVar4);
    dataCacheBlockTouch(uVar9 * 3 + 0x80 + lVar4);
    dataCacheBlockTouch((uVar9 + 0x20) * 4 + lVar4);
    dataCacheBlockTouch(uVar9 * 5 + 0x80 + lVar4);
    dataCacheBlockTouch(uVar9 * 6 + 0x80 + lVar4);
    dataCacheBlockTouch(uVar9 * 7 + 0x80 + lVar4);
    lbl_83232464 = 0;
  }
  lbl_83232464 = lbl_83232464 + 1;
  (**(code **)(((uVar8 & 3) * 4 + uVar7 + 0x101) * 4 + param_1))
            (lVar4,uVar9,in_stack_00000054,uVar9,uVar8 & 3,uVar7,*(undefined1 *)(param_1 + 0x23),1);
  return;
}
