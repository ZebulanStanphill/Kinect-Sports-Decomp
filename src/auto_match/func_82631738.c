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
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82631738(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  
  memset(param_1,0,0x368);
  param_1[8] = param_2;
  *param_1 = 6;
  param_1[1] = 1;
  param_1[5] = 0xffff0000;
  lVar5 = ((ulonglong)((param_1[0xda] & 0x20) == 0) ^ 1) + 1;
  if (lVar5 != 0) {
    puVar7 = param_1 + 10;
    piVar8 = param_1 + 0xe0;
    do {
      iVar1 = *piVar8;
      iVar2 = param_1[8];
      iVar3 = *(int *)((int)param_1 + iVar1 + 0x368);
      uVar6 = (ulonglong)*(uint *)((int)param_1 + iVar1 + 900);
      puVar9 = (uint *)((int)param_1 +
                       (*(int *)((int)param_1 + iVar1 + 0x380) + 9) * 4 + iVar1 + 0x368);
      if (uVar6 != 0) {
        puVar10 = puVar7 + 7;
        do {
          puVar4 = (undefined4 *)((*puVar9 & 0xfff) * 0xc + iVar2 + iVar3);
          if (puVar10 != puVar4) {
            memcpy(puVar10,puVar4,0xc);
          }
          uVar6 = uVar6 - 1;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 3;
        } while (uVar6 != 0);
      }
      lVar5 = lVar5 + -1;
      *puVar7 = 0xffffffff;
      piVar8 = piVar8 + 2;
      puVar7 = puVar7 + 0x68;
    } while (lVar5 != 0);
  }
  return;
}
