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

extern int fn_82A2A618();
extern int fn_82BFBBF0();
extern unsigned int fn_82BFEB30();
extern int storeDoubleWordConditionalIndexed();
extern int storeWordConditionalIndexed();
extern int sync();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_82BFC2D0(longlong param_1,undefined8 param_2,longlong param_3,code *param_4,int param_5
                     ,ulonglong param_6,undefined8 param_7)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  uint *puVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint *puVar11;
  ulonglong uVar12;
  code *in_MSR;
  char in_RESERVE;
  byte in_cr0;
  uint *puStack_60;
  
  plVar3 = (longlong *)param_1;
  uVar12 = 0;
  if (*(int *)((int)plVar3 + 0x14) == 0) {
    while( true ) {
      lVar8 = *plVar3;
      puStack_60 = (uint *)((ulonglong)lVar8 >> 0x20);
      if (puStack_60 == (uint *)0x0) break;
      sync(1);
      param_3 = ((ulonglong)*puStack_60 << 0x20) + (lVar8 + 1U & 0x7fffffff);
      if (*plVar3 == lVar8) {
        lVar8 = storeDoubleWordConditionalIndexed(param_3,0,param_1);
        *plVar3 = lVar8;
        puVar4 = puStack_60;
        goto LAB_82bfc370;
      }
      lVar8 = storeDoubleWordConditionalIndexed(*plVar3,0,param_1);
      *plVar3 = lVar8;
      param_4 = in_MSR;
    }
    if ((*(int *)((int)plVar3 + 0x2c) == 0) ||
       (puVar4 = (uint *)fn_82BFBBF0(param_1,param_2,param_3,param_4), puVar4 == (uint *)0x0)) {
      return 0x102;
    }
  }
  else {
    puStack_60 = (uint *)0x0;
    lVar8 = param_1 + 0x10;
    do {
      puVar11 = (uint *)lVar8;
      uVar5 = *puVar11;
      if (in_RESERVE != '\0') {
        uVar2 = storeWordConditionalIndexed((ulonglong)uVar5 - 1,0,lVar8);
        *puVar11 = uVar2;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    if ((int)((ulonglong)uVar5 - 1) < 0) {
LAB_82bfc480:
      if ((*(int *)((int)plVar3 + 0x2c) == 0) ||
         (puStack_60 = (uint *)fn_82BFBBF0(param_1), puVar4 = puStack_60, puStack_60 == (uint *)0x0)
         ) {
        if (param_5 != 0) {
          lVar9 = 1000;
          uVar10 = uVar12;
          do {
            do {
              uVar12 = uVar12 - 1;
            } while (-1 < (longlong)uVar12);
            uVar12 = uVar10;
            if ((int)uVar10 < 0x200) {
              uVar12 = (uVar10 & 0x7fffffff) * 2 + 1;
            }
            while( true ) {
              lVar6 = *plVar3;
              puStack_60 = (uint *)((ulonglong)lVar6 >> 0x20);
              if (puStack_60 == (uint *)0x0) break;
              sync(1);
              in_RESERVE = '\x01';
              if (*plVar3 == lVar6) {
                lVar8 = storeDoubleWordConditionalIndexed
                                  (((ulonglong)*puStack_60 << 0x20) + (lVar6 + 1U & 0x7fffffff),0,
                                   param_1);
                *plVar3 = lVar8;
                puVar4 = puStack_60;
                goto LAB_82bfc370;
              }
              lVar6 = storeDoubleWordConditionalIndexed(*plVar3,0,param_1);
              *plVar3 = lVar6;
            }
            lVar9 = lVar9 + -1;
            in_cr0 = (lVar9 == 0) << 1;
            uVar10 = uVar12;
          } while (lVar9 != 0);
        }
        puVar4 = puStack_60;
        if (puStack_60 == (uint *)0x0) {
          do {
            uVar10 = uVar12;
            if (param_5 != 0) {
              do {
                uVar10 = uVar10 - 1;
                in_cr0 = (uVar10 == 0) << 1;
              } while (-1 < (longlong)uVar10);
              if ((int)uVar12 < 0x200) {
                uVar12 = (uVar12 & 0x7fffffff) * 2 + 1;
              }
            }
            if (param_4 == (code *)0x0) {
              if ((param_6 & 0xffffffff) == 0) {
                uVar10 = 0x102;
              }
              else {
                uVar5 = fn_82BFEB30((ulonglong)*(uint *)((int)plVar3 + 0x14),(uint)param_6);
                uVar10 = (ulonglong)(int)uVar5;
              }
            }
            else {
              uVar10 = (*param_4)(param_3,*(undefined4 *)((int)plVar3 + 0x14),param_6,param_7);
            }
            if ((uVar10 & 0xffffffff) != 0) {
              do {
                if (in_RESERVE != '\0') {
                  uVar5 = storeWordConditionalIndexed((ulonglong)*puVar11 + 1,0,lVar8);
                  *puVar11 = uVar5;
                  in_cr0 = 2;
                }
              } while (!(bool)(in_cr0 >> 1 & 1));
              return uVar10;
            }
            while( true ) {
              lVar9 = *plVar3;
              puStack_60 = (uint *)((ulonglong)lVar9 >> 0x20);
              if (puStack_60 == (uint *)0x0) break;
              sync(1);
              in_RESERVE = '\x01';
              lVar6 = *plVar3;
              if (lVar6 == lVar9) {
                lVar1 = storeDoubleWordConditionalIndexed
                                  (((ulonglong)*puStack_60 << 0x20) + (lVar9 + 1U & 0x7fffffff),0,
                                   param_1);
                *plVar3 = lVar1;
              }
              else {
                lVar1 = storeDoubleWordConditionalIndexed(lVar6,0,param_1);
                *plVar3 = lVar1;
              }
              in_cr0 = 2;
              puVar4 = puStack_60;
              if (lVar6 == lVar9) goto LAB_82bfc370;
            }
          } while( true );
        }
      }
    }
    else {
      do {
        lVar9 = *plVar3;
        puStack_60 = (uint *)((ulonglong)lVar9 >> 0x20);
        if (puStack_60 == (uint *)0x0) goto LAB_82bfc480;
        sync(1);
        in_RESERVE = '\x01';
        lVar6 = *plVar3;
        if (lVar6 == lVar9) {
          lVar1 = storeDoubleWordConditionalIndexed
                            (((ulonglong)*puStack_60 << 0x20) + (lVar9 + 1U & 0x7fffffff),0,param_1)
          ;
          *plVar3 = lVar1;
        }
        else {
          lVar1 = storeDoubleWordConditionalIndexed(lVar6,0,param_1);
          *plVar3 = lVar1;
        }
        in_cr0 = 2;
        puVar4 = puStack_60;
      } while (lVar6 != lVar9);
    }
  }
LAB_82bfc370:
  puVar4[1] = (uint)param_2;
  param_1 = param_1 + 8;
  while( true ) {
    plVar7 = (longlong *)param_1;
    lVar8 = *plVar7;
    puStack_60 = (uint *)((ulonglong)lVar8 >> 0x20);
    *puVar4 = (uint)puStack_60;
    sync(1);
    if (*plVar7 == lVar8) break;
    lVar8 = storeDoubleWordConditionalIndexed(*plVar7,0,param_1);
    *plVar7 = lVar8;
  }
  lVar8 = storeDoubleWordConditionalIndexed
                    ((lVar8 + 1U & 0x7fffffff) + (ZEXT48(puVar4) << 0x20),0,param_1);
  *plVar7 = lVar8;
  if ((*(void **)((int)plVar3 + 0x1c) != (void *)0x0) && (0 < *(int *)(plVar3 + 3))) {
    fn_82A2A618(*(void **)((int)plVar3 + 0x1c));
  }
  return 0;
}
