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

extern int fn_828C4508();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_828D55B8(ulonglong param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  ulonglong uStack00000010;
  undefined8 uStack00000018;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  (*((unsigned int *)(&(uStack00000010)) + 1)) = (uint)param_1;
  (*((unsigned int *)(&(uStack00000018)) + 1)) = (uint)param_2;
  uVar4 = (*((unsigned int *)(&(uStack00000018)) + 1));
  if ((*((unsigned int *)(&(uStack00000010)) + 1)) != (*((unsigned int *)(&(uStack00000018)) + 1))) {
    uVar14 = (*((unsigned int *)(&(uStack00000010)) + 1)) + 1;
    (*((unsigned int *)(&(uStack_70)) + 0)) = (int)(param_1 >> 0x20);
    iVar5 = (*((unsigned int *)(&(uStack_70)) + 0));
    uStack_70 = CONCAT44((*((unsigned int *)(&(uStack_70)) + 0)),uVar14);
    if (uVar14 != (*((unsigned int *)(&(uStack00000018)) + 1))) {
      uVar3 = (ulonglong)((*((unsigned int *)(&(uStack00000010)) + 1)) >> 2);
      puVar13 = (uint *)((*((unsigned int *)(&(uStack_70)) + 0)) + 8);
      piVar12 = (int *)((*((unsigned int *)(&(uStack_70)) + 0)) + 4);
      uStack00000010 = param_1;
      uStack00000018 = param_2;
      do {
        uVar7 = uVar14 >> 2;
        uVar1 = *puVar13;
        if (uVar1 <= uVar7) {
          uVar7 = uVar7 - uVar1;
        }
        uVar1 = *(uint *)(*(int *)(uVar7 * 4 + *piVar12) + (uVar14 & 3) * 4);
        uVar9 = uVar3;
        if (*(uint *)(iVar5 + 8) <= uVar3) {
          uVar9 = uVar3 - *(uint *)(iVar5 + 8);
        }
        (*((unsigned int *)(&(uStack_78)) + 0)) = (undefined4)((ulonglong)uStack_70 >> 0x20);
        if (uVar1 < *(uint *)(*(int *)((int)((uVar9 & 0xffffffff) << 2) + *(int *)(iVar5 + 4)) +
                             (int)((param_1 & 3) << 2))) {
          uStack_78 = CONCAT44((*((unsigned int *)(&(uStack_78)) + 0)),uVar14 + 1);
          fn_828C4508(&uStack_68,param_1,uStack_70,uStack_78,uStack_80);
          uVar9 = uVar3;
          if (*(uint *)(iVar5 + 8) <= uVar3) {
            uVar9 = uVar3 - *(uint *)(iVar5 + 8);
          }
          *(uint *)(*(int *)((int)((uVar9 & 0xffffffff) << 2) + *(int *)(iVar5 + 4)) +
                   (int)((param_1 & 3) << 2)) = uVar1;
        }
        else {
          uStack_68 = uStack_70;
          uVar6 = uStack_68;
          (*((unsigned int *)(&(uStack_68)) + 1)) = (uint)uStack_70;
          uVar7 = (*((unsigned int *)(&(uStack_68)) + 1));
          uStack_68 = uVar6;
          while( true ) {
            uVar6 = uStack_68;
            uVar7 = uVar7 - 1;
            uVar8 = (ulonglong)*puVar13;
            uVar9 = (ulonglong)(uVar7 >> 2);
            uStack_68 = CONCAT44((*((unsigned int *)(&(uStack_68)) + 0)),uVar7);
            uVar10 = uVar9;
            if (uVar8 <= uVar9) {
              uVar10 = uVar9 - uVar8;
            }
            iVar2 = *piVar12;
            (*((unsigned int *)(&(uStack_78)) + 1)) = (uint)uVar6;
            if (*(uint *)(*(int *)((int)((uVar10 & 0xffffffff) << 2) + iVar2) +
                         (int)(((ulonglong)uVar7 & 3) << 2)) <= uVar1) break;
            if (uVar8 <= uVar9) {
              uVar9 = uVar9 - uVar8;
            }
            uVar11 = (*((unsigned int *)(&(uStack_78)) + 1)) >> 2;
            if (*(uint *)((*((unsigned int *)(&(uStack_68)) + 0)) + 8) <= uVar11) {
              uVar11 = uVar11 - *(uint *)((*((unsigned int *)(&(uStack_68)) + 0)) + 8);
            }
            *(undefined4 *)
             (*(int *)(*(int *)((*((unsigned int *)(&(uStack_68)) + 0)) + 4) + uVar11 * 4) + ((*((unsigned int *)(&(uStack_78)) + 1)) & 3) * 4) =
                 *(undefined4 *)
                  (*(int *)((int)((uVar9 & 0xffffffff) << 2) + iVar2) +
                  (int)(((ulonglong)uVar7 & 3) << 2));
          }
          uVar7 = (*((unsigned int *)(&(uStack_78)) + 1)) >> 2;
          if (*(uint *)((*((unsigned int *)(&(uStack_68)) + 0)) + 8) <= uVar7) {
            uVar7 = uVar7 - *(uint *)((*((unsigned int *)(&(uStack_68)) + 0)) + 8);
          }
          *(uint *)(*(int *)(uVar7 * 4 + *(int *)((*((unsigned int *)(&(uStack_68)) + 0)) + 4)) + ((*((unsigned int *)(&(uStack_78)) + 1)) & 3) * 4)
               = uVar1;
        }
        uVar14 = uVar14 + 1;
        uStack_70 = CONCAT44((*((unsigned int *)(&(uStack_78)) + 0)),uVar14);
      } while (uVar14 != uVar4);
    }
  }
  return;
}
