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

extern unsigned int fn_823AA378();
extern unsigned char fn_828B2DE0();
extern __int64 fn_828B2DE8();
extern unsigned __int64 fn_828B4308();
extern unsigned char fn_828B4370();
extern int fn_828B47E0();
extern unsigned int fn_828EB5F8();
extern unsigned char fn_828EB650();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_828B25C8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  ulonglong uVar6;
  void *pvVar9;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 uVar13;
  longlong lVar14;
  uchar uVar12;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (piVar1 = (int *)**(int **)(param_1 + 0xc), piVar1 != *(int **)(param_1 + 0xc))) {
    do {
      uVar6 = (**(code **)(*(int *)piVar1[2] + 4))();
      if ((uVar6 & 0xffffffff) != 0) {
        pvVar9 = (void *)uVar6;
        uVar12 = fn_828B2DE0((int)pvVar9);
        if ((uVar12 != '\0') &&
           (piVar2 = (int *)**(int **)(param_1 + 0xc), piVar2 != *(int **)(param_1 + 0xc))) {
          do {
            uVar7 = (**(code **)(*(int *)piVar2[2] + 8))();
            if ((uVar7 & 0xffffffff) != 0) {
              uVar12 = fn_828B2DE0((int)(void *)uVar7);
              if (uVar12 != '\0') {
                uVar8 = fn_828B2DE8(uVar7);
                uVar10 = fn_823AA378((int)pvVar9);
                uVar10 = fn_828EB5F8((longlong)(int)uVar10,uVar8);
                lVar14 = (longlong)(int)uVar10 + -2;
                uVar8 = lVar14 - ((longlong)(int)uVar10 + -3 + (ulonglong)(lVar14 == 0)) & 0xff;
                fn_828B47E0(uVar6,uVar7,uVar8 != 0);
                uVar12 = fn_828B4370(pvVar9,(void *)uVar7);
                if ((int)uVar8 == 0 && uVar12 == '\0') {
                  uVar8 = fn_828B4308((int)pvVar9,uVar7);
                  bVar5 = true;
                  if ((uVar8 & 0xff) == 0) goto LAB_828b26fc;
                }
                else {
LAB_828b26fc:
                  bVar5 = false;
                }
                if (bVar5) {
                  uVar12 = fn_828EB650();
                  bVar5 = true;
                  if (uVar12 != '\0') goto LAB_828b2720;
                }
                else {
LAB_828b2720:
                  bVar5 = false;
                }
                piVar3 = *(int **)(param_1 + 4);
                iVar4 = *piVar3;
                if (bVar5) {
                  lVar14 = fn_828B2DE8(uVar7);
                  puVar11 = (undefined8 *)lVar14;
                  uVar10 = fn_823AA378((int)pvVar9);
                  uVar13 = 0;
                }
                else {
                  lVar14 = fn_828B2DE8(uVar7);
                  puVar11 = (undefined8 *)lVar14;
                  uVar10 = fn_823AA378((int)pvVar9);
                  uVar13 = 0xffffffffffffffff;
                }
                (**(code **)(iVar4 + 0x54))(piVar3,*puVar11,uVar10,uVar13);
              }
            }
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)*(int *)(param_1 + 0xc));
        }
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0xc));
  }
  return;
}
