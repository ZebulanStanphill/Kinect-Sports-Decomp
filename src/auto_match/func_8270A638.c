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

extern void fn_8267BE38();
extern void fn_8270A1E0();
extern void fn_8270A5C8();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Removing unreachable block (ram,0x8270a7bc) */

void fn_8270A638(longlong param_1,ulonglong param_2,ulonglong param_3,uint param_4,longlong param_5,
                ulonglong param_6,uint param_7,uint param_8)

{
  uint uVar1;
  uint *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uStack0000002c;
  uint uStack0000003c;
  uint uStack0000004c;
  int in_stack_00000054;
  int in_stack_0000005c;
  code *in_stack_00000064;
  uint *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  
  uStack0000003c = (uint)param_6;
  puStack_c0 = (uint *)0x0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uVar1 = (uint)param_2;
  uStack0000002c = param_4;
  uStack0000004c = param_8;
  fn_8270A5C8(&puStack_c0,uVar1,0);
  iVar8 = (int)(((ulonglong)param_7 & 0x1ffffff) << 7) / (int)uVar1;
  trapWord(6,param_2,0);
  trapWord(5,param_2 & ~((((ulonglong)param_7 & 0xffffff) << 8 |
                         ((ulonglong)param_7 & 0x1ffffff) >> 0x18) - 1),0xffff);
  fn_8270A1E0(&uStack_b0,iVar8,param_7 * 0x100 + iVar8,uVar1);
  if (0 < (int)uVar1) {
    uVar3 = (ulonglong)uStack_a4;
    uVar5 = iStack_a0 - 0x80;
    uVar13 = param_2;
    puVar2 = puStack_c0;
    do {
      *puVar2 = uVar5;
      uVar3 = uStack_a8 + uVar3;
      uVar5 = uVar5 + iStack_ac;
      if (0 < (longlong)uVar3) {
        uVar5 = uVar5 + 1;
        uVar3 = uVar3 - uStack_b0;
      }
      puVar2 = puVar2 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  iVar6 = (int)param_3;
  iVar8 = (int)(((ulonglong)param_8 & 0x1ffffff) << 7) / iVar6;
  trapWord(6,param_3,0);
  trapWord(5,param_3 & ~((((ulonglong)param_8 & 0xffffff) << 8 |
                         ((ulonglong)param_8 & 0x1ffffff) >> 0x18) - 1),0xffff);
  fn_8270A1E0(&uStack_b0,iVar8,param_8 * 0x100 + iVar8,iVar6);
  if (iVar6 < 1) {
LAB_8270a8e4:
    fn_8267BE38((uint)puStack_c0);
    return;
  }
  lVar7 = (longlong)(int)(param_7 - 1) * (longlong)in_stack_0000005c;
  uVar13 = (ulonglong)uStack_a4;
  iVar8 = iStack_a0;
  do {
    iVar6 = (int)(iVar8 - 0x80U) >> 8;
    uVar5 = iVar8 - 0x80U & 0xff;
    if (-1 < iVar6) {
      param_6 = (longlong)iVar6 * (longlong)in_stack_00000054 + param_6;
    }
    iVar6 = iVar6 + 1;
    if ((int)param_8 <= iVar6) {
      iVar6 = param_8 - 1;
    }
    lVar9 = (longlong)iVar6 * (longlong)in_stack_00000054 + (ulonglong)uStack0000003c;
    uVar3 = 0;
    lVar11 = param_1;
    puVar2 = puStack_c0;
    if (0 < (int)uVar1) {
      do {
        iVar6 = (int)*puVar2 >> 8;
        if ((int)(param_7 - 1) <= iVar6) break;
        lVar4 = (longlong)(iVar6 + 1) * (longlong)in_stack_0000005c;
        (*in_stack_00000064)
                  (lVar11,(longlong)iVar6 * (longlong)in_stack_0000005c + param_6,lVar4 + param_6,
                   (longlong)iVar6 * (longlong)in_stack_0000005c + lVar9,lVar4 + lVar9,
                   *puVar2 & 0xff,uVar5);
        uVar3 = uVar3 + 1;
        lVar11 = lVar11 + param_5;
        puVar2 = puVar2 + 1;
      } while ((int)uVar3 < (int)uVar1);
    }
    lVar4 = lVar7 + param_6;
    lVar9 = lVar7 + lVar9;
    if ((int)uVar3 < (int)uVar1) {
      lVar12 = param_2 - uVar3;
      lVar10 = (uVar3 & 0x3fffffff) * 4 + ZEXT48(puStack_c0) + -4;
      do {
        lVar10 = lVar10 + 4;
        (*in_stack_00000064)(lVar11,lVar4,lVar4,lVar9,lVar9,*(uint *)lVar10 & 0xff,uVar5);
        lVar12 = lVar12 + -1;
        lVar11 = lVar11 + param_5;
      } while (lVar12 != 0);
    }
    uVar13 = uStack_a8 + uVar13;
    iVar8 = iStack_ac + iVar8;
    if (0 < (longlong)uVar13) {
      iVar8 = iVar8 + 1;
      uVar13 = uVar13 - uStack_b0;
    }
    param_3 = param_3 - 1;
    param_1 = param_1 + (ulonglong)uStack0000002c;
    if (param_3 == 0) goto LAB_8270a8e4;
    param_6 = (ulonglong)uStack0000003c;
    param_8 = uStack0000004c;
  } while( true );
}
