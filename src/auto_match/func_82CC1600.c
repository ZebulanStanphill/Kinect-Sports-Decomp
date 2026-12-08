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

extern double fn_82F65D50();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82CC1600(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
                longlong param_6,longlong param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  int iVar11;
  longlong lVar10;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint uStack0000004c;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  uint in_stack_00000064;
  int in_stack_0000006c;
  int in_stack_00000074;
  int iStack_e0;
  
  dVar18 = (double)(longlong)in_stack_0000006c;
  iVar2 = (int)param_1;
  iVar1 = iVar2 >> 1;
  uVar9 = 0;
  dVar13 = (double)(longlong)(param_2 + -1) - (double)(longlong)in_stack_00000074;
  if (0 < param_2) {
    uVar4 = (ulonglong)in_stack_00000054;
    uVar6 = (ulonglong)in_stack_0000005c;
    lVar5 = param_6 - uVar4;
    iStack_e0 = in_stack_00000074 >> 0x1f;
    dVar16 = 3.14159265;
    dVar14 = -dVar18;
    dVar17 = 0.5;
    lVar8 = 0;
    dVar15 = 0.0;
    iVar7 = iStack_e0;
    uStack0000004c = param_8;
    do {
      dVar19 = (double)(longlong)(int)uVar9 - dVar13;
      if (dVar14 <= dVar19) {
        if (dVar19 <= dVar18) {
          dVar12 = fn_82F65D50(dVar19 / dVar18);
          iStack_e0 = (int)((dVar12 * dVar18 - dVar19) + dVar17);
          iVar7 = (int)(((dVar16 - dVar12) * dVar18 - dVar19) + dVar17);
          if ((int)(iVar7 + uVar9) < param_2) {
            iVar11 = 1;
            lVar3 = (longlong)iVar7 * (longlong)iVar2 + lVar8 + param_3;
          }
          else {
            if (param_2 <= (int)(iStack_e0 + uVar9)) goto LAB_82cc16f4;
            if (dVar19 <= dVar15) goto LAB_82cc16dc;
            iVar11 = 1;
            lVar3 = (longlong)iStack_e0 * (longlong)iVar2 + lVar8 + param_3;
          }
        }
        else {
LAB_82cc16f4:
          iVar11 = 2;
          lVar3 = lVar5 + uVar4;
        }
      }
      else {
LAB_82cc16dc:
        iVar11 = 0;
        lVar3 = lVar5 + (param_3 - param_6) + uVar4;
      }
      memcpy(uVar4,lVar3,param_1);
      if ((uVar9 & 1) == 0) {
        lVar3 = (longlong)((int)uVar9 >> 1) * (longlong)iVar1;
        if (iVar11 == 1) {
          iVar11 = iStack_e0;
          if ((int)(iVar7 + uVar9) < param_2) {
            iVar11 = iVar7;
          }
          lVar10 = (longlong)(iVar11 >> 1) * (longlong)iVar1 + lVar3;
          memcpy(lVar3 + uVar6,lVar10 + param_4,iVar1);
          lVar10 = lVar10 + param_5;
        }
        else if (iVar11 == 0) {
          memcpy(lVar3 + uVar6,lVar3 + param_4,iVar1);
          lVar10 = lVar3 + param_5;
        }
        else {
          if (iVar11 != 2) goto LAB_82cc1824;
          memcpy(lVar3 + uVar6,lVar3 + param_7,iVar1);
          lVar10 = lVar3 + (ulonglong)uStack0000004c;
        }
        memcpy(lVar3 + (ulonglong)in_stack_00000064,lVar10,iVar1);
      }
LAB_82cc1824:
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + param_1;
      uVar4 = uVar4 + param_1;
    } while ((int)uVar9 < param_2);
  }
  return;
}
