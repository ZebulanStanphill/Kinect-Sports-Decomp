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

extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82C2AA40(int param_1,ulonglong param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  short sVar9;
  int iVar8;
  int *piVar10;
  longlong lVar11;
  longlong lVar12;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  sVar9 = 0;
  piVar2 = *(int **)(iVar1 + 0x10);
  piVar10 = (int *)piVar2[1];
  if (piVar10 != (int *)0x0) {
    do {
      uVar7 = *(ulonglong *)(*piVar10 + 8);
      uVar6 = *(uint *)(*piVar10 + 4) + uVar7;
      if (uVar6 < param_2) break;
      if ((uVar7 <= param_2) && (param_2 < uVar6)) {
        sVar9 = sVar9 + 1;
        break;
      }
      piVar10 = (int *)piVar10[1];
      sVar9 = sVar9 + 1;
    } while (piVar10 != (int *)0x0);
    if ((sVar9 != 0) && (piVar10 != piVar2)) {
      do {
        if (piVar10 == (int *)0x0) {
          return 0;
        }
        puVar3 = (uint *)*piVar10;
        uVar6 = *(ulonglong *)(puVar3 + 2);
        uVar4 = puVar3[1];
        if ((uVar6 <= param_2) && (param_2 < uVar4 + uVar6)) {
          lVar11 = ((uVar6 & 0xffffffff) - (param_2 & 0xffffffff)) + (ulonglong)uVar4;
          lVar5 = (ulonglong)*(uint *)(param_4 + 0x1c) - (ulonglong)*(uint *)(param_4 + 0x18);
          lVar12 = lVar11;
          if ((int)lVar5 < (int)lVar11) {
            lVar12 = lVar5;
          }
          memcpy((ulonglong)*(uint *)(param_4 + 0x2c) + (ulonglong)*(uint *)(param_4 + 0x18),
                 ((ulonglong)uVar4 - lVar11) + (ulonglong)*puVar3,lVar12);
          param_2 = (longlong)(int)lVar12 + param_2;
          iVar8 = *(int *)(param_4 + 0x18) + (int)lVar12;
          *(int *)(param_4 + 0x18) = iVar8;
          if (*(int *)(param_4 + 0x1c) == iVar8) {
            return 0;
          }
        }
        piVar10 = (int *)piVar10[2];
      } while (piVar10 != *(int **)(iVar1 + 0x10));
    }
  }
  return 0;
}
