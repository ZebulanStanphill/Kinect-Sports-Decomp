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

extern void fn_8267C498();
extern int fn_8278B6F0();
extern unsigned int fn_8278BDD0();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8278CAE8(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 auStack_60 [8];
  
  piVar1 = (int *)*param_1;
  uVar2 = param_1[1];
  iVar9 = *piVar1;
  pvVar3 = *(void **)(uVar2 * 0xc + iVar9 + 0x10);
  uVar6 = fn_8278BDD0(auStack_60,pvVar3);
  uVar6 = uVar6 & *(uint *)(iVar9 + 4);
  iVar8 = uVar6 * 0xc + iVar9;
  if ((*(int *)(iVar8 + 8) != -2) && (*(uint *)(iVar8 + 0xc) == uVar6)) {
    uVar4 = uVar6;
    uVar10 = 0xffffffff;
    while( true ) {
      uVar11 = uVar4;
      puVar12 = (uint *)(iVar8 + 8);
      if (*(uint *)(iVar8 + 0xc) == uVar6) {
        cVar7 = fn_8278B6F0(*(undefined4 *)(iVar8 + 0x10),pvVar3);
        if (cVar7 != '\0') {
          if (uVar11 != uVar2) {
            return;
          }
          if (uVar6 == uVar11) {
            if (*puVar12 != 0xffffffff) {
              pvVar3 = *(void **)(iVar8 + 0x10);
              iVar9 = *puVar12 * 0xc + iVar9;
              if (pvVar3 != (void *)0x0) {
                fn_8267C498(pvVar3);
              }
              *puVar12 = 0xfffffffe;
              *puVar12 = *(uint *)(iVar9 + 8);
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar9 + 0xc);
              iVar5 = *(int *)(iVar9 + 0x10);
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
              param_1[1] = param_1[1] + -1;
              puVar12 = (uint *)(iVar9 + 8);
            }
          }
          else {
            *(uint *)(uVar10 * 0xc + iVar9 + 8) = *puVar12;
          }
          if ((void *)puVar12[2] != (void *)0x0) {
            fn_8267C498((void *)puVar12[2]);
          }
          *puVar12 = 0xfffffffe;
          piVar1 = (int *)*piVar1;
          *piVar1 = *piVar1 + -1;
          return;
        }
      }
      uVar4 = *puVar12;
      if (uVar4 == 0xffffffff) break;
      iVar8 = uVar4 * 0xc + iVar9;
      uVar10 = uVar11;
    }
    return;
  }
  return;
}
