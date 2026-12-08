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

extern int LZCOUNT();
extern int fn_8225F160();
extern int fn_8249ABC0();
extern int fn_8249E5D8();
extern unsigned char fn_825200A8();
extern unsigned int lbl_8326597C;
extern unsigned int lbl_832765BC;
extern int vectorSubtractFloatingPoint();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8249E0C8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int in_r0;
  int iVar4;
  uchar uVar6;
  int iVar5;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 in_vs32 [16];
  undefined1 in_vs45 [16];
  undefined4 uVar12;
  undefined4 uVar13;
  float afStack_30 [2];
  float fStack_28;
  
  if (*(int *)(param_1 + 0xc4) < 2) {
    iVar4 = fn_8249ABC0();
    if (((*(int *)(iVar4 + 8) != 2) && (*(int *)(iVar4 + 8) != 1)) || (*(int *)(iVar4 + 0x88) != 0))
    {
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar10 = (uint)(*(float *)(param_1 + 0xbc) < *(float *)(param_1 + 0xb8));
        *(uint *)(*(int *)(param_1 + 0xc) + 0x20) = uVar10;
        *(uint *)(*(int *)(param_1 + 0x10) + 0x20) = (uint)LZCOUNT(uVar10) >> 5;
      }
      fn_8249ABC0();
      if (*(void **)(param_1 + 0x14) == (void *)0x0) {
LAB_8249e178:
        bVar3 = false;
      }
      else {
        uVar6 = fn_825200A8(&lbl_8326597C,*(void **)(param_1 + 0x14));
        bVar3 = true;
        if (uVar6 == '\0') goto LAB_8249e178;
      }
      iVar4 = *(int *)(param_1 + 0x24);
      iVar5 = fn_8225F160();
      if ((*(int *)(iVar5 + 8) == 2) || (iVar5 = fn_8225F160(), *(int *)(iVar5 + 0x40) == 2)) {
        if (iVar4 == 0 && !bVar3) {
LAB_8249e3f4:
          if (*(int *)(param_1 + 0x18) == 0) {
            return;
          }
          uVar7 = 4;
LAB_8249e404:
          fn_8249E5D8(param_1,uVar7);
          return;
        }
        iVar4 = *(int *)(param_1 + 0xd0);
        if (-1 < iVar4) {
LAB_8249e1b8:
          *(int *)(*(int *)(param_1 + 0xc) + 0x20) = iVar4;
          *(uint *)(*(int *)(param_1 + 0x10) + 0x20) = (uint)LZCOUNT(iVar4) >> 5;
          *(undefined4 *)(param_1 + 0xec) = 3;
          return;
        }
        iVar4 = fn_8249E5D8(param_1,2);
        if (iVar4 != 0) {
          return;
        }
        iVar4 = fn_8225F160();
        if (((*(int *)(iVar4 + 0x44) != 2) || (*(int *)(iVar4 + 0x48) != 1)) ||
           (*(int *)(iVar4 + 0x4c) != 1)) {
          if (lbl_832765BC != 0) {
            if (((*(int *)(param_1 + 0x14) == 0) ||
                (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xd54) + 0x14) == 0)) ||
               (*(int *)(*(int *)(lbl_832765BC + 0x28) + 4) != 0)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
              *(uint *)(param_1 + 0xe4) = (uint)(*(int *)(lbl_832765BC + 0x68) != 0);
            }
            if (!bVar3) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0xe4);
            puVar1 = (undefined4 *)(param_1 + 0x70U & 0xfffffff0);
            uVar11 = puVar1[1];
            uVar12 = puVar1[2];
            uVar13 = puVar1[3];
            vectorSubtractFloatingPoint(in_vs45,in_vs32);
            puVar2 = (undefined4 *)((int)afStack_30 + in_r0 & 0xfffffff0);
            *puVar2 = *puVar1;
            puVar2[1] = uVar11;
            puVar2[2] = uVar12;
            puVar2[3] = uVar13;
            if (0.0 <= afStack_30[0]) {
              if ((0.0 < afStack_30[0]) || (uVar10 = 0, 0.0 < fStack_28)) {
                uVar10 = 1;
              }
            }
            else {
              uVar10 = 0;
            }
            uVar9 = (uint)LZCOUNT(uVar10) >> 5;
            uVar8 = uVar10;
            if ((uint)LZCOUNT(iVar4 + -1) >> 5 != 0) {
              uVar8 = uVar9;
              uVar9 = uVar10;
            }
            *(uint *)(*(int *)(param_1 + 4) + 0x20) = uVar8;
            *(uint *)(*(int *)(param_1 + 8) + 0x20) = uVar9;
            goto LAB_8249e254;
          }
          iVar5 = *(int *)(param_1 + 0xd4);
          if (((iVar5 != 0) || (iVar4 = 0, *(int *)(param_1 + 0xd8) != 0)) &&
             (iVar4 = *(int *)(param_1 + 0xd8), iVar4 != *(int *)(param_1 + 0xe0))) {
            *(int *)(param_1 + 0xdc) = iVar5;
            uVar7 = 5;
            *(int *)(param_1 + 0xe0) = iVar4;
            goto LAB_8249e404;
          }
          if (iVar5 != 0) {
            return;
          }
          goto joined_r0x8249e1ec;
        }
      }
      else {
        if (iVar4 == 0 && !bVar3) goto LAB_8249e3f4;
        iVar4 = *(int *)(param_1 + 0xd0);
        if (-1 < iVar4) goto LAB_8249e1b8;
        iVar4 = fn_8249E5D8(param_1,2);
joined_r0x8249e1ec:
        if (iVar4 != 0) {
          return;
        }
      }
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0x70U & 0xfffffff0);
  uVar11 = puVar1[1];
  uVar12 = puVar1[2];
  uVar13 = puVar1[3];
  vectorSubtractFloatingPoint(in_vs45,in_vs32);
  puVar2 = (undefined4 *)((int)afStack_30 + in_r0 & 0xfffffff0);
  *puVar2 = *puVar1;
  puVar2[1] = uVar11;
  puVar2[2] = uVar12;
  puVar2[3] = uVar13;
  if (afStack_30[0] < 0.0) {
    uVar11 = 0;
  }
  else if ((0.0 < afStack_30[0]) || (uVar11 = 0, 0.0 < fStack_28)) {
    uVar11 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = uVar11;
  *(uint *)(*(int *)(param_1 + 8) + 0x20) = (uint)LZCOUNT(uVar11) >> 5;
LAB_8249e254:
  *(undefined4 *)(param_1 + 0xec) = 1;
  return;
}
