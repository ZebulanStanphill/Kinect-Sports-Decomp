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

extern void fn_82CD5D00();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82CD6A78(int param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
                int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  int iStack00000014;
  void *pvStack0000001c;
  int iStack00000044;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  uint in_stack_00000064;
  uint in_stack_0000006c;
  int in_stack_0000007c;
  int in_stack_00000084;
  int in_stack_ffffff08;
  int iStack_a0;
  
  uVar8 = in_stack_00000064;
  if ((in_stack_00000064 ^ (int)in_stack_00000064 >> 0x1f) - ((int)in_stack_00000064 >> 0x1f) != 1)
  {
    uVar8 = (int)in_stack_00000064 >> 1;
  }
  uVar17 = in_stack_0000006c;
  if ((in_stack_0000006c ^ (int)in_stack_0000006c >> 0x1f) - ((int)in_stack_0000006c >> 0x1f) != 1)
  {
    uVar17 = (int)in_stack_0000006c >> 1;
  }
  lVar11 = ((ulonglong)param_5 & 0xffff) * 0x10000;
  iVar7 = (int)lVar11;
  lVar14 = ((ulonglong)param_6 & 0xffff) * 0x10000;
  uVar5 = lVar11 - 0x10000;
  uVar21 = lVar14 - 0x10000;
  uVar18 = (ulonglong)in_stack_00000054 - 1;
  uVar9 = (ulonglong)in_stack_0000005c - 1;
  uVar1 = (int)uVar5 / (int)uVar18;
  trapWord(6,uVar18,0);
  trapWord(5,uVar18 & ~(((uVar5 & 0x7fffffff) << 1 | (uVar5 & 0xffffffff) >> 0x1f) - 1),0xffff);
  uVar2 = (int)uVar21 / (int)uVar9;
  trapWord(6,uVar9,0);
  trapWord(5,uVar9 & ~(((uVar21 & 0x7fffffff) << 1 | (uVar21 & 0xffffffff) >> 0x1f) - 1),0xffff);
  iStack00000014 = param_1;
  pvStack0000001c = param_2;
  iStack00000044 = param_7;
  if (((in_stack_0000007c + 1U & 3) == 0) &&
     ((((int)in_stack_00000054 >> 1) +
       (uint)((int)in_stack_00000054 < 0 && (in_stack_00000054 & 1) != 0) & 3) == 0)) {
    iVar16 = uVar2 << 1;
    iVar7 = uVar1 << 1;
    fn_82CD5D00((void *)(in_stack_0000007c + -3),param_3,param_8,uVar8,param_5,param_6,iVar7,iVar16,
                in_stack_ffffff08);
    fn_82CD5D00((void *)(in_stack_00000084 + -3),param_4,param_8,uVar8,param_5,param_6,iVar7,iVar16,
                in_stack_ffffff08);
    iVar7 = iStack_a0;
  }
  else {
    iStack_a0 = (int)lVar14;
    iVar20 = 0x8000;
    iVar16 = ((int)uVar2 >> 4) + (uint)((int)uVar2 < 0 && (uVar2 & 0xf) != 0) + iStack_a0 + -0x8000;
    if (0x7fff < iVar16) {
      iVar13 = 0;
      iVar19 = ((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0) + iVar7 + -0x8000;
      do {
        iVar15 = 0;
        iVar12 = 0x8000;
        if (0x7fff < iVar19) {
          iVar6 = (iVar20 >> 0x11) * param_8;
          iVar10 = iVar13;
          do {
            iVar4 = iVar12 >> 0x11;
            iVar12 = uVar1 * 2 + iVar12;
            uVar3 = *(undefined1 *)((int)param_4 + iVar4 + iVar6);
            *(undefined1 *)(iVar10 + in_stack_0000007c) =
                 *(undefined1 *)(iVar6 + iVar4 + (int)param_3);
            *(undefined1 *)(iVar13 + in_stack_00000084 + iVar15) = uVar3;
            iVar15 = iVar15 + uVar17;
            iVar10 = iVar13 + iVar15;
          } while (iVar12 <= iVar19);
        }
        iVar20 = uVar2 * 2 + iVar20;
        iVar13 = iVar13 + uVar8;
      } while (iVar20 <= iVar16);
    }
  }
  if (((param_1 + 1U & 3) == 0) && ((in_stack_00000054 & 3) == 0)) {
    fn_82CD5D00((void *)(param_1 + -3),pvStack0000001c,iStack00000044,in_stack_00000064,param_5,
                param_6,uVar1,uVar2,in_stack_ffffff08);
    return;
  }
  iVar16 = 0x8000;
  iVar20 = ((int)uVar2 >> 4) + (uint)((int)uVar2 < 0 && (uVar2 & 0xf) != 0) + iStack_a0 + -0x8000;
  if (0x7fff < iVar20) {
    iVar7 = ((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0) + iVar7 + -0x8000;
    do {
      iVar13 = 0;
      iVar19 = 0x8000;
      if (0x7fff < iVar7) {
        do {
          iVar12 = iVar19 >> 0x10;
          iVar19 = iVar19 + uVar1;
          uVar3 = *(undefined1 *)
                   ((int)pvStack0000001c + iVar12 + ((int)(iVar16 + uVar2) >> 0x10) * iStack00000044
                   );
          *(undefined1 *)(param_1 + iVar13) =
               *(undefined1 *)((int)pvStack0000001c + iVar12 + (iVar16 >> 0x10) * iStack00000044);
          *(undefined1 *)(param_1 + in_stack_00000064 + iVar13) = uVar3;
          iVar13 = iVar13 + in_stack_0000006c;
        } while (iVar19 <= iVar7);
      }
      iVar16 = uVar2 * 2 + iVar16;
      param_1 = in_stack_00000064 * 2 + param_1;
    } while (iVar16 <= iVar20);
  }
  return;
}
