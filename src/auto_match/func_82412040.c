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

extern int fn_82410670();
extern unsigned char fn_825200A8();
extern int fn_82536590();
extern float fn_82539560();
extern float lbl_82196288;
extern unsigned int lbl_83297698;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82412040(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uchar uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  float fVar10;
  
  if (*(int *)(param_1 + 0x84) == 0) {
    uVar8 = *(uint *)(*(int *)(param_1 + 0x28) + 0x380);
    uVar1 = *(uint *)(*(int *)(param_1 + 0x28) + 900);
    if (uVar8 < uVar1) {
      do {
        if (*(int *)(uVar8 + 0x94) != 0) {
          piVar6 = *(int **)(*(int *)(uVar8 + 0x94) + 0x8c0);
          puVar2 = &lbl_82196288;
          if (piVar6 != (int *)0x0) {
            puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0x20))();
          }
          if (puVar2 != (undefined4 *)0x0) {
            uVar5 = ZEXT48(*(int **)(param_1 + 0x24));
            uVar3 = fn_825200A8(puVar2,(void *)(**(int **)(param_1 + 0x24) + 0xcbc));
            if (uVar3 != '\0') {
              iVar7 = *(int *)(param_1 + 0x274);
              *(undefined4 *)(param_1 + 0x84) = 1;
              if (*(int *)(iVar7 + 0xcc) != 0) {
                uVar4 = 0;
                *(undefined4 *)(param_1 + 0x194) = 0;
                *(undefined4 *)(param_1 + 0x17c) = 0;
                dVar9 = (double)fn_82410670(param_1);
                if ((*(int *)(iVar7 + 0xec) != 0) && ((double)*(float *)(iVar7 + 0xf0) < dVar9)) {
                  *(undefined4 *)(param_1 + 0x1b0) = 1;
                  fVar10 = fn_82539560((float)dVar9,*(float *)(iVar7 + 0xf0),1.0,
                                       *(float *)(iVar7 + 0xf4),*(float *)(iVar7 + 0xf8));
                  *(float *)(param_1 + 0x1b4) = fVar10;
                }
                if (*(int *)(iVar7 + 0xdc) != 0) {
                  *(undefined4 *)(param_1 + 0x1b8) = uVar4;
                }
              }
              piVar6 = (int *)uVar5;
              iVar7 = *piVar6;
              if ((uVar5 & 0xffffffff) != (ulonglong)*(uint *)(iVar7 + 0x2b20)) {
                return;
              }
              if (*(int *)(iVar7 + 0xc0c) == 0) {
                return;
              }
              if (*(int *)(iVar7 + 0xcb8) == 0) {
                return;
              }
              if (*(int *)(iVar7 + 0x730) == 0) {
                return;
              }
              if (*(uint *)(piVar6[6] * 0x1ac + piVar6[2] + 0x14) < lbl_83297698) {
                return;
              }
              fn_82536590(iVar7 + 0xd8c,0);
              return;
            }
          }
        }
        uVar8 = uVar8 + 0xd0;
      } while (uVar8 < uVar1);
    }
  }
  return;
}
