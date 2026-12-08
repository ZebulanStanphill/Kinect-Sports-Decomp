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

extern void fn_8267C4F0();
extern int fn_826DAA10();
extern int fn_8278B4F8();
extern unsigned int fn_8278BA98();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8278C980(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 auStack_50 [8];
  
  piVar1 = (int *)*param_1;
  iVar8 = param_1[1] * 0xc + *piVar1;
  uVar4 = fn_8278BA98(auStack_50,*(void **)(iVar8 + 0x10));
  uVar4 = *(uint *)(*piVar1 + 4) & uVar4;
  iVar6 = uVar4 * 0xc + *piVar1;
  if ((*(int *)(iVar6 + 8) != -2) && (*(uint *)(iVar6 + 0xc) == uVar4)) {
    uVar2 = uVar4;
    uVar7 = 0xffffffff;
    while( true ) {
      uVar9 = uVar2;
      puVar10 = (uint *)(iVar6 + 8);
      if (*(uint *)(iVar6 + 0xc) == uVar4) {
        cVar5 = fn_8278B4F8(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar8 + 0x10));
        if (cVar5 != '\0') {
          if (uVar9 != param_1[1]) {
            return;
          }
          if (uVar4 == uVar9) {
            if (*puVar10 != 0xffffffff) {
              pvVar3 = *(void **)(iVar6 + 0x10);
              iVar8 = *puVar10 * 0xc + *piVar1;
              if (pvVar3 != (void *)0x0) {
                fn_8267C4F0(pvVar3);
              }
              *puVar10 = 0xfffffffe;
              *puVar10 = *(uint *)(iVar8 + 8);
              *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
              fn_826DAA10((undefined4 *)(iVar6 + 0x10),iVar8 + 0x10);
              param_1[1] = param_1[1] + -1;
              puVar10 = (uint *)(iVar8 + 8);
            }
          }
          else {
            *(uint *)(uVar7 * 0xc + *piVar1 + 8) = *puVar10;
          }
          if ((void *)puVar10[2] != (void *)0x0) {
            fn_8267C4F0((void *)puVar10[2]);
          }
          *puVar10 = 0xfffffffe;
          *(int *)*piVar1 = *(int *)*piVar1 + -1;
          return;
        }
      }
      uVar2 = *puVar10;
      if (uVar2 == 0xffffffff) break;
      iVar6 = uVar2 * 0xc + *piVar1;
      uVar7 = uVar9;
    }
    return;
  }
  return;
}
