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
extern int fn_82EAA320();
extern void fn_82F26F98();
extern unsigned int lbl_831898B8;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82EC4410(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                ,void *param_6,void *param_7,undefined4 param_8)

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
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  undefined4 uStack0000002c;
  uint uStack00000034;
  void *pvStack0000003c;
  void *pvStack00000044;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000054;
  undefined4 in_stack_0000005c;
  int *in_stack_00000064;
  int in_stack_0000006c;
  int in_stack_00000074;
  int in_stack_0000007c;
  int in_stack_00000084;
  int in_stack_0000008c;
  void *in_stack_00000094;
  int in_stack_0000009c;
  int in_stack_000000a4;
  undefined4 *in_stack_000000ac;
  int *in_stack_000000b4;
  int *in_stack_000000bc;
  int *in_stack_000000c4;
  int iStack_d0;
  int iStack_cc;
  code *pcStack_c8;
  uint auStack_c0 [4];
  uint auStack_b0 [6];
  
  iVar12 = 0;
  iVar11 = 0;
  lVar9 = 4;
  pcStack_c8 = (code *)in_stack_000000ac[3];
  pcVar1 = (code *)*in_stack_000000ac;
  piVar13 = in_stack_00000064;
  uStack0000001c = param_2;
  uStack00000024 = param_3;
  uStack0000002c = param_4;
  uStack00000034 = param_5;
  pvStack0000003c = param_6;
  pvStack00000044 = param_7;
  uStack0000004c = param_8;
  do {
    uVar15 = *piVar13 + in_stack_0000006c;
    uVar14 = piVar13[1] + in_stack_00000074;
    if (((int)uVar15 < *(int *)((int)param_1 + 0xa2c)) &&
       (-*(int *)((int)param_1 + 0xa2c) <= (int)uVar15)) {
      if (((int)uVar14 < *(int *)((int)param_1 + 0xa30)) &&
         (-*(int *)((int)param_1 + 0xa30) <= (int)uVar14)) {
        if (in_stack_0000009c == 1) {
          (**(code **)((int)param_1 + 0x9b8))();
        }
        else {
          (**(code **)((int)param_1 + 0x9c0))
                    ((longlong)((int)uVar14 >> 2) * (longlong)*(int *)((int)param_1 + 0x564) +
                     (longlong)((int)uVar15 >> 2) + (ulonglong)uStack00000034,
                     *(int *)((int)param_1 + 0x564),in_stack_00000094,0x10,uVar15 & 3,uVar14 & 3,
                     in_stack_0000009c,*(undefined4 *)((int)param_1 + 0x618));
        }
        (**(code **)((int)param_1 + 0xb1c))
                  (in_stack_00000094,0x10,uStack0000004c,0x10,in_stack_00000094,0x10,0x10,0x10);
        iVar4 = (*pcStack_c8)(uStack0000001c,0x10,in_stack_00000094,0x10,0x10);
        auStack_c0[0] = uVar14;
        auStack_b0[0] = uVar15;
        fn_82EAA320(param_1,auStack_b0,auStack_c0,&iStack_cc,&iStack_d0,1);
        iVar10 = iStack_cc;
        iVar6 = iStack_d0;
        if ((*(uint *)((int)param_1 + 0x6dc4) & 1) != 0) {
          fn_82F26F98(param_1,pvStack0000003c,*(int *)((int)param_1 + 0x568),in_stack_00000094,8,
                      iStack_cc,iStack_d0,0);
          (**(code **)((int)param_1 + 0xb1c))
                    (in_stack_00000094,8,in_stack_00000054,8,in_stack_00000094,8,8,8);
          iVar5 = (*pcVar1)(uStack00000024,8,in_stack_00000094,8);
          iVar4 = iVar5 + iVar4;
        }
        if ((*(uint *)((int)param_1 + 0x6dc4) & 2) != 0) {
          fn_82F26F98(param_1,pvStack00000044,*(int *)((int)param_1 + 0x568),in_stack_00000094,8,
                      iVar10,iVar6,0);
          (**(code **)((int)param_1 + 0xb1c))
                    (in_stack_00000094,8,in_stack_0000005c,8,in_stack_00000094,8,8,8);
          iVar6 = (*pcVar1)(uStack0000002c,8,in_stack_00000094,8);
          iVar4 = iVar6 + iVar4;
        }
        iVar6 = fn_82E9AB00(param_1,uVar15 - in_stack_00000084,uVar14 - in_stack_0000008c,
                            in_stack_000000a4);
        if (iVar6 + iVar4 < in_stack_0000007c) {
          iVar12 = *piVar13;
          iVar11 = piVar13[1];
          in_stack_0000007c = iVar6 + iVar4;
        }
      }
    }
    lVar9 = lVar9 + -1;
    piVar13 = piVar13 + 2;
  } while (lVar9 != 0);
  in_stack_00000064 = in_stack_00000064 + 8;
  iVar10 = 0;
  iVar6 = 0;
  lVar9 = 4;
  do {
    uVar15 = *in_stack_00000064 + iVar12 + in_stack_0000006c;
    uVar14 = in_stack_00000064[1] + iVar11 + in_stack_00000074;
    if (((int)uVar15 < *(int *)((int)param_1 + 0xa2c)) &&
       (-*(int *)((int)param_1 + 0xa2c) <= (int)uVar15)) {
      if (((int)uVar14 < *(int *)((int)param_1 + 0xa30)) &&
         (-*(int *)((int)param_1 + 0xa30) <= (int)uVar14)) {
        if (in_stack_0000009c == 1) {
          (**(code **)((int)param_1 + 0x9b8))();
        }
        else {
          (**(code **)((int)param_1 + 0x9c0))
                    ((longlong)((int)uVar14 >> 2) * (longlong)*(int *)((int)param_1 + 0x564) +
                     (longlong)((int)uVar15 >> 2) + (ulonglong)uStack00000034,
                     *(int *)((int)param_1 + 0x564),in_stack_00000094,0x10,uVar15 & 3,uVar14 & 3,
                     in_stack_0000009c,*(undefined4 *)((int)param_1 + 0x618));
        }
        (**(code **)((int)param_1 + 0xb1c))
                  (in_stack_00000094,0x10,uStack0000004c,0x10,in_stack_00000094,0x10,0x10,0x10);
        iVar7 = (*pcStack_c8)(uStack0000001c,0x10,in_stack_00000094,0x10,0x10);
        auStack_c0[0] = uVar14;
        auStack_b0[0] = uVar15;
        fn_82EAA320(param_1,auStack_b0,auStack_c0,&iStack_cc,&iStack_d0,1);
        iVar5 = iStack_cc;
        iVar4 = iStack_d0;
        if ((*(uint *)((int)param_1 + 0x6dc4) & 1) != 0) {
          fn_82F26F98(param_1,pvStack0000003c,*(int *)((int)param_1 + 0x568),in_stack_00000094,8,
                      iStack_cc,iStack_d0,0);
          (**(code **)((int)param_1 + 0xb1c))
                    (in_stack_00000094,8,in_stack_00000054,8,in_stack_00000094,8,8,8);
          iVar8 = (*pcVar1)(uStack00000024,8,in_stack_00000094,8);
          iVar7 = iVar8 + iVar7;
        }
        if ((*(uint *)((int)param_1 + 0x6dc4) & 2) != 0) {
          fn_82F26F98(param_1,pvStack00000044,*(int *)((int)param_1 + 0x568),in_stack_00000094,8,
                      iVar5,iVar4,0);
          (**(code **)((int)param_1 + 0xb1c))
                    (in_stack_00000094,8,in_stack_0000005c,8,in_stack_00000094,8,8,8);
          iVar4 = (*pcVar1)(uStack0000002c,8,in_stack_00000094,8);
          iVar7 = iVar4 + iVar7;
        }
        uVar2 = (int)(uVar15 - in_stack_00000084) >> 0x1f;
        uVar3 = (int)(uVar14 - in_stack_0000008c) >> 0x1f;
        iVar5 = (uVar15 - in_stack_00000084 ^ uVar2) - uVar2;
        iVar4 = (uVar14 - in_stack_0000008c ^ uVar3) - uVar3;
        if ((iVar5 < 0x9f) && (iVar4 < 0x9f)) {
          iVar4 = *(int *)((&lbl_831898B8)[iVar4] * 4 + in_stack_000000a4) +
                  *(int *)((&lbl_831898B8)[iVar5] * 4 + in_stack_000000a4);
        }
        else {
          iVar4 = *(int *)(in_stack_000000a4 + 0x14) << 1;
        }
        if (iVar4 + iVar7 < in_stack_0000007c) {
          iVar6 = *in_stack_00000064;
          iVar10 = in_stack_00000064[1];
          in_stack_0000007c = iVar4 + iVar7;
        }
      }
    }
    lVar9 = lVar9 + -1;
    in_stack_00000064 = in_stack_00000064 + 2;
  } while (lVar9 != 0);
  *in_stack_000000b4 = iVar6 + iVar12 + in_stack_0000006c;
  *in_stack_000000bc = iVar10 + iVar11 + in_stack_00000074;
  *in_stack_000000c4 = in_stack_0000007c;
  return;
}
