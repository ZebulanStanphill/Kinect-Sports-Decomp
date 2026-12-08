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

extern void fn_82820EF8();
extern unsigned char fn_82827750();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8282E438(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uchar uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  
  pcVar11 = (char *)0x0;
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x2e4) + *(int *)(param_1 + 0x2d8));
  puVar2 = (undefined4 *)**(int **)(param_1 + 0x2ec);
  puVar3 = (undefined4 *)*puVar2;
  *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + 4;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 4;
  if (*(char *)(param_1 + 0x3f2) == '\0') {
    iVar4 = *(int *)(param_1 + 0x24) * 4;
    iVar10 = *(int *)(param_1 + 0x2e4) + *(int *)(param_1 + 0x2d8);
    *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + iVar4;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + iVar4;
    pcVar11 = (char *)0x0;
    for (; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
      *(char **)(puVar3[0x42] * 4 + iVar10 + -4) = pcVar11;
      uVar5 = fn_82827750(param_1);
      if (uVar5 != '\0') {
        fn_82820EF8((void *)(puVar3[0x42] * 4 + iVar10 + -4),4);
      }
      pcVar8 = (char *)(puVar3 + 2);
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar11 = pcVar8 + ((int)pcVar11 - (int)(puVar3 + 2));
    }
  }
  *puVar9 = pcVar11;
  uVar5 = fn_82827750(param_1);
  if (uVar5 != '\0') {
    fn_82820EF8(puVar9,4);
  }
  if (*(char *)(param_1 + 0x3f2) == '\0') {
    pcVar8 = (char *)(*(int *)(param_1 + 0x2e4) + *(int *)(param_1 + 0x2d8));
    puVar3 = *(undefined4 **)**(undefined4 **)(param_1 + 0x2ec);
    *(char **)(param_1 + 0x2d8) = pcVar11 + *(int *)(param_1 + 0x2d8);
    *(char **)(param_1 + 0x58) = pcVar11 + *(int *)(param_1 + 0x58);
    for (; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
      pcVar7 = (char *)(puVar3 + 2);
      pcVar11 = pcVar7;
      do {
        cVar1 = *pcVar11;
        pcVar11[(int)pcVar8 - (int)pcVar7] = cVar1;
        pcVar11 = pcVar11 + 1;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar8 = pcVar6 + ((int)pcVar8 - (int)pcVar7);
    }
  }
  return;
}
