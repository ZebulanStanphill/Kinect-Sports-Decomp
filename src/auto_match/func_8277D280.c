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

/* WARNING: Inlined function: __savegprlr_23 */

void fn_8277D280(int param_1,uint param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  do {
    uVar11 = param_2;
    param_2 = uVar11 + 1;
    if (param_3 <= (int)param_2) {
      return;
    }
    while( true ) {
      uVar4 = uVar11 >> 4 & 0xffffffc;
      uVar5 = uVar11 + 1 >> 4 & 0xffffffc;
      iVar9 = (uVar11 + 1 & 0x3f) * 0xc;
      iVar10 = (uVar11 & 0x3f) * 0xc;
      cVar6 = (*param_4)(*(int *)(uVar5 + *(int *)(param_1 + 0xc)) + iVar9,
                         *(int *)(*(int *)(param_1 + 0xc) + uVar4) + iVar10);
      if (cVar6 == '\0') break;
      puVar7 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + uVar4) + iVar10);
      puVar8 = (undefined4 *)(*(int *)(uVar5 + *(int *)(param_1 + 0xc)) + iVar9);
      uVar1 = *puVar8;
      uVar2 = puVar8[1];
      uVar3 = puVar8[2];
      *puVar8 = *puVar7;
      puVar8[1] = puVar7[1];
      puVar8[2] = puVar7[2];
      *puVar7 = uVar1;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      if ((int)uVar11 < 1) break;
      uVar11 = uVar11 - 1;
    }
  } while( true );
}
