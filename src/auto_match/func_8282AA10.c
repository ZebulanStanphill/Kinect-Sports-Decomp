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

extern void fn_82381BC0();
extern void fn_828223C8();
extern void fn_82826498();
extern void fn_8282A638();
extern int fn_8282D818();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_8282AA10(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  int *piVar12;
  void *pvVar13;
  bool bVar14;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [8];
  
  lVar6 = 0;
  if (*(int *)((int)param_1 + 0x48) != 0) {
    fn_8282A638((int)param_1);
    *(undefined4 *)((int)param_1 + 0x48) = 0;
    iVar4 = (int)param_1 + 0x2fc;
    while( true ) {
      fn_828223C8(iVar4,&iStack_5c);
      if (iStack_5c == 0) break;
      puVar7 = (undefined4 *)(iStack_5c + 0x48);
      iVar1 = ((*(int **)(iStack_5c + 0x48))[1] - **(int **)(iStack_5c + 0x48)) / 0x14;
      lVar8 = (longlong)iVar1;
      iVar4 = iStack_5c;
      if ((iVar1 != 0) && (*(char *)(iStack_5c + 0x54) != '\0')) {
        piVar12 = (int *)(iStack_5c + 0x4c);
        if (*(int *)(*(int *)(iStack_5c + 0x4c) + 8) != 0) {
          iVar4 = **(int **)(*(int *)(iStack_5c + 0x4c) + 4);
          iVar9 = *(int *)(iVar4 + 0x10);
          *(undefined4 *)(iVar4 + 0x10) = 0;
          iStack_60 = iVar4;
          fn_82381BC0(&iStack_60);
          iVar2 = *(int *)(*piVar12 + 4);
          while (iVar3 = iStack_60, iStack_60 != iVar2) {
            iVar4 = *(int *)(iVar4 + 0x10) + iVar9;
            iVar9 = *(int *)(iStack_60 + 0x10);
            *(int *)(iStack_60 + 0x10) = iVar4;
            fn_82381BC0(&iStack_60);
            iVar4 = iVar3;
          }
        }
        if (iVar1 != 0) {
          iVar4 = 0;
          do {
            pvVar13 = (void *)(*(int *)*puVar7 + iVar4);
            pvVar10 = (void *)(*(int *)((int)pvVar13 + 4) * 0x20 + **(int **)((int)param_1 + 0x388))
            ;
            if ((*(uint *)((int)pvVar10 + 8) & 4) == 0) {
              if ((*(uint *)((int)pvVar10 + 8) & 0x10) == 0) {
                bVar14 = false;
              }
              else {
                bVar14 = *(int *)((int)pvVar10 + 0x18) != 0;
              }
            }
            else {
              bVar14 = true;
            }
            if (bVar14) {
              uVar11 = 0;
              if (*(int *)((int)pvVar13 + 0xc) != 0) {
                do {
                  fn_82826498(param_1,pvVar10,
                              *(int *)((int)pvVar10 + 0x10) * uVar11 + *(int *)((int)pvVar13 + 8),
                              -0x7d7d5768,pvVar13);
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(uint *)((int)pvVar13 + 0xc));
              }
            }
            lVar8 = lVar8 + -1;
            iVar4 = iVar4 + 0x14;
          } while (lVar8 != 0);
        }
        uVar5 = (ulonglong)*(uint *)((int)param_1 + 0x48) - lVar6;
        lVar6 = uVar5 + lVar6;
        fn_8282D818(param_1,auStack_58,(uVar5 & 0x3fffffff) << 2,1);
        iVar4 = iStack_5c;
      }
    }
  }
  return;
}
