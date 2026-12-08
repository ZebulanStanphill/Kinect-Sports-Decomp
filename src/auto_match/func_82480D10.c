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

extern int fn_82250A18();
extern int fn_8247F240();
extern void fn_82485850();
extern int fn_82485AC8();
extern int fn_82485BD8();
extern unsigned int lbl_831CB7D8;
extern unsigned int lbl_832975B0;
extern int strncmp();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82480D10(int param_1)

{
  undefined **ppuVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined **ppuVar11;
  
  ppuVar11 = &lbl_831CB7D8;
  uVar3 = *(uint *)(param_1 + 0x48);
  lVar8 = -1;
  lVar9 = 0;
  ppuVar1 = ppuVar11;
  puVar5 = lbl_831CB7D8;
  while ((puVar5 != (undefined *)0x0 && ((int)lVar8 == -1))) {
    pcVar4 = *ppuVar1;
    pcVar7 = pcVar4;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    iVar6 = strncmp((ulonglong)uVar3 + 0x234,pcVar4,pcVar7 + (-1 - (int)pcVar4));
    if (iVar6 == 0) {
      lVar8 = lVar9;
    }
    ppuVar1 = ppuVar1 + 5;
    puVar5 = *ppuVar1;
    lVar9 = lVar9 + 1;
  }
  lVar9 = -1;
  lVar10 = 0;
  puVar5 = lbl_831CB7D8;
  while ((puVar5 != (undefined *)0x0 && ((int)lVar9 == -1))) {
    pcVar4 = *ppuVar11;
    pcVar7 = pcVar4;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    iVar6 = strncmp((ulonglong)uVar3 + 0x634,pcVar4,pcVar7 + (-1 - (int)pcVar4));
    if (iVar6 == 0) {
      lVar9 = lVar10;
    }
    ppuVar11 = ppuVar11 + 5;
    puVar5 = *ppuVar11;
    lVar10 = lVar10 + 1;
  }
  fn_82485850(*(int *)(param_1 + 0x48),(void *)(*(int *)(param_1 + 0x48) + 0x634));
  *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x14) =
       *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x20);
  fn_82485AC8(*(undefined4 *)(param_1 + 0x48));
  iVar6 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar6 = fn_82250A18();
  }
  fn_82485BD8(*(undefined4 *)(param_1 + 0x48),*(char *)(iVar6 + 4) == '\0');
  if (lVar9 != lVar8) {
    fn_8247F240(param_1,1);
  }
  return;
}
