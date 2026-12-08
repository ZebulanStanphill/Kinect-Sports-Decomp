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

extern unsigned char fn_82A1E658();
extern int fn_82A28E60();
extern unsigned int fn_82A2A360();
extern int fn_82A2A580();
extern unsigned int fn_82BFB960();
extern int fn_82BFBBF0();
extern int storeDoubleWordConditionalIndexed();
extern int sync();

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_82BFBDA8(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int param_6
                    )

{
  longlong lVar1;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  longlong *plVar2;
  
  auStack_60[0] = 0;
  plVar2 = (longlong *)
           fn_82BFB960(param_5,auStack_58,
                       (-(uint)(param_5 != (undefined4 *)0x0) & 0x10) + param_6 + 0x48,auStack_60);
  lVar1 = (longlong)(int)plVar2;
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  lVar6 = lVar1 + -8;
  lVar7 = 9;
  do {
    lVar6 = lVar6 + 8;
    *(undefined8 *)lVar6 = 0;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined4 *)((int)plVar2 + 0x3c) = auStack_58[0];
  *(undefined4 *)((int)plVar2 + 0x34) = auStack_60[0];
  if (param_5 == (undefined4 *)0x0) {
    *(undefined4 *)(plVar2 + 8) = 0;
    if (param_6 != 0) {
      iVar3 = 0x48;
LAB_82bfbe80:
      *(int *)((int)plVar2 + 0x44) = (int)plVar2 + iVar3;
    }
  }
  else {
    *(longlong **)(plVar2 + 8) = plVar2 + 9;
    *(undefined4 *)(plVar2 + 9) = *param_5;
    *(undefined4 *)((int)plVar2 + 0x4c) = param_5[1];
    *(undefined4 *)(plVar2 + 10) = param_5[2];
    *(undefined4 *)((int)plVar2 + 0x54) = param_5[3];
    if (param_6 != 0) {
      iVar3 = 0x58;
      goto LAB_82bfbe80;
    }
  }
  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  else if (0x1000000 < param_1) {
    param_1 = 0x1000000;
  }
  if (param_2 < 0xfffffff) {
    if (0 < param_2) goto LAB_82bfbebc;
    param_2 = -1;
    param_4 = 0;
  }
  else {
    param_2 = 0xffffffe;
LAB_82bfbebc:
    if (param_2 < param_1) {
      param_1 = param_2;
    }
  }
  *(int *)(plVar2 + 5) = param_1;
  *(int *)((int)plVar2 + 0x2c) = param_2;
  if (param_3 != 0) {
    iVar3 = fn_82A2A580(0,0,0x7fffffff,0);
    *(int *)((int)plVar2 + 0x1c) = iVar3;
    if (iVar3 == 0) {
      iVar3 = *(int *)(plVar2 + 8);
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),auStack_58[0]);
        return 0;
      }
      goto LAB_82bfbf3c;
    }
  }
  if (param_4 != 0) {
    iVar3 = fn_82A2A580(0,0,0x7fffffff,0);
    *(int *)((int)plVar2 + 0x14) = iVar3;
    if (iVar3 == 0) {
      if (*(int *)((int)plVar2 + 0x1c) != 0) {
        fn_82A1E658();
      }
      iVar3 = *(int *)(plVar2 + 8);
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),auStack_58[0]);
        return 0;
      }
      goto LAB_82bfbf3c;
    }
  }
  *(undefined4 *)(plVar2 + 7) = 0x4c665374;
  puVar5 = (undefined4 *)fn_82BFBBF0(lVar1);
  if (puVar5 != (undefined4 *)0x0) {
    if (*(int *)((int)plVar2 + 0x14) != 0) {
      *(int *)(plVar2 + 2) = *(int *)(plVar2 + 2) + -1;
    }
    while( true ) {
      lVar6 = *plVar2;
      auStack_58[0] = (undefined4)((ulonglong)lVar6 >> 0x20);
      *puVar5 = auStack_58[0];
      sync(1);
      if (*plVar2 == lVar6) break;
      lVar6 = storeDoubleWordConditionalIndexed(*plVar2,0,lVar1);
      *plVar2 = lVar6;
    }
    lVar6 = storeDoubleWordConditionalIndexed
                      ((lVar6 + 1U & 0x7fffffff) + (ZEXT48(puVar5) << 0x20),0,lVar1);
    *plVar2 = lVar6;
    sync(1);
    return lVar1;
  }
  if (*(int *)((int)plVar2 + 0x1c) != 0) {
    fn_82A1E658();
  }
  if (*(int *)((int)plVar2 + 0x14) != 0) {
    fn_82A1E658();
  }
  iVar3 = *(int *)(plVar2 + 8);
  if (iVar3 != 0) {
    (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),auStack_58[0]);
    return 0;
  }
LAB_82bfbf3c:
  fn_82A2A360();
  uVar4 = fn_82A2A360();
  fn_82A28E60(uVar4,0,auStack_58[0]);
  return 0;
}
