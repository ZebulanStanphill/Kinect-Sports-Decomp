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
extern int fn_82EAC2B8();
extern int fn_82EB3118();
extern int fn_82F261D8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82EC8B00(undefined8 param_1,ulonglong param_2,longlong param_3,undefined8 param_4,
                int *param_5,int param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uStack0000001c;
  int iStack0000003c;
  int iStack00000044;
  int iStack0000004c;
  int in_stack_00000054;
  int in_stack_0000007c;
  int in_stack_00000084;
  int *in_stack_000000a4;
  int *in_stack_000000ac;
  int *in_stack_000000b4;
  int iStack_360;
  int iStack_35c;
  int aiStack_358 [2];
  longlong lStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [680];
  
  uStack0000001c = (uint)param_2;
  iStack0000003c = param_6;
  iStack00000044 = param_7;
  iStack0000004c = param_8;
  if (in_stack_0000007c == 0) {
    lStack_350 = param_3;
    uStack_348 = param_1;
    fn_82EAC2B8();
    param_3 = lStack_350;
    param_1 = uStack_348;
  }
  else {
    iStack_360 = in_stack_00000054;
    fn_82EB3118();
    param_2 = (ulonglong)uStack0000001c;
    param_7 = iStack00000044;
    param_8 = iStack0000004c;
  }
  iVar10 = aiStack_358[0];
  iVar9 = iStack_35c;
  iVar8 = iStack0000003c;
  pvVar7 = (void *)param_1;
  if ((*(int *)((int)pvVar7 + 0x6d74) != 0) && (*(int *)((int)pvVar7 + 0x6d84) == 0)) {
    iStack_35c = aiStack_358[0];
    aiStack_358[0] = iVar9;
    fn_82F261D8(pvVar7,&iStack_35c,aiStack_358,param_7,param_8);
    iVar1 = *(int *)((int)pvVar7 + 0x564);
    if (in_stack_00000084 == 1) {
      (**(code **)((int)pvVar7 + 0x9b8))
                ((longlong)(aiStack_358[0] >> 2) * (longlong)iVar1 + (longlong)(iStack_35c >> 2) +
                 param_3);
    }
    else {
      (**(code **)((int)pvVar7 + 0x9c0))
                ((longlong)(aiStack_358[0] >> 2) * (longlong)iVar1 + (longlong)(iStack_35c >> 2) +
                 param_3,iVar1,auStack_340,0x10,iStack_35c,aiStack_358[0],in_stack_00000084,
                 *(undefined4 *)((int)pvVar7 + 0x618));
    }
    fn_82E9AC18(param_1,param_2,0x10,auStack_340,0x10,0x10,0x10,iVar8);
    iVar1 = *param_5;
    iVar13 = param_5[3];
    iVar14 = param_5[2];
    if (iVar1 != 0) {
      iVar12 = *(int *)((int)pvVar7 + 0xa30);
      iVar2 = *(int *)((int)pvVar7 + 0xa2c);
      uVar3 = *(uint *)((int)pvVar7 + 0xa38);
      uVar4 = *(uint *)((int)pvVar7 + 0xa34);
      iVar5 = param_5[5];
      iVar6 = param_5[4];
      iVar11 = fn_82E9B140(pvVar7,((iVar2 - iVar14) + iVar10 & uVar4) - iVar2,
                           ((iVar12 - iVar13) + iVar9 & uVar3) - iVar12,iStack_360,0);
      iVar12 = fn_82E9B140(pvVar7,((iVar2 - iVar6) + iVar10 & uVar4) - iVar2,
                           ((iVar12 - iVar5) + iVar9 & uVar3) - iVar12,iStack_360,0);
      if (iVar12 <= iVar11) {
        iVar14 = iVar6;
        iVar13 = iVar5;
      }
    }
    iVar13 = fn_82E9B140(pvVar7,((*(int *)((int)pvVar7 + 0xa2c) - iVar14) + iVar10 &
                                *(uint *)((int)pvVar7 + 0xa34)) - *(int *)((int)pvVar7 + 0xa2c),
                         ((*(int *)((int)pvVar7 + 0xa30) - iVar13) + iVar9 &
                         *(uint *)((int)pvVar7 + 0xa38)) - *(int *)((int)pvVar7 + 0xa30),iStack_360,
                         in_stack_0000007c);
    iVar13 = iVar13 + (*((unsigned int *)(&(lStack_350)) + 0));
    if (iVar1 != 0) {
      iVar13 = iVar13 + 1;
    }
    iStack_360 = *(int *)(iVar8 + 0x6c) * iVar13 + (*((unsigned int *)(&(uStack_348)) + 0));
  }
  *in_stack_000000a4 = iVar10;
  *in_stack_000000ac = iVar9;
  *in_stack_000000b4 = iStack_360;
  return;
}
