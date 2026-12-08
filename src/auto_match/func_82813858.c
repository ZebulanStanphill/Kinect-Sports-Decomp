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

extern unsigned int fn_8262F6A8();
extern int fn_82811400();
extern unsigned char fn_82813428();
extern int storeWordConditionalIndexed();
extern int sync();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_82813858(longlong param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uchar uVar7;
  longlong lVar8;
  longlong lVar9;
  uint *puVar10;
  char in_RESERVE;
  byte bVar11;
  longlong lStack_70;
  int iStack_68;
  longlong *plStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  
  plStack_64 = (longlong *)((int)param_1 + 8);
  lVar8 = *plStack_64;
  (*((unsigned int *)(&(lStack_70)) + 0)) = (undefined4)((ulonglong)lVar8 >> 0x20);
  uVar4 = (*((unsigned int *)(&(lStack_70)) + 0));
  iStack_68 = (*((unsigned int *)(&(lStack_70)) + 0));
  if (*param_2 == **(longlong **)((int)param_2 + 0xc)) {
    lVar9 = param_1 + 0x18;
    bVar3 = false;
    do {
      puVar10 = (uint *)lVar9;
      uVar1 = *puVar10;
      if (uVar1 != 0) {
        if (in_RESERVE != '\0') {
          uVar2 = storeWordConditionalIndexed((ulonglong)uVar1,0,lVar9);
          *puVar10 = uVar2;
        }
        break;
      }
      if (in_RESERVE != '\0') {
        uVar2 = storeWordConditionalIndexed(1,0,lVar9);
        *puVar10 = uVar2;
        bVar3 = true;
      }
    } while (!bVar3);
    if (uVar1 == 0) {
      bVar11 = (lVar8 != *plStack_64) << 1;
      if (lVar8 == *plStack_64) {
        lStack_70 = lVar8;
        fn_82811400(auStack_60,0x10);
        uStack_50 = 8;
        piVar5 = (int *)fn_8262F6A8();
        iVar6 = (**(code **)(*piVar5 + 0xc))(piVar5,0x404,auStack_60);
        *(undefined4 *)(iVar6 + 0x400) = uVar4;
        piVar5 = (int *)(iVar6 + 0x3e0);
        lVar8 = 0x3f;
        do {
          *piVar5 = (int)(piVar5 + 4);
          piVar5 = piVar5 + -4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
        do {
          do {
            *param_2 = **(longlong **)((int)param_2 + 0xc);
            *(undefined4 *)(param_2 + 1) = *(undefined4 *)param_2;
            *(undefined4 *)(iVar6 + 0x3f0) = *(undefined4 *)param_2;
          } while (*param_2 != **(longlong **)((int)param_2 + 0xc));
          if (*(longlong *)((int)param_1 + 0x10) == 0) {
            sync(1);
          }
          *(int *)(param_2 + 1) = iVar6;
          uVar7 = fn_82813428(param_2);
          bVar11 = (uVar7 == '\0') << 1;
        } while (uVar7 == '\0');
        iStack_68 = iVar6;
        uVar7 = fn_82813428(&lStack_70);
        param_1 = (longlong)(char)uVar7;
      }
      do {
        if (*puVar10 != 1) {
          if (in_RESERVE == '\0') {
            return param_1;
          }
          uVar1 = storeWordConditionalIndexed((ulonglong)*puVar10,0,lVar9);
          *puVar10 = uVar1;
          return param_1;
        }
        if (in_RESERVE != '\0') {
          uVar1 = storeWordConditionalIndexed(0,0,lVar9);
          *puVar10 = uVar1;
          bVar11 = 2;
        }
      } while (!(bool)(bVar11 >> 1 & 1));
    }
  }
  return param_1;
}
