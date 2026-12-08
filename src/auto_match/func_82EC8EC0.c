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
extern int fn_82EAE4B0();
extern int fn_82F261D8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82EC8EC0(void *param_1,undefined4 param_2,uint param_3,undefined8 param_4,int *param_5,
                int *param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  undefined4 uStack0000001c;
  uint uStack00000024;
  int *piStack0000003c;
  int iStack00000044;
  int iStack0000004c;
  int in_stack_00000054;
  int *in_stack_0000009c;
  int *in_stack_000000a4;
  uint *in_stack_000000ac;
  int *in_stack_000000b4;
  int *in_stack_000000bc;
  int *in_stack_000000c4;
  int iStack_370;
  uint uStack_36c;
  uint uStack_368;
  int iStack_364;
  uint uStack_360;
  int iStack_35c;
  int iStack_358;
  int iStack_354;
  int iStack_350;
  int iStack_34c;
  int iStack_348;
  undefined1 auStack_340 [680];
  
  uStack0000001c = param_2;
  uStack00000024 = param_3;
  piStack0000003c = param_6;
  iStack00000044 = param_7;
  iStack0000004c = param_8;
  fn_82EAE4B0(param_1);
  iVar16 = iStack_350;
  iVar14 = iStack_354;
  iVar3 = iStack0000004c;
  if ((*(int *)((int)param_1 + 0x6d74) != 0) && (*(int *)((int)param_1 + 0x6d84) == 0)) {
    iStack_370 = iStack_34c;
    iStack_364 = iStack_348;
    fn_82F261D8(param_1,&iStack_370,&iStack_364,iStack0000004c,in_stack_00000054);
    uVar15 = (ulonglong)uStack00000024;
    (**(code **)((int)param_1 + 0x9b8))
              ((longlong)(iStack_364 >> 2) * (longlong)*(int *)((int)param_1 + 0x564) +
               (longlong)(iStack_370 >> 2) + uVar15,*(int *)((int)param_1 + 0x564),auStack_340,0x10,
               iStack_370,iStack_364,1,*(undefined4 *)((int)param_1 + 0x618));
    iVar8 = iStack00000044;
    uVar7 = uStack0000001c;
    fn_82E9AC18(param_1,uStack0000001c,0x10,auStack_340,0x10,0x10,0x10,iStack00000044);
    iVar4 = iStack_35c;
    iVar12 = *param_5;
    iVar10 = param_5[3];
    iVar11 = param_5[2];
    if (iVar12 != 0) {
      uStack_368 = *(uint *)((int)param_1 + 0xa38);
      iVar14 = *(int *)((int)param_1 + 0xa30);
      iVar16 = *(int *)((int)param_1 + 0xa2c);
      uStack_36c = *(uint *)((int)param_1 + 0xa34);
      iVar1 = param_5[5];
      iVar2 = param_5[4];
      iVar9 = fn_82E9B140(param_1,((iVar16 - iVar11) + iStack_34c & uStack_36c) - iVar16,
                          ((iVar14 - iVar10) + iStack_348 & uStack_368) - iVar14,iStack_35c,0);
      uVar13 = (iVar16 - iVar2) + iStack_34c & uStack_36c;
      uStack_36c = iVar9;
      iVar9 = fn_82E9B140(param_1,uVar13 - iVar16,
                          ((iVar14 - iVar1) + iStack_348 & uStack_368) - iVar14,iVar4,0);
      iVar14 = iStack_354;
      iVar16 = iStack_350;
      if (iVar9 <= (int)uStack_36c) {
        iVar11 = iVar2;
        iVar10 = iVar1;
      }
    }
    iVar10 = fn_82E9B140(param_1,((*(int *)((int)param_1 + 0xa2c) - iVar11) + iStack_34c &
                                 *(uint *)((int)param_1 + 0xa34)) - *(int *)((int)param_1 + 0xa2c),
                         ((*(int *)((int)param_1 + 0xa30) - iVar10) + iStack_348 &
                         *(uint *)((int)param_1 + 0xa38)) - *(int *)((int)param_1 + 0xa30),iVar4,0);
    iVar10 = iVar10 + uStack_360;
    if (iVar12 != 0) {
      iVar10 = iVar10 + 1;
    }
    uVar13 = *(int *)(iVar8 + 0x6c) * iVar10 + iStack_358;
    iStack_370 = iVar14;
    iStack_364 = iVar16;
    uStack_360 = uVar13;
    fn_82F261D8(param_1,&iStack_370,&iStack_364,iVar3,in_stack_00000054);
    (**(code **)((int)param_1 + 0x9b8))
              ((longlong)(iStack_364 >> 2) * (longlong)*(int *)((int)param_1 + 0x564) +
               (longlong)(iStack_370 >> 2) + uVar15,*(int *)((int)param_1 + 0x564),auStack_340,0x10,
               iStack_370,iStack_364,1,*(undefined4 *)((int)param_1 + 0x618));
    fn_82E9AC18(param_1,uVar7,0x10,auStack_340,0x10,0x10,0x10,iVar8);
    iVar3 = *piStack0000003c;
    iVar12 = piStack0000003c[3];
    iVar10 = piStack0000003c[2];
    if (iVar3 != 0) {
      iVar11 = *(int *)((int)param_1 + 0xa30);
      iVar4 = *(int *)((int)param_1 + 0xa2c);
      uVar5 = *(uint *)((int)param_1 + 0xa38);
      uVar6 = *(uint *)((int)param_1 + 0xa34);
      iVar1 = piStack0000003c[5];
      iVar2 = piStack0000003c[4];
      iVar9 = fn_82E9B140(param_1,((iVar4 - iVar10) + iVar14 & uVar6) - iVar4,
                          ((iVar11 - iVar12) + iVar16 & uVar5) - iVar11,iStack_35c,0);
      iVar11 = fn_82E9B140(param_1,((iVar4 - iVar2) + iVar14 & uVar6) - iVar4,
                           ((iVar11 - iVar1) + iVar16 & uVar5) - iVar11,iStack_35c,0);
      if (iVar11 <= iVar9) {
        iVar10 = iVar2;
        iVar12 = iVar1;
      }
    }
    iVar12 = fn_82E9B140(param_1,((*(int *)((int)param_1 + 0xa2c) - iVar10) + iVar14 &
                                 *(uint *)((int)param_1 + 0xa34)) - *(int *)((int)param_1 + 0xa2c),
                         ((*(int *)((int)param_1 + 0xa30) - iVar12) + iVar16 &
                         *(uint *)((int)param_1 + 0xa38)) - *(int *)((int)param_1 + 0xa30),
                         iStack_35c,0);
    iVar12 = iVar12 + uStack_360;
    if (iVar3 != 0) {
      iVar12 = iVar12 + 1;
    }
    uStack_36c = *(int *)(iVar8 + 0x6c) * iVar12 + iStack_358;
    uStack_368 = uVar13;
    iStack_354 = iVar14;
    iStack_350 = iVar16;
  }
  *in_stack_0000009c = iStack_34c;
  *in_stack_000000a4 = iStack_348;
  *in_stack_000000ac = uStack_368;
  *in_stack_000000b4 = iStack_354;
  *in_stack_000000bc = iStack_350;
  *in_stack_000000c4 = uStack_36c;
  return;
}
