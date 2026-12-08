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
extern void fn_8265C9E0();
extern int fn_828223C8();
extern unsigned char fn_82824378();
extern void fn_82826498();
extern int fn_828294C8();
extern int fn_82832F30();
extern int fn_82833628();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82832C80(void *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  uchar uVar5;
  int *piVar4;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  longlong lVar9;
  void *pvVar10;
  void *pvVar11;
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined4 *apuStack_58 [2];
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  
  iVar6 = (int)param_1 + 0x2fc;
  while (fn_828223C8(iVar6,&iStack_5c), iStack_5c != 0) {
    puVar7 = (undefined4 *)(iStack_5c + 0x48);
    iVar1 = ((*(int **)(iStack_5c + 0x48))[1] - **(int **)(iStack_5c + 0x48)) / 0x14;
    lVar9 = (longlong)iVar1;
    iVar6 = iStack_5c;
    if ((iVar1 != 0) && (*(char *)(iStack_5c + 0x54) != '\0')) {
      piVar8 = (int *)(iStack_5c + 0x50);
      if (*(int *)(iStack_5c + 0x50) != 0) {
        fn_828294C8(*(int *)(iStack_5c + 0x50),1);
      }
      lVar3 = 0x10;
      fn_8265C9E0(0x10);
      if (lVar3 == 0) {
        iVar6 = 0;
      }
      else {
        fn_82832F30(lVar3,auStack_60,auStack_60);
        iVar6 = (int)lVar3;
      }
      *piVar8 = iVar6;
      if (iVar1 != 0) {
        iVar6 = 0;
        do {
          pvVar10 = (void *)(*(int *)*puVar7 + iVar6);
          pvVar11 = (void *)(*(int *)((int)pvVar10 + 4) * 0x20 + **(int **)((int)param_1 + 0x388));
          uVar5 = fn_82824378(pvVar11);
          if (((uVar5 == '\0') || (uVar2 = *(uint *)((int)pvVar11 + 0x1c), uVar2 == 0)) ||
             (*(int *)((int)pvVar11 + 0x18) != 0)) {
            fn_82826498(param_1,pvVar11,*(int *)((int)pvVar10 + 8),-0x7d7cd750,pvVar10);
          }
          else if (1 < uVar2) {
            iStack_50 = (*(uint *)((int)pvVar11 + 0x10) / uVar2) * *(int *)((int)pvVar10 + 0xc);
            uStack_4c = uVar2;
            uStack_48 = uVar2;
            piVar4 = (int *)fn_82833628((void *)*piVar8,&iStack_50);
            *piVar4 = *piVar4 + 1;
          }
          lVar9 = lVar9 + -1;
          iVar6 = iVar6 + 0x14;
        } while (lVar9 != 0);
      }
      *(int *)((int)param_1 + 0x3c) = *(int *)(*piVar8 + 8) + *(int *)((int)param_1 + 0x3c);
      puVar7 = *(undefined4 **)(*piVar8 + 4);
      apuStack_58[0] = (undefined4 *)*puVar7;
      while (iVar6 = iStack_5c, apuStack_58[0] != puVar7) {
        *(int *)((int)param_1 + 0x40) = apuStack_58[0][6] + *(int *)((int)param_1 + 0x40);
        fn_823E2D30(apuStack_58);
      }
    }
  }
  return;
}
