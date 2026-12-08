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

/* WARNING: Inlined function: __savegprlr_29 */

undefined1 * fn_82D03028(undefined1 *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 auStack_30 [4];
  int aiStack_2c [3];
  
  iVar1 = *(int *)(param_2 + 0xa8);
  pcVar7 = (char *)(**(code **)(**(int **)(param_2 + 0x98) + 0x14))
                             (auStack_30,*(int **)(param_2 + 0x98),iVar1,
                              *(undefined4 *)(iVar1 + 0xc),param_3,aiStack_2c);
  if (*pcVar7 == '\0') {
    *param_1 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xc);
    iVar3 = *(int *)(param_2 + 0x14);
    iVar4 = *(int *)(param_2 + 0x10);
    *param_1 = 1;
    uVar6 = aiStack_2c[0] - iVar2 & 0xfffffff0;
    uVar5 = *(uint *)(iVar3 + iVar4 + 4);
    *(uint *)(param_2 + 0x14) = iVar3 + uVar6;
    *(int *)(iVar1 + 0xc) = aiStack_2c[0];
    *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar6;
    *(uint *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x10) + 4) =
         (uVar5 & 0xfffffffc) - uVar6 | 2;
  }
  return param_1;
}
