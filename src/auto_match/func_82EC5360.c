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

extern int fn_82E9AC18();
extern int fn_82E9B140();
extern int fn_82EAA320();
extern int fn_82F26110();
extern void fn_82F26F98();
extern unsigned int lbl_831898B8;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82EC5360(void *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                longlong param_5,void *param_6,void *param_7,longlong param_8)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 uStack00000024;
  undefined4 uStack0000002c;
  void *pvStack0000003c;
  void *pvStack00000044;
  void *in_stack_00000054;
  void *in_stack_0000005c;
  void *in_stack_00000064;
  int in_stack_0000006c;
  int in_stack_00000074;
  int in_stack_0000007c;
  int in_stack_00000084;
  int in_stack_0000008c;
  int in_stack_00000094;
  int in_stack_0000009c;
  int in_stack_000000ac;
  undefined4 *in_stack_000000b4;
  uint *in_stack_000000bc;
  int *in_stack_000000c4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  int iStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint auStack_c0 [4];
  uint auStack_b0 [6];
  
  uVar17 = (ulonglong)*(uint *)((int)param_1 + 0xa2c);
  uVar14 = (ulonglong)*(uint *)((int)param_1 + 0xa30);
  uStack_f0 = *in_stack_000000bc;
  uStack_ec = in_stack_000000bc[1];
  uStack_e8 = in_stack_000000bc[2];
  uStack_e4 = in_stack_000000bc[3];
  uVar20 = ZEXT48(in_stack_00000064);
  pcVar1 = (code *)*in_stack_000000b4;
  lVar19 = uVar20 + 0x100;
  pcVar2 = (code *)in_stack_000000b4[3];
  uVar12 = ((uVar17 - *(uint *)(in_stack_00000094 + 8)) + (ulonglong)uStack_f0 &
           (ulonglong)*(uint *)((int)param_1 + 0xa34)) - uVar17;
  uVar10 = ((uVar14 - *(uint *)(in_stack_00000094 + 0xc)) + (ulonglong)uStack_ec &
           (ulonglong)*(uint *)((int)param_1 + 0xa38)) - uVar14;
  uVar17 = ((uVar17 - *(uint *)(in_stack_0000009c + 8)) + (ulonglong)uStack_e8 &
           (ulonglong)*(uint *)((int)param_1 + 0xa34)) - uVar17;
  uVar14 = ((uVar14 - *(uint *)(in_stack_0000009c + 0xc)) + (ulonglong)uStack_e4 &
           (ulonglong)*(uint *)((int)param_1 + 0xa38)) - uVar14;
  iVar13 = (int)uVar12;
  iVar11 = (int)uVar10;
  iVar7 = (int)uVar17;
  iVar6 = (int)uVar14;
  pvVar8 = (void *)lVar19;
  uStack00000024 = param_3;
  uStack0000002c = param_4;
  pvStack0000003c = param_6;
  pvStack00000044 = param_7;
  if (*(int *)((int)param_1 + 0x6d74) != 0) {
    fn_82F26110(param_1,&uStack_f0,&uStack_ec,in_stack_00000074,in_stack_0000007c);
    lVar9 = (longlong)((int)uStack_ec >> 2) * (longlong)*(int *)((int)param_1 + 0x564) +
            (longlong)((int)uStack_f0 >> 2);
    if (in_stack_0000008c == 1) {
      (**(code **)((int)param_1 + 0x9b8))(lVar9 + param_5);
    }
    else {
      (**(code **)((int)param_1 + 0x9c0))
                (lVar9 + param_5,*(int *)((int)param_1 + 0x564),uVar20,0x10,uStack_f0,uStack_ec,0,
                 *(undefined4 *)((int)param_1 + 0x618));
    }
    fn_82F26110(param_1,&uStack_e8,&uStack_e4,in_stack_00000074,in_stack_0000007c);
    iVar5 = *(int *)((int)param_1 + 0x564);
    if (in_stack_0000008c == 1) {
      (**(code **)((int)param_1 + 0x9b8))
                ((longlong)((int)uStack_e4 >> 2) * (longlong)iVar5 + (longlong)((int)uStack_e8 >> 2)
                 + param_8);
    }
    else {
      (**(code **)((int)param_1 + 0x9c0))
                ((longlong)((int)uStack_e4 >> 2) * (longlong)iVar5 + (longlong)((int)uStack_e8 >> 2)
                 + param_8,iVar5,lVar19,0x10,uStack_e8,uStack_e4,0,
                 *(undefined4 *)((int)param_1 + 0x618));
    }
    (**(code **)((int)param_1 + 0xb1c))(uVar20,0x10,lVar19,0x10,uVar20,0x10,0x10,0x10);
    fn_82E9AC18(param_1,param_2,0x10,uVar20,0x10,0x10,0x10,in_stack_0000006c);
    auStack_c0[0] = uStack_f0;
    auStack_b0[0] = uStack_ec;
    fn_82EAA320(param_1,auStack_c0,auStack_b0,&iStack_dc,&uStack_d8,1);
    auStack_c0[0] = uStack_e8;
    auStack_b0[0] = uStack_e4;
    fn_82EAA320(param_1,auStack_c0,auStack_b0,&iStack_d4,&iStack_e0,1);
    uVar4 = uStack_d8;
    iVar3 = iStack_dc;
    iVar5 = iStack_e0;
    iVar16 = iStack_c8;
    iVar15 = iStack_cc;
    uVar18 = uStack_d0;
    if ((*(uint *)((int)param_1 + 0x6dc4) & 1) != 0) {
      fn_82F26F98(param_1,pvStack0000003c,*(int *)((int)param_1 + 0x568),in_stack_00000064,8,
                  iStack_dc,uStack_d8,0);
      fn_82F26F98(param_1,in_stack_00000054,*(int *)((int)param_1 + 0x568),pvVar8,8,iStack_d4,iVar5,
                  0);
      (**(code **)((int)param_1 + 0xb1c))(uVar20,8,lVar19,8,uVar20,8,8,8);
      fn_82E9AC18(param_1,uStack00000024,8,uVar20,8,8,8,in_stack_0000006c);
      iVar16 = iStack_e0 + iStack_c8;
      iVar15 = iStack_dc + iStack_cc;
      uVar18 = uStack_d8 | uStack_d0;
    }
    if ((*(uint *)((int)param_1 + 0x6dc4) & 2) != 0) {
      fn_82F26F98(param_1,pvStack00000044,*(int *)((int)param_1 + 0x568),in_stack_00000064,8,iVar3,
                  uVar4,0);
      fn_82F26F98(param_1,in_stack_0000005c,*(int *)((int)param_1 + 0x568),pvVar8,8,iStack_d4,iVar5,
                  0);
      (**(code **)((int)param_1 + 0xb1c))(uVar20,8,lVar19,8,uVar20,8,8,8);
      fn_82E9AC18(param_1,uStack0000002c,8,uVar20,8,8,8,in_stack_0000006c);
      iVar16 = iStack_e0 + iVar16;
      iVar15 = iStack_dc + iVar15;
      uVar18 = uStack_d8 | uVar18;
    }
    iVar5 = fn_82E9B140(param_1,iVar13,iVar11,uVar18,in_stack_00000084);
    if (((uVar18 != 0) || (iVar13 != 0)) || (iVar13 = 0, iVar11 != 0)) {
      iVar13 = 1;
    }
    iVar6 = fn_82E9B140(param_1,iVar7,iVar6,iVar13,in_stack_00000084);
    *in_stack_000000c4 = *(int *)(in_stack_0000006c + 0x6c) * (iVar6 + iVar5 + iVar16) + iVar15;
    return;
  }
  uVar12 = (uVar12 ^ (longlong)(iVar13 >> 0x1f)) - (longlong)(iVar13 >> 0x1f);
  uVar10 = (uVar10 ^ (longlong)(iVar11 >> 0x1f)) - (longlong)(iVar11 >> 0x1f);
  if (((int)uVar12 < 0x9f) && ((int)uVar10 < 0x9f)) {
    iVar11 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar10 & 0xffffffff) << 2)) * 4 +
                     in_stack_000000ac) +
             *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar12 & 0xffffffff) << 2)) * 4 +
                     in_stack_000000ac);
  }
  else {
    iVar11 = *(int *)(in_stack_000000ac + 0x14) << 1;
  }
  uVar12 = (ulonglong)(iVar7 >> 0x1f);
  uVar10 = (ulonglong)(iVar6 >> 0x1f);
  uVar12 = (uVar17 ^ uVar12) - uVar12;
  uVar10 = (uVar14 ^ uVar10) - uVar10;
  if (((int)uVar12 < 0x9f) && ((int)uVar10 < 0x9f)) {
    iVar6 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar10 & 0xffffffff) << 2)) * 4 +
                    in_stack_000000ac) +
            *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar12 & 0xffffffff) << 2)) * 4 +
                    in_stack_000000ac);
  }
  else {
    iVar6 = *(int *)(in_stack_000000ac + 0x14) << 1;
  }
  fn_82F26110(param_1,&uStack_f0,&uStack_ec,in_stack_00000074,in_stack_0000007c);
  lVar9 = (longlong)((int)uStack_ec >> 2) * (longlong)*(int *)((int)param_1 + 0x564) +
          (longlong)((int)uStack_f0 >> 2);
  if (in_stack_0000008c == 1) {
    (**(code **)((int)param_1 + 0x9b8))(lVar9 + param_5);
  }
  else {
    (**(code **)((int)param_1 + 0x9c0))
              (lVar9 + param_5,*(int *)((int)param_1 + 0x564),uVar20,0x10,uStack_f0,uStack_ec,0,
               *(undefined4 *)((int)param_1 + 0x618));
  }
  fn_82F26110(param_1,&uStack_e8,&uStack_e4,in_stack_00000074,in_stack_0000007c);
  lVar9 = (longlong)((int)uStack_e4 >> 2) * (longlong)*(int *)((int)param_1 + 0x564) +
          (longlong)((int)uStack_e8 >> 2);
  if (in_stack_0000008c == 1) {
    (**(code **)((int)param_1 + 0x9b8))(lVar9 + param_8);
  }
  else {
    (**(code **)((int)param_1 + 0x9c0))
              (lVar9 + param_8,*(int *)((int)param_1 + 0x564),lVar19,0x10,uStack_e8,uStack_e4,0,
               *(undefined4 *)((int)param_1 + 0x618));
  }
  (**(code **)((int)param_1 + 0xb1c))(uVar20,0x10,lVar19,0x10,uVar20,0x10,0x10,0x10);
  iVar7 = (*pcVar2)(param_2,0x10,uVar20,0x10,0x10);
  iVar7 = iVar7 + iVar6 + iVar11;
  auStack_c0[0] = uStack_f0;
  auStack_b0[0] = uStack_ec;
  fn_82EAA320(param_1,auStack_c0,auStack_b0,&iStack_dc,&uStack_d8,1);
  auStack_c0[0] = uStack_e8;
  auStack_b0[0] = uStack_e4;
  fn_82EAA320(param_1,auStack_c0,auStack_b0,&iStack_d4,&iStack_e0,1);
  if ((*(uint *)((int)param_1 + 0x6dc4) & 1) != 0) {
    fn_82F26F98(param_1,pvStack0000003c,*(int *)((int)param_1 + 0x568),in_stack_00000064,8,iStack_dc
                ,uStack_d8,0);
    fn_82F26F98(param_1,in_stack_00000054,*(int *)((int)param_1 + 0x568),pvVar8,8,iStack_d4,
                iStack_e0,0);
    (**(code **)((int)param_1 + 0xb1c))(uVar20,8,lVar19,8,uVar20,8,8,8);
    iVar6 = (*pcVar1)(uStack00000024,8,uVar20,8);
    iVar7 = iVar6 + iVar7;
  }
  if ((*(uint *)((int)param_1 + 0x6dc4) & 2) == 0) {
    *in_stack_000000c4 = iVar7;
    return;
  }
  fn_82F26F98(param_1,pvStack00000044,*(int *)((int)param_1 + 0x568),in_stack_00000064,8,iStack_dc,
              uStack_d8,0);
  fn_82F26F98(param_1,in_stack_0000005c,*(int *)((int)param_1 + 0x568),pvVar8,8,iStack_d4,iStack_e0,
              0);
  (**(code **)((int)param_1 + 0xb1c))(uVar20,8,lVar19,8,uVar20,8,8,8);
  iVar6 = (*pcVar1)(uStack0000002c,8,uVar20,8);
  *in_stack_000000c4 = iVar6 + iVar7;
  return;
}
