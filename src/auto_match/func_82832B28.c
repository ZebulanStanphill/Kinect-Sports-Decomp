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

extern void fn_823E2D30();
extern void fn_828223C8();
extern void fn_82826498();
extern int fn_8282D818();
extern void fn_82832768();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82832B28(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  longlong lVar11;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  
  lVar7 = 0;
  if (*(int *)((int)param_1 + 0x40) != 0) {
    fn_82832768((int)param_1);
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    iVar5 = (int)param_1 + 0x2fc;
    while( true ) {
      fn_828223C8(iVar5,&iStack_5c);
      if (iStack_5c == 0) break;
      puVar8 = (undefined4 *)(iStack_5c + 0x48);
      iVar1 = ((*(int **)(iStack_5c + 0x48))[1] - **(int **)(iStack_5c + 0x48)) / 0x14;
      lVar11 = (longlong)iVar1;
      iVar5 = iStack_5c;
      if ((iVar1 != 0) && (*(char *)(iStack_5c + 0x54) != '\0')) {
        piVar10 = (int *)(iStack_5c + 0x50);
        if (*(int *)(*(int *)(iStack_5c + 0x50) + 8) != 0) {
          iVar5 = **(int **)(*(int *)(iStack_5c + 0x50) + 4);
          iVar9 = *(int *)(iVar5 + 0x18);
          *(undefined4 *)(iVar5 + 0x18) = 0;
          iStack_60 = iVar5;
          fn_823E2D30(&iStack_60);
          iVar2 = *(int *)(*piVar10 + 4);
          while (iVar3 = iStack_60, iStack_60 != iVar2) {
            iVar5 = *(int *)(iVar5 + 0x18) + iVar9;
            iVar9 = *(int *)(iStack_60 + 0x18);
            *(int *)(iStack_60 + 0x18) = iVar5;
            fn_823E2D30(&iStack_60);
            iVar5 = iVar3;
          }
        }
        if (iVar1 != 0) {
          iVar5 = 0;
          do {
            pvVar4 = (void *)(*(int *)*puVar8 + iVar5);
            fn_82826498(param_1,(void *)(*(int *)((int)pvVar4 + 4) * 0x20 +
                                        **(int **)((int)param_1 + 0x388)),*(int *)((int)pvVar4 + 8),
                        -0x7d7cd680,pvVar4);
            lVar11 = lVar11 + -1;
            iVar5 = iVar5 + 0x14;
          } while (lVar11 != 0);
        }
        uVar6 = (ulonglong)*(uint *)((int)param_1 + 0x40) - lVar7;
        lVar7 = uVar6 + lVar7;
        fn_8282D818(param_1,auStack_58,(uVar6 & 0x3fffffff) << 2,1);
        iVar5 = iStack_5c;
      }
    }
  }
  return;
}
