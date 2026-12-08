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

extern int fn_82E9AB00();
extern unsigned int lbl_831898B8;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82E9E258(int param_1,undefined8 param_2,uint param_3,undefined8 param_4,int *param_5,
                int param_6,int param_7,int param_8)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uStack00000024;
  int in_stack_00000054;
  int in_stack_0000005c;
  undefined4 in_stack_00000064;
  int in_stack_0000006c;
  int in_stack_00000074;
  int in_stack_0000007c;
  int *in_stack_00000084;
  int *in_stack_0000008c;
  int *in_stack_00000094;
  
  pcVar1 = *(code **)(in_stack_0000007c + 0xc);
  iVar11 = 0;
  iVar10 = 0;
  lVar9 = 4;
  piVar12 = param_5;
  uStack00000024 = param_3;
  do {
    uVar14 = *piVar12 + param_6;
    uVar13 = piVar12[1] + param_7;
    if (((int)uVar14 < *(int *)(param_1 + 0xa2c)) && (-*(int *)(param_1 + 0xa2c) <= (int)uVar14)) {
      if (((int)uVar13 < *(int *)(param_1 + 0xa30)) && (-*(int *)(param_1 + 0xa30) <= (int)uVar13))
      {
        if (in_stack_0000006c == 1) {
          (**(code **)(param_1 + 0x9b8))();
        }
        else {
          (**(code **)(param_1 + 0x9c0))
                    ((longlong)((int)uVar13 >> 2) * (longlong)*(int *)(param_1 + 0x564) +
                     (longlong)((int)uVar14 >> 2) + (ulonglong)uStack00000024,
                     *(int *)(param_1 + 0x564),in_stack_00000064,0x10,uVar14 & 3,uVar13 & 3,
                     in_stack_0000006c,*(undefined4 *)(param_1 + 0x618));
        }
        (**(code **)(param_1 + 0xb1c))
                  (in_stack_00000064,0x10,param_4,0x10,in_stack_00000064,0x10,0x10,0x10);
        iVar4 = (*pcVar1)(param_2,0x10,in_stack_00000064,0x10,0x10);
        iVar5 = fn_82E9AB00(param_1,uVar14 - in_stack_00000054,uVar13 - in_stack_0000005c,
                            in_stack_00000074);
        if (iVar5 + iVar4 < param_8) {
          iVar11 = *piVar12;
          iVar10 = piVar12[1];
          param_8 = iVar5 + iVar4;
        }
      }
    }
    lVar9 = lVar9 + -1;
    piVar12 = piVar12 + 2;
  } while (lVar9 != 0);
  param_5 = param_5 + 8;
  iVar5 = 0;
  iVar4 = 0;
  lVar9 = 4;
  do {
    uVar14 = *param_5 + iVar11 + param_6;
    uVar13 = param_5[1] + iVar10 + param_7;
    if (((int)uVar14 < *(int *)(param_1 + 0xa2c)) && (-*(int *)(param_1 + 0xa2c) <= (int)uVar14)) {
      if (((int)uVar13 < *(int *)(param_1 + 0xa30)) && (-*(int *)(param_1 + 0xa30) <= (int)uVar13))
      {
        if (in_stack_0000006c == 1) {
          (**(code **)(param_1 + 0x9b8))();
        }
        else {
          (**(code **)(param_1 + 0x9c0))
                    ((longlong)((int)uVar13 >> 2) * (longlong)*(int *)(param_1 + 0x564) +
                     (longlong)((int)uVar14 >> 2) + (ulonglong)uStack00000024,
                     *(int *)(param_1 + 0x564),in_stack_00000064,0x10,uVar14 & 3,uVar13 & 3,
                     in_stack_0000006c,*(undefined4 *)(param_1 + 0x618));
        }
        (**(code **)(param_1 + 0xb1c))
                  (in_stack_00000064,0x10,param_4,0x10,in_stack_00000064,0x10,0x10,0x10);
        iVar6 = (*pcVar1)(param_2,0x10,in_stack_00000064,0x10,0x10);
        uVar2 = (int)(uVar14 - in_stack_00000054) >> 0x1f;
        uVar3 = (int)(uVar13 - in_stack_0000005c) >> 0x1f;
        iVar8 = (uVar14 - in_stack_00000054 ^ uVar2) - uVar2;
        iVar7 = (uVar13 - in_stack_0000005c ^ uVar3) - uVar3;
        if ((iVar8 < 0x9f) && (iVar7 < 0x9f)) {
          iVar7 = *(int *)((&lbl_831898B8)[iVar7] * 4 + in_stack_00000074) +
                  *(int *)((&lbl_831898B8)[iVar8] * 4 + in_stack_00000074);
        }
        else {
          iVar7 = *(int *)(in_stack_00000074 + 0x14) << 1;
        }
        if (iVar7 + iVar6 < param_8) {
          iVar4 = *param_5;
          iVar5 = param_5[1];
          param_8 = iVar7 + iVar6;
        }
      }
    }
    lVar9 = lVar9 + -1;
    param_5 = param_5 + 2;
  } while (lVar9 != 0);
  *in_stack_00000084 = iVar4 + iVar11 + param_6;
  *in_stack_0000008c = iVar5 + iVar10 + param_7;
  *in_stack_00000094 = param_8;
  return;
}
