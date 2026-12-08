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

extern void fn_82A1E0B8();
extern int fn_82A28E60();
extern unsigned int fn_82A2A360();
extern unsigned int fn_82BFB960();
extern unsigned int fn_82BFBA20();
extern int fn_82BFEAC0();
extern unsigned int fn_82BFEAD8();
extern int storeDoubleWordConditionalIndexed();
extern int storeWordConditionalIndexed();
extern int sync();

/* WARNING: Inlined function: __savegprlr_22 */

longlong fn_82BFD208(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6
                    ,int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  char in_RESERVE;
  byte in_cr0;
  longlong lVar15;
  int in_stack_00000054;
  undefined4 auStack_80 [2];
  longlong lStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  longlong *plVar5;
  
  if (param_6 == 0) {
    param_6 = 1;
  }
  if (((param_7 == 0) || (param_8 == 0)) || ((param_6 - 1 & param_6) != 0)) {
    return 0;
  }
  auStack_80[0] = 0;
  uStack_70 = param_6;
  uStack_6c = param_5;
  iStack_68 = param_7;
  iStack_64 = param_8;
  plVar5 = (longlong *)fn_82BFB960(&uStack_70,&lStack_78,in_stack_00000054 + 0x60,auStack_80);
  lVar4 = (longlong)(int)plVar5;
  if (plVar5 == (longlong *)0x0) {
    return 0;
  }
  lVar10 = lVar4 + -8;
  lVar15 = 10;
  do {
    lVar10 = lVar10 + 8;
    *(undefined8 *)lVar10 = 0;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  uVar3 = (*((unsigned int *)(&(lStack_78)) + 0));
  *(undefined4 *)((int)plVar5 + 0x44) = (*((unsigned int *)(&(lStack_78)) + 0));
  *(undefined4 *)((int)plVar5 + 0x3c) = auStack_80[0];
  *(longlong **)(plVar5 + 9) = plVar5 + 10;
  *(uint *)(plVar5 + 10) = uStack_70;
  *(undefined4 *)((int)plVar5 + 0x54) = uStack_6c;
  *(int *)(plVar5 + 0xb) = iStack_68;
  *(int *)((int)plVar5 + 0x5c) = iStack_64;
  if (in_stack_00000054 != 0) {
    *(longlong **)((int)plVar5 + 0x4c) = plVar5 + 0xc;
  }
  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  else if (0x1000000 < param_1) {
    param_1 = 0x1000000;
  }
  if (param_2 < 0x7ffffff) {
    if (0 < param_2) goto LAB_82bfd344;
    param_2 = -1;
    param_4 = 0;
  }
  else {
    param_2 = 0x7fffffe;
LAB_82bfd344:
    if (param_2 < param_1) {
      param_1 = param_2;
    }
  }
  lVar10 = lVar4 + 0x34;
  *(int *)(plVar5 + 6) = param_1;
  *(int *)((int)plVar5 + 0x34) = param_2;
  if (param_3 != 0) {
    iVar6 = fn_82BFEAC0(*(undefined4 *)((int)plVar5 + 0x24));
    *(int *)((int)plVar5 + 0x24) = iVar6;
    if (iVar6 == 0) {
      iVar6 = *(int *)(plVar5 + 9);
      if (iVar6 != 0) {
        (**(code **)(iVar6 + 0xc))(*(undefined4 *)(iVar6 + 4),uVar3);
        return 0;
      }
      goto LAB_82bfd3b8;
    }
  }
  if (param_4 != 0) {
    iVar6 = fn_82BFEAC0(*(undefined4 *)((int)plVar5 + 0x1c));
    *(int *)((int)plVar5 + 0x1c) = iVar6;
    if (iVar6 == 0) {
      if (*(int *)((int)plVar5 + 0x24) != 0) {
        fn_82A1E0B8();
      }
      iVar6 = *(int *)(plVar5 + 9);
      if (iVar6 != 0) {
        (**(code **)(iVar6 + 0xc))(*(undefined4 *)(iVar6 + 4),uVar3);
        return 0;
      }
      goto LAB_82bfd3b8;
    }
  }
  uVar12 = (ulonglong)*(uint *)(plVar5 + 6);
  do {
    puVar13 = (uint *)lVar10;
    uVar7 = *puVar13;
    if ((int)uVar7 < 0) break;
    if (uVar7 == 0) goto LAB_82bfd5b8;
    if ((int)uVar7 < (int)uVar12) {
      uVar12 = (ulonglong)uVar7;
    }
    sync(1);
    do {
      uVar1 = *puVar13;
      if (uVar1 != uVar7) {
        if (in_RESERVE != '\0') {
          uVar2 = storeWordConditionalIndexed((ulonglong)uVar1,0,lVar10);
          *puVar13 = uVar2;
          in_cr0 = 2;
        }
        break;
      }
      if (in_RESERVE != '\0') {
        uVar2 = storeWordConditionalIndexed(uVar7 - uVar12,0,lVar10);
        *puVar13 = uVar2;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
  } while (uVar1 != uVar7);
  lVar10 = (uVar12 & 0xfffffff) * 0x10;
  uVar7 = fn_82BFBA20(*(void **)(plVar5 + 9),plVar5 + 5,(int)lVar10,(void *)((int)plVar5 + 0x3c));
  if (uVar7 == 0) {
    *puVar13 = 0;
  }
  else {
    do {
      puVar13 = (uint *)(lVar4 + 0x38);
      if (in_RESERVE != '\0') {
        uVar1 = storeWordConditionalIndexed(uVar12 + *puVar13,0,lVar4 + 0x38);
        *puVar13 = uVar1;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    uVar9 = uVar12 - 1;
    lVar10 = lVar10 + (int)uVar7;
    iVar6 = (int)uVar9;
    uVar8 = uVar9;
    lVar15 = lVar10;
    if (iVar6 != 0) {
      do {
        lVar10 = lVar15 + -0x10;
        while( true ) {
          lVar11 = *plVar5;
          (*((unsigned int *)(&(lStack_78)) + 0)) = (undefined4)((ulonglong)lVar11 >> 0x20);
          *(undefined4 *)((int)lVar15 + -8) = (*((unsigned int *)(&(lStack_78)) + 0));
          sync(1);
          in_RESERVE = '\x01';
          if (*plVar5 == lVar11) break;
          lVar11 = storeDoubleWordConditionalIndexed(*plVar5,0,lVar4);
          *plVar5 = lVar11;
        }
        lVar15 = storeDoubleWordConditionalIndexed
                           ((lVar11 + 1U & 0x7fffffff) + (lVar10 << 0x20),0,lVar4);
        *plVar5 = lVar15;
        uVar8 = uVar8 - 1;
        in_cr0 = (uVar8 == 0) << 1;
        lVar15 = lVar10;
        lStack_78 = lVar11;
      } while (uVar8 != 0);
    }
    if (*(int *)((int)plVar5 + 0x1c) != 0) {
      do {
        puVar13 = (uint *)(lVar4 + 0x18);
        uVar7 = *puVar13;
        if (in_RESERVE != '\0') {
          uVar1 = storeWordConditionalIndexed(uVar12 + uVar7,0,lVar4 + 0x18);
          *puVar13 = uVar1;
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      if (((int)uVar7 < -1) && (0 < iVar6)) {
        uVar12 = ~(ulonglong)uVar7;
        if (iVar6 < (int)uVar12) {
          uVar12 = uVar9;
        }
        fn_82BFEAD8(*(int *)((int)plVar5 + 0x1c),(int)uVar12);
      }
    }
    if ((lVar10 - 0x10U & 0xffffffff) != 0) {
      if (*(int *)((int)plVar5 + 0x1c) != 0) {
        *(int *)(plVar5 + 3) = *(int *)(plVar5 + 3) + -1;
      }
      puVar14 = (undefined4 *)(lVar10 - 0x10U);
      *puVar14 = 0;
      *(undefined4 *)((int)lVar10 + -0xc) = 0;
      *(undefined4 **)(plVar5 + 2) = puVar14;
      *(undefined4 *)((int)plVar5 + 0x14) = 0;
      *(undefined4 **)(plVar5 + 1) = puVar14;
      *(undefined4 *)((int)plVar5 + 0xc) = 0;
      *(undefined4 *)(plVar5 + 8) = 0x4c665175;
      sync(1);
      return lVar4;
    }
  }
LAB_82bfd5b8:
  if (*(int *)((int)plVar5 + 0x24) != 0) {
    fn_82A1E0B8();
  }
  if (*(int *)((int)plVar5 + 0x1c) != 0) {
    fn_82A1E0B8();
  }
  iVar6 = *(int *)(plVar5 + 9);
  if (iVar6 != 0) {
    (**(code **)(iVar6 + 0xc))(*(undefined4 *)(iVar6 + 4),uVar3);
    return 0;
  }
LAB_82bfd3b8:
  fn_82A2A360();
  uVar7 = fn_82A2A360();
  fn_82A28E60(uVar7,0,uVar3);
  return 0;
}
