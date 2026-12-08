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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int fn_8260C2F0();
extern void fn_8265C9E0();
extern unsigned int lbl_821CAA78;
extern unsigned int lbl_83265A24;
extern unsigned int lbl_8326B7C8;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_20 */

undefined4 *
fn_825B7B58(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
           undefined4 *param_5,undefined4 *param_6)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  uint *puVar9;
  ulonglong uVar10;
  char in_RESERVE;
  undefined *puStack_70;
  undefined4 uStack_6c;
  
  uVar5 = lbl_8326B7C8;
  uVar4 = lbl_83265A24;
  lVar6 = 0x1cc;
  fn_8265C9E0(0x1cc);
  if (lVar6 != 0) {
    uVar10 = lVar6 + 0xc;
    puVar7 = (undefined4 *)lVar6;
    puVar7[1] = 1;
    puVar7[2] = 1;
    *puVar7 = &lbl_821CAA78;
    if (uVar10 != 0) {
      fn_8260C2F0(uVar10,param_2,param_3,*param_4,*param_5,*param_6,uVar4,uVar5);
    }
    param_1[1] = puVar7;
    bVar1 = (uVar10 & 0xffffffff) == 0;
    *param_1 = (int)uVar10;
    if (!bVar1) {
      do {
        puVar9 = (uint *)(lVar6 + 8);
        if (in_RESERVE != '\0') {
          uVar3 = storeWordConditionalIndexed((ulonglong)*puVar9 + 1,0,lVar6 + 8);
          *puVar9 = uVar3;
          bVar1 = true;
        }
      } while (!bVar1);
      piVar2 = (int *)puVar7[5];
      if (ZEXT48(piVar2) != 0) {
        lVar6 = ZEXT48(piVar2) + 8;
        do {
          puVar9 = (uint *)lVar6;
          lVar8 = (ulonglong)*puVar9 - 1;
          if (in_RESERVE != '\0') {
            uVar3 = storeWordConditionalIndexed(lVar8,0,lVar6);
            *puVar9 = uVar3;
            bVar1 = true;
          }
        } while (!bVar1);
        if ((int)lVar8 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      puVar7[5] = puVar7;
      puVar7[4] = (int)uVar10;
    }
    return param_1;
  }
  uStack_6c = 0;
  puStack_70 = &___7bad_alloc_stdext__6B_;
  puVar7 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_70);
  return puVar7;
}
