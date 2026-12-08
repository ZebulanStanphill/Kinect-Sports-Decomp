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

extern int fn_82811680();
extern void fn_82820EF8();
extern int fn_828223C8();
extern unsigned char fn_82827750();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8282DB10(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uchar uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  uint *puVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  int iStack_40;
  int iStack_3c;
  
  iVar3 = 0;
  fn_828223C8(param_1 + 0x2f4,&iStack_3c);
  if (iStack_3c != 0) {
    do {
      iVar2 = iStack_3c;
      *(undefined4 *)(iStack_3c + 0x18) = 0;
      puVar9 = (uint *)(iStack_3c + 0x18);
      uVar10 = 0;
      iVar8 = param_1 + 0x2fc;
      while (fn_828223C8(iVar8,&iStack_40), iStack_40 != 0) {
        iVar8 = iStack_40;
        iVar3 = iStack_40;
        if (*(char *)(iStack_40 + 0x28) == *(char *)(iVar2 + 0x14)) {
          if (*puVar9 < *(uint *)(iStack_40 + 0x2c)) {
            *puVar9 = *(uint *)(iStack_40 + 0x2c);
          }
          uVar1 = *(uint *)(iStack_40 + 0x2c);
          uVar5 = (ulonglong)uVar1 -
                  (uVar10 - (longlong)(int)((uVar10 & 0xffffffff) / (ulonglong)uVar1) *
                            (longlong)(int)uVar1);
          lVar6 = uVar5 - (longlong)(int)((uVar5 & 0xffffffff) / (ulonglong)uVar1) *
                          (longlong)(int)uVar1;
          lVar7 = lVar6 + uVar10;
          *(int *)(iStack_40 + 0x30) = (int)lVar6;
          *(int *)(iStack_40 + 0x24) = (int)lVar7;
          uVar10 = (ulonglong)*(uint *)(iStack_40 + 0x14) + lVar7;
        }
      }
      if (iVar3 == 0) {
        return;
      }
      uVar1 = -(int)uVar10 & 3;
      iVar8 = uVar1 + (int)uVar10;
      *(uint *)(iVar2 + 0x10) = uVar1;
      *(int *)(iVar2 + 0x1c) = iVar8;
      *(int *)(iVar2 + 0xc) = iVar8;
      fn_828223C8(iStack_3c,&iStack_3c);
    } while (iStack_3c != 0);
  }
  iVar3 = param_1 + 0x2fc;
  while (fn_828223C8(iVar3,&iStack_40), iStack_40 != 0) {
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x2e4) + *(int *)(param_1 + 0x2d8));
    *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + 0xe;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 0xe;
    *puVar11 = *(undefined4 *)(iStack_40 + 0x10);
    puVar11[1] = *(undefined4 *)(iStack_40 + 0x24);
    puVar11[2] = *(undefined4 *)(iStack_40 + 0x14);
    *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(iStack_40 + 0x28);
    iVar3 = fn_82811680(*(uint *)(iStack_40 + 0x2c));
    *(char *)((int)puVar11 + 0xd) = (char)iVar3;
    uVar4 = fn_82827750(param_1);
    iVar3 = iStack_40;
    if (uVar4 != '\0') {
      fn_82820EF8(puVar11,4);
      fn_82820EF8(puVar11 + 1,4);
      fn_82820EF8(puVar11 + 2,4);
      iVar3 = iStack_40;
    }
  }
  return;
}
