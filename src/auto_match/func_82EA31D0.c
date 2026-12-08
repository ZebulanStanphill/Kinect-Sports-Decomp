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

extern unsigned int lbl_831898B8;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82EA31D0(int param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                undefined8 param_5,int param_6,longlong param_7,longlong param_8)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int in_stack_00000054;
  int in_stack_0000005c;
  undefined4 in_stack_0000006c;
  uint in_stack_00000084;
  uint in_stack_0000008c;
  int in_stack_00000094;
  int in_stack_0000009c;
  undefined4 *in_stack_000000a4;
  undefined4 *in_stack_000000ac;
  int *in_stack_000000b4;
  
  uVar17 = (ulonglong)in_stack_00000084;
  uVar8 = -(ulonglong)(param_7 != 0) & 0xfffffffffffffffd;
  pcVar1 = *(code **)(in_stack_0000009c + 0xc);
  uVar5 = -(uint)(param_8 != 0) & 3;
  uVar15 = 0;
  uVar13 = 0;
  uVar10 = -(ulonglong)(in_stack_00000054 != 0) & 0xfffffffffffffffd;
  uVar12 = -(uint)(in_stack_0000005c != 0) & 3;
  iVar11 = (int)uVar10;
  if ((int)uVar8 < 0) {
    do {
      uVar2 = *(uint *)(param_1 + 0x564);
      if (iVar11 < 0) {
        uVar6 = (ulonglong)((int)(uVar8 + in_stack_0000008c) >> 0x1f);
        uVar6 = (uVar8 + in_stack_0000008c ^ uVar6) - uVar6;
        uVar18 = uVar10;
        do {
          (**(code **)(param_1 + 0x9b8))
                    ((param_3 - (ulonglong)uVar2) + -1,*(undefined4 *)(param_1 + 0x564),
                     in_stack_0000006c,0x10,uVar18,uVar8,*(undefined4 *)(param_1 + 0x904),
                     *(undefined4 *)(param_1 + 0x618));
          iVar3 = (*pcVar1)(param_2,0x10,in_stack_0000006c,0x10,0x10);
          uVar7 = (ulonglong)((int)(uVar18 + uVar17) >> 0x1f);
          uVar7 = (uVar18 + uVar17 ^ uVar7) - uVar7;
          if (((int)uVar7 < 0x9f) && ((int)uVar6 < 0x9f)) {
            iVar4 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar6 & 0xffffffff) << 2)) * 4 +
                            in_stack_00000094) +
                    *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar7 & 0xffffffff) << 2)) * 4 +
                            in_stack_00000094);
          }
          else {
            iVar4 = *(int *)(in_stack_00000094 + 0x14) << 1;
          }
          if (iVar4 + iVar3 < param_6) {
            uVar13 = uVar8;
            uVar15 = uVar18;
            param_6 = iVar4 + iVar3;
          }
          uVar18 = uVar18 + 1;
        } while ((longlong)uVar18 < 0);
      }
      uVar2 = *(uint *)(param_1 + 0x564);
      uVar6 = 0;
      uVar18 = (ulonglong)((int)(uVar8 + in_stack_0000008c) >> 0x1f);
      uVar18 = (uVar8 + in_stack_0000008c ^ uVar18) - uVar18;
      do {
        (**(code **)(param_1 + 0x9b8))
                  (param_3 - (ulonglong)uVar2,*(undefined4 *)(param_1 + 0x564),in_stack_0000006c,
                   0x10,uVar6,uVar8,*(undefined4 *)(param_1 + 0x904),
                   *(undefined4 *)(param_1 + 0x618));
        iVar3 = (*pcVar1)(param_2,0x10,in_stack_0000006c,0x10,0x10);
        uVar7 = (ulonglong)((int)(uVar6 + uVar17) >> 0x1f);
        uVar7 = (uVar6 + uVar17 ^ uVar7) - uVar7;
        if (((int)uVar7 < 0x9f) && ((int)uVar18 < 0x9f)) {
          iVar4 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar18 & 0xffffffff) << 2)) * 4 +
                          in_stack_00000094) +
                  *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar7 & 0xffffffff) << 2)) * 4 +
                          in_stack_00000094);
        }
        else {
          iVar4 = *(int *)(in_stack_00000094 + 0x14) << 1;
        }
        if (iVar4 + iVar3 < param_6) {
          uVar13 = uVar8;
          uVar15 = uVar6;
          param_6 = iVar4 + iVar3;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= (int)uVar12);
      uVar8 = uVar8 + 1;
    } while ((longlong)uVar8 < 0);
  }
  iVar3 = (int)in_stack_0000008c >> 0x1f;
  if (iVar11 < 0) {
    uVar18 = ((ulonglong)in_stack_0000008c ^ (longlong)iVar3) - (longlong)iVar3;
    uVar8 = uVar10;
    do {
      (**(code **)(param_1 + 0x9b8))
                (param_3 + -1,*(undefined4 *)(param_1 + 0x564),in_stack_0000006c,0x10,uVar8,0,
                 *(undefined4 *)(param_1 + 0x904),*(undefined4 *)(param_1 + 0x618));
      iVar4 = (*pcVar1)(param_2,0x10,in_stack_0000006c,0x10,0x10);
      uVar6 = (ulonglong)((int)(uVar8 + uVar17) >> 0x1f);
      uVar6 = (uVar8 + uVar17 ^ uVar6) - uVar6;
      if (((int)uVar6 < 0x9f) && ((int)uVar18 < 0x9f)) {
        iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar18 & 0xffffffff) << 2)) * 4 +
                        in_stack_00000094) +
                *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar6 & 0xffffffff) << 2)) * 4 +
                        in_stack_00000094);
      }
      else {
        iVar9 = *(int *)(in_stack_00000094 + 0x14) << 1;
      }
      if (iVar9 + iVar4 < param_6) {
        uVar13 = 0;
        uVar15 = uVar8;
        param_6 = iVar9 + iVar4;
      }
      uVar8 = uVar8 + 1;
    } while ((longlong)uVar8 < 0);
  }
  uVar8 = 1;
  if (uVar12 != 0) {
    uVar18 = ((ulonglong)in_stack_0000008c ^ (longlong)iVar3) - (longlong)iVar3;
    do {
      (**(code **)(param_1 + 0x9b8))
                (param_3,*(undefined4 *)(param_1 + 0x564),in_stack_0000006c,0x10,uVar8,0,
                 *(undefined4 *)(param_1 + 0x904),*(undefined4 *)(param_1 + 0x618));
      iVar3 = (*pcVar1)(param_2,0x10,in_stack_0000006c,0x10,0x10);
      uVar6 = (ulonglong)((int)(uVar8 + uVar17) >> 0x1f);
      uVar6 = (uVar8 + uVar17 ^ uVar6) - uVar6;
      if (((int)uVar6 < 0x9f) && ((int)uVar18 < 0x9f)) {
        iVar4 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar18 & 0xffffffff) << 2)) * 4 +
                        in_stack_00000094) +
                *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar6 & 0xffffffff) << 2)) * 4 +
                        in_stack_00000094);
      }
      else {
        iVar4 = *(int *)(in_stack_00000094 + 0x14) << 1;
      }
      if (iVar4 + iVar3 < param_6) {
        uVar13 = 0;
        uVar15 = uVar8;
        param_6 = iVar4 + iVar3;
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 <= (int)uVar12);
  }
  uVar14 = (undefined4)uVar13;
  uVar16 = (undefined4)uVar15;
  uVar8 = 1;
  if (uVar5 != 0) {
    do {
      if (iVar11 < 0) {
        uVar6 = (ulonglong)((int)(uVar8 + in_stack_0000008c) >> 0x1f);
        uVar6 = (uVar8 + in_stack_0000008c ^ uVar6) - uVar6;
        uVar18 = uVar10;
        do {
          (**(code **)(param_1 + 0x9b8))
                    (param_3 + -1,*(undefined4 *)(param_1 + 0x564),in_stack_0000006c,0x10,uVar18,
                     uVar8,*(undefined4 *)(param_1 + 0x904),*(undefined4 *)(param_1 + 0x618));
          iVar3 = (*pcVar1)(param_2,0x10,in_stack_0000006c,0x10,0x10);
          uVar7 = (ulonglong)((int)(uVar18 + uVar17) >> 0x1f);
          uVar7 = (uVar18 + uVar17 ^ uVar7) - uVar7;
          if (((int)uVar7 < 0x9f) && ((int)uVar6 < 0x9f)) {
            iVar4 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar6 & 0xffffffff) << 2)) * 4 +
                            in_stack_00000094) +
                    *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar7 & 0xffffffff) << 2)) * 4 +
                            in_stack_00000094);
          }
          else {
            iVar4 = *(int *)(in_stack_00000094 + 0x14) << 1;
          }
          if (iVar4 + iVar3 < param_6) {
            uVar13 = uVar8;
            uVar15 = uVar18;
            param_6 = iVar4 + iVar3;
          }
          uVar18 = uVar18 + 1;
        } while ((longlong)uVar18 < 0);
      }
      uVar6 = 0;
      uVar18 = (ulonglong)((int)(uVar8 + in_stack_0000008c) >> 0x1f);
      uVar18 = (uVar8 + in_stack_0000008c ^ uVar18) - uVar18;
      do {
        (**(code **)(param_1 + 0x9b8))
                  (param_3,*(undefined4 *)(param_1 + 0x564),in_stack_0000006c,0x10,uVar6,uVar8,
                   *(undefined4 *)(param_1 + 0x904),*(undefined4 *)(param_1 + 0x618));
        iVar3 = (*pcVar1)(param_2,0x10,in_stack_0000006c,0x10,0x10);
        uVar7 = (ulonglong)((int)(uVar6 + uVar17) >> 0x1f);
        uVar7 = (uVar6 + uVar17 ^ uVar7) - uVar7;
        if (((int)uVar7 < 0x9f) && ((int)uVar18 < 0x9f)) {
          iVar4 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar18 & 0xffffffff) << 2)) * 4 +
                          in_stack_00000094) +
                  *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar7 & 0xffffffff) << 2)) * 4 +
                          in_stack_00000094);
        }
        else {
          iVar4 = *(int *)(in_stack_00000094 + 0x14) << 1;
        }
        if (iVar4 + iVar3 < param_6) {
          uVar13 = uVar8;
          uVar15 = uVar6;
          param_6 = iVar4 + iVar3;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= (int)uVar12);
      uVar14 = (undefined4)uVar13;
      uVar16 = (undefined4)uVar15;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 <= (int)uVar5);
  }
  *in_stack_000000a4 = uVar16;
  *in_stack_000000ac = uVar14;
  *in_stack_000000b4 = param_6;
  return;
}
