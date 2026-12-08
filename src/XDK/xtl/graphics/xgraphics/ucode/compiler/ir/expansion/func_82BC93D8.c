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

extern unsigned int DAT_820e4f5c;
extern unsigned int DAT_820e4f60;
extern unsigned int DAT_820e4f64;
extern int fn_82AB15D0();
extern int fn_82BA0C40();
extern int fn_82BC24F0();
extern unsigned char fn_82BC2580();
extern void fn_82BC5538();
extern void fn_82BC6E18();
extern int fn_82BC90F0();
extern unsigned int lbl_820E4F58;

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fn_82BC93D8(ulonglong param_1,int param_2,int param_3,int param_4,int param_5,void *param_6,
                int param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  void *pvVar6;
  uchar uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  void *in_stack_00000054;
  undefined4 in_stack_0000005c;
  undefined1 in_stack_00000067;
  int in_stack_0000006c;
  int in_stack_00000074;
  uint auStack_70 [5];
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  
  param_2 = param_2 * 0x10;
  uStack_5c = *(uint *)(&DAT_820e4f5c + param_2);
  uStack_58 = *(uint *)(&DAT_820e4f60 + param_2);
  uStack_54 = *(undefined4 *)(&DAT_820e4f64 + param_2);
  iVar4 = (int)param_1;
  if ((param_3 == 0) && ((uStack_5c & 0x80000000) != 0)) {
    puVar12 = *(uint **)(((uStack_58 >> 0x1d) * 6 + (*(uint *)(&lbl_820E4F58 + param_2) >> 0x1d)) *
                         4 + param_4);
    uVar1 = *puVar12;
    uVar2 = *(undefined4 *)((uVar1 >> 0xd & 0x1f8) + *(int *)(iVar4 + 0x5c) + 4);
    *(int *)((int)param_6 + 0x38) = (int)(short)uVar1;
    *(undefined4 *)((int)param_6 + 0x50) = uVar2;
    fn_82BC90F0(param_1,in_stack_0000005c,param_8,puVar12,0,param_6,in_stack_00000067);
  }
  else {
    uVar1 = *(uint *)(&lbl_820E4F58 + param_2) >> 0x1d;
    iVar10 = ((uStack_58 >> 0x1d) * 6 + uVar1) * 4;
    if ((uStack_5c & 0x80000000) == 0) {
      puVar12 = *(uint **)(iVar10 + param_5);
      puVar8 = puVar12;
    }
    else {
      puVar8 = *(uint **)(iVar10 + param_4);
      puVar12 = auStack_70;
      auStack_70[0] =
           (uint)(ushort)*puVar8 | auStack_70[0] & 0xff400000 | *puVar8 & 0x3f0000 |
           *puVar8 & 0x800000;
      puVar8 = (uint *)0x0;
    }
    uVar3 = *puVar12;
    iVar9 = 0;
    bVar5 = (uVar3 >> 0x17 & 1) != 0;
    uVar13 = uVar3 >> 0x10 & 0x3f;
    iVar10 = (int)(short)uVar3;
    if (bVar5) {
      iVar9 = *(int *)((uVar1 + param_7) * 4 + in_stack_0000006c) + (uStack_58 >> 0x1d);
    }
    if (((uStack_5c & 0x40000000) == 0) && (uVar13 == 1)) {
      iVar11 = *(int *)(*(int *)(iVar4 + 0xc) + 0x5e4) + -1;
      *(int *)(*(int *)(iVar4 + 0xc) + 0x5e4) = iVar11;
      pvVar6 = (void *)fn_82BC24F0(0x31,*(undefined4 *)(iVar4 + 0xc));
      *(int *)((int)pvVar6 + 0x38) = iVar11;
      *(undefined4 *)((int)pvVar6 + 0x50) = 0;
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0xc);
      *(int *)((int)pvVar6 + 0x3c) = iVar10;
      *(undefined4 *)((int)pvVar6 + 0x54) = uVar2;
      if (bVar5) {
        *(int *)((int)pvVar6 + 0xcc) = iVar9;
        *puVar12 = *puVar12 & 0xff7fffff;
      }
      fn_82BC6E18(param_1,in_stack_00000054,puVar12,param_3,pvVar6);
      fn_82BA0C40(param_1,pvVar6);
      fn_82BC5538(in_stack_00000074,(int)pvVar6);
      uVar7 = fn_82BC2580(pvVar6);
      if (uVar7 == '\0') {
        fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820dece8,0xffffffff820e74a8,0x4ed);
      }
      uVar13 = 4;
      *puVar12 = *puVar12 & 0xff3fffff;
      *(short *)((int)puVar12 + 2) = (short)iVar11;
      *puVar12 = *puVar12 & 0xffc0ffff | 0x40000;
      iVar10 = iVar11;
    }
    else {
      fn_82BC6E18(param_1,in_stack_00000054,puVar8,param_3,param_6);
    }
    *(int *)((param_3 + 0x32) * 4 + (int)param_6) = iVar9;
    uVar2 = *(undefined4 *)(uVar13 * 8 + *(int *)(iVar4 + 0x5c) + 4);
    *(int *)((param_3 + 0xe) * 4 + (int)param_6) = iVar10;
    *(undefined4 *)((param_3 + 0x14) * 4 + (int)param_6) = uVar2;
  }
  return;
}
