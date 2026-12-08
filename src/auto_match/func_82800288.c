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

extern void fn_827F6950();
extern void fn_827F6960();
extern void fn_827F6990();
extern void fn_827F69C8();
extern void fn_827F6AC8();
extern void fn_827F71F8();
extern void fn_827F9AB8();
extern unsigned int fn_827F9FD0();
extern void fn_82800178();
extern void fn_82800E88();
extern int fn_828010F0();
extern int fn_828116B8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82800288(int *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  int in_stack_ffffff38;
  ushort auStack_70 [2];
  void *pvStack_6c;
  int iStack_68;
  float fStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int aiStack_54 [5];
  undefined1 auStack_40 [24];
  
  iStack_60 = 0;
  fn_82800E88((int)param_1,&pvStack_6c);
  fn_827F6950((int)pvStack_6c,&iStack_68);
  fn_827F69C8((int)pvStack_6c,aiStack_54);
  fn_827F6960((int)pvStack_6c,&iStack_5c);
  fn_827F6990((int)pvStack_6c,&iStack_58);
  fn_827F9AB8(pvStack_6c);
  fn_827F71F8((int)pvStack_6c,auStack_70,&iStack_60);
  fn_828010F0(param_1,&fStack_64,auStack_40,0);
  if (*(int *)(*(int *)(*param_1 + 0x24) + 0x18) != 0) {
    fn_82800178(param_1,fStack_64,(void *)(uint)*(ushort *)((int)param_1 + 0xea),
                *(int *)(*param_1 + 0x24),iStack_68,iStack_5c,(int)auStack_40,iStack_60,
                auStack_70[0],in_stack_ffffff38);
    uVar5 = (ulonglong)auStack_70[0];
    if (*(int *)(*param_1 + 0x34) == 0) {
      if (-1 < (longlong)(uVar5 - 1)) {
        lVar7 = (uVar5 - 1) * 0x30;
        do {
          iVar2 = (int)lVar7;
          lVar7 = lVar7 + -0x30;
          *(undefined4 *)(iVar2 + iStack_68 + 0x2c) = 0;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    else {
      lVar7 = uVar5 - 1;
      aiStack_54[1] = 0;
      aiStack_54[2] = 0x3f800000;
      if (-1 < lVar7) {
        lVar6 = lVar7 * 0x30;
        do {
          iVar2 = (int)lVar6 + iStack_68;
          lVar3 = fn_828116B8(*(undefined4 *)(*param_1 + 0x34),lVar7);
          lVar6 = lVar6 + -0x30;
          lVar7 = lVar7 + -1;
          *(int *)(iVar2 + 0x2c) = aiStack_54[(lVar3 != 0) + 1];
        } while (-1 < lVar7);
      }
    }
  }
  iVar2 = *(int *)(*param_1 + 0x28);
  if (*(int *)(iVar2 + 0x18) != 0) {
    iVar1 = param_1[0x2f];
    param_1[0x2f] = param_1[0x30];
    fn_82800178(param_1,fStack_64,(void *)param_1[0x30],iVar2,aiStack_54[0],iStack_58,
                (int)auStack_40,0,1,in_stack_ffffff38);
    param_1[0x2f] = iVar1;
  }
  if (*(int *)(*(int *)(*param_1 + 0x2c) + 0x18) != 0) {
    fn_82800178(param_1,fStack_64,(void *)(uint)*(ushort *)(param_1 + 0x3a),
                *(int *)(*param_1 + 0x2c),param_1[0x28],0,(int)auStack_40,0,1,in_stack_ffffff38);
  }
  uVar4 = fn_827F9FD0((int)param_1);
  if (uVar4 == 1) {
    fn_827F6AC8(pvStack_6c);
  }
  return;
}
