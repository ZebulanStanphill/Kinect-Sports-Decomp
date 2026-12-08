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

extern int fn_82A1DDC0();
extern unsigned int fn_82FA5060();
extern int fn_82FA5190();
extern void fn_8304D650();
extern int fn_8304DF58();
extern unsigned int lbl_831BC770;
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_830485D0(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  uint *puVar8;
  longlong lVar9;
  undefined2 uVar10;
  undefined1 uStack_69;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  
  puVar8 = (uint *)((int)param_1 + 0x3c);
  iVar7 = 0x2d;
  if ((*(int *)((int)param_1 + 0x3c) == 0) && (*(char *)((int)param_1 + 0x40) == '\0')) {
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0xc))(*(int **)((int)param_1 + 0x28),auStack_60);
    uStack_69 = (undefined1)(int)*(float *)(*(int *)((int)param_1 + 8) + 0xdc);
    uStack_50 = uStack_69;
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))(*(int **)((int)param_1 + 0x28),auStack_60)
    ;
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x28) + 0x2c))
                      (*(int **)((int)param_1 + 0x28),(int)param_1 + 0x34,puVar8,0);
    if (iVar3 == 0x2e) {
      param_2[0xd0] = 0x2e;
      return;
    }
    if (iVar3 == 2) goto LAB_830486a8;
    if (*puVar8 == 0) {
      if (*(char *)((int)param_1 + 0x40) == '\0') goto LAB_830486a8;
    }
    else {
      iVar3 = fn_8304DF58(param_1);
      if (iVar3 != 1) goto LAB_830486a8;
    }
  }
  iVar3 = *(int *)(*(int *)((int)param_1 + 8) + 0x6c);
  uVar5 = (ulonglong)(*(uint *)(iVar3 + 0x24) >> 3) & 0x1f;
  trapWord(6,uVar5,0);
  uVar6 = *puVar8 / uVar5;
  if ((*(char *)((int)param_1 + 0x40) != '\0') && (uVar6 <= *(ushort *)(param_2 + 3))) {
    iVar7 = 0x11;
  }
  if ((*puVar8 == 0) && (iVar7 != 0x11)) {
LAB_830486a8:
    param_2[0xd0] = 2;
    return;
  }
  uVar4 = (uint)uVar6;
  if (*(ushort *)(param_2 + 3) < uVar6) {
    uVar4 = (uint)*(ushort *)(param_2 + 3);
  }
  uVar10 = (undefined2)uVar4;
  if (*(short *)((int)param_1 + 0x60) == 0) {
    if (*(void **)((int)param_1 + 0x5c) != (void *)0x0) {
      fn_82FA5190(lbl_831BC770,*(void **)((int)param_1 + 0x5c));
      *(undefined4 *)((int)param_1 + 0x5c) = 0;
    }
    uVar1 = *(uint *)(iVar3 + 0x24);
    uVar2 = *(undefined4 *)((int)param_1 + 0x38);
    uVar6 = (longlong)(int)(uVar4 & 0xffff) * (longlong)(int)uVar5;
    *(undefined2 *)(param_2 + 3) = uVar10;
    *(undefined2 *)((int)param_2 + 0xe) = uVar10;
    *param_2 = uVar2;
    param_2[1] = uVar1 >> 0xe;
    *(short *)((int)param_1 + 0x62) = (short)uVar6;
    if (((ulonglong)*puVar8 - (uVar6 & 0xffff) & 0xffffffff) < uVar5) {
      uVar4 = fn_82FA5060(lbl_831BC770,(uint)(uVar5 << 10));
      *(uint *)((int)param_1 + 0x5c) = uVar4;
      if (uVar4 == 0) goto LAB_830486a8;
      *(ushort *)((int)param_1 + 0x60) = (short)*puVar8 - *(ushort *)((int)param_1 + 0x62);
      fn_82A1DDC0(uVar4,(ulonglong)*(ushort *)((int)param_1 + 0x62) +
                        (ulonglong)*(uint *)((int)param_1 + 0x38));
      *(short *)((int)param_1 + 0x62) =
           *(short *)((int)param_1 + 0x62) + *(short *)((int)param_1 + 0x60);
    }
  }
  else {
    lVar9 = (longlong)(int)(uVar4 & 0xffff) * (longlong)(int)uVar5 -
            (ulonglong)*(ushort *)((int)param_1 + 0x60);
    fn_82A1DDC0((ulonglong)*(ushort *)((int)param_1 + 0x60) +
                (ulonglong)*(uint *)((int)param_1 + 0x5c),*(undefined4 *)((int)param_1 + 0x38),lVar9
               );
    uVar2 = *(undefined4 *)((int)param_1 + 0x5c);
    *(short *)((int)param_1 + 0x62) = (short)lVar9;
    *(undefined2 *)((int)param_1 + 0x60) = 0;
    uVar4 = *(uint *)(iVar3 + 0x24);
    *(undefined2 *)(param_2 + 3) = uVar10;
    *param_2 = uVar2;
    *(undefined2 *)((int)param_2 + 0xe) = uVar10;
    param_2[1] = uVar4 >> 0xe;
  }
  uVar4 = 0;
  if ((*(char *)((int)param_1 + 0x58) != '\0') &&
     (*(uint *)((int)param_1 + 0x24) <=
      *(int *)((int)param_1 + 0x48) + (uint)*(ushort *)((int)param_2 + 0xe))) {
    uVar4 = 1;
    *(char *)((int)param_1 + 0x58) = *(char *)((int)param_1 + 0x58) + -1;
  }
  fn_8304D650(param_1,param_2,*(uint *)((int)param_1 + 0x48),uVar4);
  if ((*(uint *)(*(int *)((int)param_1 + 8) + 8) & 0x10000) != 0) {
    trapWord(6,uVar5,0);
    param_2[9] = *(undefined4 *)(iVar3 + 0x20);
    param_2[6] = *(undefined4 *)((int)param_1 + 0x48);
    param_2[8] = (int)(*(uint *)((int)param_1 + 0x2c) / uVar5);
  }
  if (uVar4 != 0) {
    *(uint *)((int)param_1 + 0x48) =
         (*(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x24)) +
         (uint)*(ushort *)((int)param_2 + 0xe) + *(int *)((int)param_1 + 0x48);
    param_2[0xd0] = iVar7;
    return;
  }
  *(uint *)((int)param_1 + 0x48) =
       (uint)*(ushort *)((int)param_2 + 0xe) + *(int *)((int)param_1 + 0x48);
  param_2[0xd0] = iVar7;
  return;
}
