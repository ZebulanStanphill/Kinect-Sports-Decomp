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

extern double fn_82F65FB0();
extern int fn_82F98A08();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82F98BF8(int param_1,int *param_2)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined4 *puVar9;
  double dVar10;
  
  if ((*(char *)(param_1 + 0x3e) != '\0') ||
     ((*(int *)(param_1 + 0x20) != 0 && (*(int *)(param_1 + 0x28) != 0)))) {
    iVar4 = *(int *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(iVar4 + 0x14);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar4 + 0x10);
    if (*(char *)(param_1 + 0x40) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    }
    if (*(char *)(param_1 + 0x18) == '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar4 = param_2[2];
    if (iVar4 == 0x11) {
      dVar10 = (double)*(float *)(param_1 + 0xc);
      if ((*(char *)(param_1 + 0x18) == '\0') || (dVar10 == 0.0)) {
        if ((*(char *)(param_1 + 0x3c) != '\0') || (*(char *)(param_1 + 0x3d) == '\0')) {
          *(undefined1 *)(param_1 + 0x3c) = 0;
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
        }
      }
      else if ((dVar10 != (double)*(float *)(param_1 + 0x38)) || (*(char *)(param_1 + 0x3d) == '\0')
              ) {
        dVar10 = fn_82F65FB0(dVar10);
        if (-0.6 <= (float)dVar10 * 20.0) {
          fVar1 = 100.0;
        }
        else {
          fVar1 = -60.0 / ((float)dVar10 * 20.0);
        }
        *(int *)(param_1 + 0x2c) = (int)(longlong)((float)*(uint *)(param_1 + 0x28) * fVar1);
      }
      uVar2 = *(ushort *)((int)param_2 + 0xe);
      uVar3 = *(ushort *)(param_2 + 3);
      uVar8 = (uint)uVar3 - (uint)uVar2;
      uVar5 = *(uint *)(param_1 + 0x2c);
      if (uVar8 <= *(uint *)(param_1 + 0x2c)) {
        uVar5 = uVar8;
      }
      uVar7 = 0;
      for (uVar8 = param_2[1]; uVar8 != 0; uVar8 = uVar8 - 1 & uVar8) {
        uVar7 = uVar7 + 1;
      }
      if ((uVar7 & 0xffffffff) != 0) {
        iVar6 = (uint)uVar2 * 4 + *param_2;
        do {
          if (uVar5 != 0) {
            puVar9 = (undefined4 *)(iVar6 + -4);
            uVar8 = uVar5;
            do {
              puVar9 = puVar9 + 1;
              *puVar9 = 0;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          uVar7 = uVar7 - 1;
          iVar6 = (uint)uVar3 * 4 + iVar6;
        } while (uVar7 != 0);
      }
      *(ushort *)((int)param_2 + 0xe) = uVar2 + (short)uVar5;
      iVar6 = *(int *)(param_1 + 0x2c) - uVar5;
      *(int *)(param_1 + 0x2c) = iVar6;
      if (iVar6 != 0) {
        param_2[2] = 0x2d;
      }
    }
    fn_82F98A08(param_1,param_2);
    *(bool *)(param_1 + 0x3d) = iVar4 == 0x11;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}
