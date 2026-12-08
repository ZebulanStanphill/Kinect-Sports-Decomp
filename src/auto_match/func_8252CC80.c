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

void fn_8252CC80(int param_1,char param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  if (param_1 + 0x8bc != 0) {
    if (param_3 == -1) {
      iVar5 = 0;
      lVar7 = 2;
      do {
        *(char *)(param_1 + 0x930 + iVar5) = param_2;
        iVar5 = iVar5 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    else {
      *(char *)(param_1 + 0x8bc + param_3 + 0x74) = param_2;
    }
  }
  piVar1 = *(int **)(param_1 + 0x8c0);
  if (piVar1 != (int *)0x0) {
    iVar5 = param_1 + 0x1d0;
    if (param_3 == -1) {
      puVar4 = (uint *)(param_1 + 0x1dc);
      lVar7 = 2;
      if (param_2 == '\0') {
        do {
          puVar3 = puVar4 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar3 & 0xffffffdf;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        puVar4 = (uint *)(param_1 + 0x1dc);
        lVar7 = 2;
        do {
          puVar3 = puVar4 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar3 & 0xfffffff7;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
      else {
        do {
          puVar3 = puVar4 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar3 | 0x20;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        puVar4 = (uint *)(param_1 + 0x1dc);
        lVar7 = 2;
        do {
          puVar3 = puVar4 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar3 | 8;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        *(undefined4 *)(param_1 + 0x224) = 1;
      }
    }
    else {
      iVar6 = (param_3 + 4) * 4;
      if (param_2 == '\0') {
        uVar2 = *(uint *)(iVar6 + iVar5);
        *(uint *)(iVar6 + iVar5) = uVar2 & 0xffffffdf;
        *(uint *)(iVar6 + iVar5) = uVar2 & 0xffffffd7;
      }
      else {
        uVar2 = *(uint *)(iVar6 + iVar5);
        *(uint *)(iVar6 + iVar5) = uVar2 | 0x20;
        *(uint *)(iVar6 + iVar5) = uVar2 | 0x28;
        *(int *)(param_1 + 0x224) = param_3 + 1;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x8252cdb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x78))((double)*(float *)(*(int *)(param_1 + 0x4c) + 0x82c));
    return;
  }
  return;
}
