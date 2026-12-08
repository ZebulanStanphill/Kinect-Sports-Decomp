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

extern int fn_8241CEB8();
extern void fn_824209C8();
extern int fn_82421000();
extern int fn_82421138();
extern int fn_82421270();
extern unsigned char fn_825200A8();
extern float lbl_82196288;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82420D98(void *param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  uchar uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  undefined1 auStack_50 [24];
  
  if (*(int *)((int)param_1 + 8) == 0) {
    if (*(int *)(**(int **)((int)param_1 + 0xc) + 0x174) == 2) {
      uVar1 = *(uint *)(*(int *)((int)param_1 + 0x10) + 900);
      for (uVar10 = *(uint *)(*(int *)((int)param_1 + 0x10) + 0x380); uVar10 < uVar1;
          uVar10 = uVar10 + 0xd0) {
        if (*(int *)(uVar10 + 0x94) != 0) {
          piVar2 = *(int **)(*(int *)(uVar10 + 0x94) + 0x8c0);
          if (piVar2 == (int *)0x0) {
            puVar4 = &lbl_82196288;
          }
          else {
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
          }
          if (puVar4 == (undefined4 *)0x0) {
LAB_82420fa8:
            if ((((*(uint *)(uVar10 + 0x9c) & 1) != 0) &&
                (*(int *)(**(int **)((int)param_1 + 0xc) + 0x8a8) != 0)) &&
               (*(float *)(**(int **)((int)param_1 + 0xc) + 0x84c) < *(float *)(uVar10 + 0xa4))) {
              fn_82421270(param_1);
            }
          }
          else {
            uVar8 = ZEXT48(*(uint **)((int)param_1 + 0xc));
            lVar9 = 0xcc0;
            uVar7 = (ulonglong)**(uint **)((int)param_1 + 0xc);
            do {
              uVar6 = fn_825200A8(puVar4,(void *)((int)lVar9 + (int)uVar7));
              if (uVar6 != '\0') {
                bVar3 = true;
                goto LAB_82420f1c;
              }
              lVar9 = lVar9 + 4;
            } while ((int)lVar9 < 0xce8);
            bVar3 = false;
LAB_82420f1c:
            if (bVar3) {
              iVar5 = *(int *)uVar8;
              if ((*(int *)(iVar5 + 0x8a0) != 0) &&
                 (*(float *)(iVar5 + 0x83c) < *(float *)(uVar10 + 0xa4))) {
                fn_82421000(param_1);
              }
            }
            else {
              iVar5 = *(int *)uVar8;
              uVar6 = fn_825200A8(puVar4,(void *)(iVar5 + 0xcbc));
              if (uVar6 == '\0') goto LAB_82420fa8;
              if ((*(int *)(iVar5 + 0x8a4) != 0) &&
                 (*(float *)(iVar5 + 0x85c) < *(float *)(uVar10 + 0xa4))) {
                fn_82421138(param_1);
              }
            }
          }
        }
      }
    }
  }
  else {
    while (iVar5 = fn_8241CEB8(*(undefined4 *)((int)param_1 + 0xc),param_1,6), iVar5 != 0) {
      fn_824209C8(auStack_50,param_1);
      fn_82421000((double)*(float *)(iVar5 + 0x10),param_1);
    }
    while (iVar5 = fn_8241CEB8(*(undefined4 *)((int)param_1 + 0xc),param_1,4), iVar5 != 0) {
      fn_824209C8(auStack_50,param_1);
      fn_82421138((double)*(float *)(iVar5 + 0x10),param_1);
    }
    while (iVar5 = fn_8241CEB8(*(undefined4 *)((int)param_1 + 0xc),param_1,5), iVar5 != 0) {
      fn_824209C8(auStack_50,param_1);
      fn_82421270((double)*(float *)(iVar5 + 0x10),param_1);
    }
  }
  return;
}
