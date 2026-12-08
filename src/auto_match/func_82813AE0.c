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

extern unsigned char fn_82813428();
extern void fn_82813680();
extern int fn_82A1E7D8();
extern int storeWordConditionalIndexed();
extern int sync();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82813AE0(longlong param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  uchar uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  char in_RESERVE;
  byte bVar13;
  longlong lStack_60;
  undefined4 *puStack_58;
  longlong *plStack_54;
  longlong lStack_50;
  undefined4 *puStack_48;
  longlong *plStack_44;
  
  pvVar4 = (void *)param_1;
  plVar12 = (longlong *)((int)pvVar4 + 0x20);
  plVar11 = (longlong *)((int)pvVar4 + 0x28);
  while( true ) {
    do {
      do {
        lVar9 = *plVar12;
        lVar7 = *plVar11;
        (*((unsigned int *)(&(lStack_60)) + 0)) = (void *)((ulonglong)lVar7 >> 0x20);
        (*((unsigned int *)(&(lStack_50)) + 0)) = (void *)((ulonglong)lVar9 >> 0x20);
        pvVar5 = (*((unsigned int *)(&(lStack_50)) + 0));
        uVar8 = ZEXT48((*((unsigned int *)(&(lStack_50)) + 0)));
        puVar1 = *(undefined4 **)((int)(*((unsigned int *)(&(lStack_50)) + 0)) + 8);
        puStack_48 = (*((unsigned int *)(&(lStack_50)) + 0));
        puStack_58 = (*((unsigned int *)(&(lStack_60)) + 0));
      } while (lVar9 != *plVar12);
    } while (lVar7 != *plVar11);
    if (puVar1 == (undefined4 *)0x0) break;
    lStack_60 = lVar7;
    plStack_54 = plVar11;
    lStack_50 = lVar9;
    plStack_44 = plVar12;
    if ((*((unsigned int *)(&(lStack_60)) + 0)) == (*((unsigned int *)(&(lStack_50)) + 0))) {
      puStack_58 = puVar1;
      fn_82813428(&lStack_60);
    }
    else {
      if (*(longlong *)((int)pvVar4 + 0x10) == 0) {
        sync(1);
      }
      uVar2 = *puVar1;
      puStack_48 = puVar1;
      uVar6 = fn_82813428(&lStack_50);
      bVar13 = (uVar6 == '\0') << 1;
      if (uVar6 != '\0') {
        *param_2 = uVar2;
        do {
          puVar10 = (uint *)(uVar8 + 0xc);
          if (in_RESERVE != '\0') {
            uVar3 = storeWordConditionalIndexed((ulonglong)*puVar10 + 1,0,uVar8 + 0xc);
            *puVar10 = uVar3;
            bVar13 = 2;
          }
        } while (!(bool)(bVar13 >> 1));
        fn_82813680(pvVar4,pvVar5);
        do {
          puVar10 = (uint *)(param_1 + 0x34);
          lVar7 = (ulonglong)*puVar10 - 1;
          if (in_RESERVE != '\0') {
            uVar3 = storeWordConditionalIndexed(lVar7,0,param_1 + 0x34);
            *puVar10 = uVar3;
            bVar13 = 2;
          }
        } while (!(bool)(bVar13 >> 1 & 1));
        if (((int)lVar7 == 0) && (*(void **)((int)pvVar4 + 0x38) != (void *)0x0)) {
          fn_82A1E7D8(*(void **)((int)pvVar4 + 0x38));
        }
        return 1;
      }
    }
  }
  return 0;
}
