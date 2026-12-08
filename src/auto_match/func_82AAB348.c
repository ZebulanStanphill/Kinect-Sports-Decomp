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

extern int fn_82AAA9E0();
extern void fn_82AAB000();
extern void fn_82AAB1D8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_15 */

void fn_82AAB348(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                undefined8 param_7,uint param_8)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  uint in_stack_00000054;
  uint *in_stack_0000005c;
  undefined4 in_stack_00000064;
  
  uVar1 = *(ushort *)(param_1 + 0x34);
  uVar9 = ((int)param_4 >> 2) + (uint)((int)param_4 < 0 && (param_4 & 3) != 0);
  param_8 = -((int)param_8 >> 0x1f) - 1U & param_8;
  uVar12 = (longlong)((int)param_5 >> 2) + (ulonglong)((int)param_5 < 0 && (param_5 & 3) != 0);
  if (0xe < (int)param_8) {
    param_8 = 0xe;
  }
  in_stack_00000054 = -((int)in_stack_00000054 >> 0x1f) - 1U & in_stack_00000054;
  if (0xe < (int)in_stack_00000054) {
    in_stack_00000054 = 0xe;
  }
  iVar13 = (int)uVar12;
  if (*(int *)(param_3 + 0x10) != 0) {
    uVar11 = *in_stack_0000005c;
    uVar8 = iVar13 * (uint)uVar1;
    uVar7 = in_stack_0000005c[2];
    lVar14 = (longlong)((int)uVar9 >> 2) + (ulonglong)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    lVar10 = (longlong)(iVar13 >> 2) + (ulonglong)(iVar13 < 0 && (uVar12 & 3) != 0);
    iVar2 = ((int)uVar8 >> 2) + (uint)((int)uVar8 < 0 && (uVar8 & 3) != 0);
    if (0 < lVar14) {
      lVar6 = lVar14;
      do {
        if (0 < iVar2) {
          piVar4 = (int *)(uVar7 - 4);
          piVar5 = (int *)(uVar11 - 0x10);
          iVar3 = iVar2;
          do {
            piVar5 = piVar5 + 4;
            piVar4 = piVar4 + 1;
            *piVar4 = *piVar5 + 2 >> 2;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        lVar6 = lVar6 + -1;
        uVar11 = uVar8 * 0x10 + uVar11;
        uVar7 = iVar2 * 4 + uVar7;
      } while (lVar6 != 0);
    }
    iVar2 = (int)lVar14;
    iVar3 = (int)lVar10;
    fn_82AAB1D8(iVar2,iVar3,(uint)uVar1,(void *)in_stack_0000005c[2],in_stack_00000054);
    lVar14 = 0;
    if (0 < iVar2) {
      lVar6 = 0;
      do {
        fn_82AAA9E0(param_1,*(undefined4 *)(param_2 + 0x10),param_7,
                    lVar14 - ((longlong)((int)param_6 >> 4) +
                             (ulonglong)((int)param_6 < 0 && (param_6 & 0xf) != 0)),lVar10,
                    lVar6 + (ulonglong)in_stack_0000005c[2],in_stack_00000064,4);
        lVar14 = lVar14 + 1;
        lVar6 = ((longlong)iVar3 * (longlong)(int)(uint)uVar1 & 0x3fffffffU) * 4 + lVar6;
      } while ((int)lVar14 < iVar2);
    }
  }
  uVar11 = (uint)uVar1;
  if (*(int *)(param_3 + 0xc) != 0) {
    memcpy(in_stack_0000005c[1],*in_stack_0000005c,
           ((longlong)(int)(iVar13 * uVar9) * (longlong)(int)uVar11 & 0x3fffffffU) << 2);
    fn_82AAB000(uVar9,iVar13,(uint)uVar1,(void *)in_stack_0000005c[1],1);
    iVar2 = 0;
    if (0 < (int)uVar9) {
      lVar10 = 0;
      do {
        uVar7 = iVar2 - (((int)param_6 >> 2) + (uint)((int)param_6 < 0 && (param_6 & 3) != 0));
        fn_82AAA9E0(param_1,*(undefined4 *)(param_2 + 0xc),param_7,
                    (longlong)((int)uVar7 >> 1) + (ulonglong)((int)uVar7 < 0 && (uVar7 & 1) != 0),
                    uVar12,(ulonglong)in_stack_0000005c[1] + lVar10,in_stack_00000064,3);
        iVar2 = iVar2 + 2;
        lVar10 = ((longlong)iVar13 * (longlong)(int)uVar11 & 0x1fffffffU) * 8 + lVar10;
      } while (iVar2 < (int)uVar9);
    }
  }
  if (*(int *)(param_3 + 8) != 0) {
    fn_82AAB000(uVar9,iVar13,(uint)uVar1,(void *)*in_stack_0000005c,0);
    fn_82AAB1D8(uVar9,iVar13,(uint)uVar1,(void *)*in_stack_0000005c,param_8);
    lVar10 = 0;
    if (0 < (int)uVar9) {
      lVar14 = 0;
      do {
        fn_82AAA9E0(param_1,*(undefined4 *)(param_2 + 8),param_7,
                    lVar10 - ((longlong)((int)param_6 >> 2) +
                             (ulonglong)((int)param_6 < 0 && (param_6 & 3) != 0)),uVar12,
                    lVar14 + (ulonglong)*in_stack_0000005c,in_stack_00000064,2);
        lVar10 = lVar10 + 1;
        lVar14 = ((longlong)iVar13 * (longlong)(int)uVar11 & 0x3fffffffU) * 4 + lVar14;
      } while ((int)lVar10 < (int)uVar9);
    }
  }
  return;
}
