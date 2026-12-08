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

extern int memcpy();
extern int memset();
extern int sync();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82A4DBB0(int param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
                undefined4 *param_5,int param_6)

{
  float fVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar7;
  ulonglong uVar6;
  code *pcVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  double dVar12;
  
  iVar5 = *(int *)(param_1 + 0xbc);
  if (iVar5 != 0) {
    sync(1);
    *(undefined4 *)(param_1 + 0xe8) = 1;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(int *)(param_1 + 0xb8) = iVar5;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  pcVar8 = *(code **)(param_1 + 0xe0);
  if (param_3[1] == 0) {
    if (*(int *)(param_1 + 0x104) != 0) {
      memset(*(undefined4 *)(param_1 + 0x54),0,*(int *)(param_1 + 0x60) << 2);
      memset(*(undefined4 *)(param_1 + 0x58),0,*(int *)(param_1 + 0x60) << 2);
    }
    iVar5 = *(int *)(param_1 + 0xfc);
LAB_82a4dfd8:
    if (iVar5 != 0) {
      param_5[1] = 0;
    }
  }
  else {
    piVar10 = (int *)(param_1 + 0x24);
    dVar12 = 1.0;
    *(undefined4 *)(param_1 + 0x24) = *param_3;
    if (*(int *)(param_1 + 0x104) != 0) {
      if (param_6 != 0) {
        iVar5 = *(int *)(param_1 + 0xa0);
        fVar1 = *(float *)(param_1 + 0xa4);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0xa8);
        *(float *)(param_1 + 0x68) = fVar1;
        *(int *)(param_1 + 100) = iVar5;
        if (iVar5 == 0) {
          if (fVar1 != 0.0) goto LAB_82a4dc70;
        }
        else {
LAB_82a4dc70:
          if ((iVar5 != 2) || (fVar1 != 1.0)) {
            *(undefined4 *)(param_1 + 0x4c) = *param_3;
            *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xd8);
            *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x60) * param_3[2];
            (**(code **)(param_1 + 0xe4))(param_1 + 0x4c);
            *piVar10 = *(int *)(param_1 + 0xd8);
            goto LAB_82a4dd18;
          }
        }
        memset(*(undefined4 *)(param_1 + 0x54),0,*(int *)(param_1 + 0x60) << 2);
        memset(*(undefined4 *)(param_1 + 0x58),0,*(int *)(param_1 + 0x60) << 2);
        iVar5 = *(int *)(param_1 + 0xfc);
        goto LAB_82a4dfd8;
      }
      memset(*(undefined4 *)(param_1 + 0x54),0,*(int *)(param_1 + 0x60) << 2);
      memset(*(undefined4 *)(param_1 + 0x58),0,*(int *)(param_1 + 0x60) << 2);
    }
LAB_82a4dd18:
    uVar11 = 0;
    *(undefined4 *)(param_1 + 0x28) = *param_5;
    uVar9 = param_3[2] * *(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0xf0) == 0) {
      memcpy(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xb0),
             ((longlong)*(int *)(param_1 + 0x40) * (longlong)*(int *)(param_1 + 0x3c) & 0x3fffffffU)
             << 2);
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 1;
    }
    if ((*(int *)(param_1 + 0xf4) != 0) && (uVar9 != 0)) {
      uVar2 = *(uint *)(param_1 + 0xcc);
      uVar11 = uVar2 * *(int *)(param_1 + 0x3c);
      if (uVar9 < uVar11) {
        uVar11 = uVar9;
      }
      uVar9 = uVar9 - uVar11;
      uVar4 = 0;
      if (*(int *)(param_1 + 0x40) != 0) {
        do {
          uVar7 = 0;
          if (*(int *)(param_1 + 0x3c) != 0) {
            do {
              iVar5 = uVar4 * *(int *)(param_1 + 0x3c) + uVar7;
              uVar7 = uVar7 + 1;
              iVar5 = iVar5 * 4;
              *(float *)(iVar5 + *(int *)(param_1 + 0xd4)) =
                   (*(float *)(iVar5 + *(int *)(param_1 + 0xb0)) -
                   *(float *)(iVar5 + *(int *)(param_1 + 0xd0))) * (float)(dVar12 / (double)uVar2);
            } while (uVar7 < *(uint *)(param_1 + 0x3c));
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x40));
      }
      pcVar3 = *(code **)(param_1 + 0xdc);
      if (((*(code **)(param_1 + 0xac) == pcVar3) &&
          (pcVar8 = pcVar3, (*(uint *)(param_1 + 0xb4) & 1) != 0)) &&
         (*(uint *)(param_1 + 0xb4) == *(uint *)(param_1 + 0xec))) {
        uVar2 = *(uint *)(param_1 + 0x3c);
        if (uVar2 == 1) {
          *(undefined4 *)(param_1 + 0x48) = 1;
        }
        else if ((4 < uVar2) || (uVar2 == 3)) {
          pcVar8 = *(code **)(param_1 + 0xe0);
        }
      }
      *(uint *)(param_1 + 0x38) = uVar11;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0xd4);
    }
    if ((*(int *)(param_1 + 0xfc) == 0) && (param_5[1] != 0)) {
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
      param_5[1] = 1;
    }
    if (uVar11 != 0) {
      (*pcVar8)(piVar10);
      iVar5 = *(int *)(param_1 + 0xc4);
      if (iVar5 == 4) {
        uVar6 = (ulonglong)*(uint *)(param_1 + 0x38);
        iVar5 = *(uint *)(param_1 + 0x38) * 4 + *piVar10;
      }
      else if (iVar5 == 3) {
        uVar6 = (ulonglong)*(uint *)(param_1 + 0x38);
        iVar5 = *(uint *)(param_1 + 0x38) * 3 + *piVar10;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x38);
        uVar6 = (ulonglong)uVar11;
        if (iVar5 == 2) {
          iVar5 = uVar11 * 2 + *piVar10;
        }
        else {
          iVar5 = uVar11 + *piVar10;
        }
      }
      uVar11 = *(uint *)(param_1 + 0x3c);
      *piVar10 = iVar5;
      trapWord(6,(ulonglong)uVar11,0);
      *(int *)(param_1 + 0x28) =
           (int)(uVar6 / uVar11) * *(int *)(param_1 + 0x40) * 4 + *(int *)(param_1 + 0x28);
      memcpy(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xb0),
             ((longlong)*(int *)(param_1 + 0x40) * (longlong)(int)uVar11 & 0x3fffffffU) << 2);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    if (uVar9 != 0) {
      if ((*(uint *)(param_1 + 0xb4) & 1) != 0) {
        *(undefined4 *)(param_1 + 0x48) = 1;
      }
      *(uint *)(param_1 + 0x38) = uVar9;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xb0);
      (**(code **)(param_1 + 0xac))(piVar10);
    }
  }
  param_5[2] = param_3[2];
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xac);
  return;
}
