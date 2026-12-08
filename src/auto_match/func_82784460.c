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

/* WARNING: Inlined function: __savegprlr_24 */

bool fn_82784460(double param_1,double param_2,int param_3,undefined8 param_4,undefined8 param_5,
                char param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar11 = 0;
  uVar12 = 0;
  if (*(uint *)(param_3 + 0x18) != 0) {
    do {
      piVar8 = (int *)(*(int *)((uVar12 >> 4 & 0xffffffc) + *(int *)(param_3 + 0x24)) +
                      (uVar12 & 0x3f) * 0x18);
      iVar1 = piVar8[3];
      iVar2 = piVar8[4];
      if (iVar1 != iVar2) {
        uVar6 = 1;
        if (1 < (uint)piVar8[1]) {
          do {
            uVar9 = piVar8[2] + uVar6;
            uVar4 = uVar9 * 8 & 0x7f8;
            iVar3 = *(int *)((uVar9 >> 6 & 0x3fffffc) + *(int *)(*piVar8 + 0x14));
            uStack_60 = *(undefined8 *)(iVar3 + uVar4);
            uVar10 = *(undefined8 *)
                      (*(int *)((uVar9 - 1 >> 6 & 0x3fffffc) + *(int *)(*piVar8 + 0x14)) +
                      ((uVar9 - 1) * 8 & 0x7f8));
            dVar13 = (double)(*((unsigned int *)(&(uStack_60)) + 1));
            (*((unsigned int *)(&(uStack_58)) + 1)) = (float)uVar10;
            fVar5 = (*((unsigned int *)(&(uStack_58)) + 1));
            dVar14 = (double)(*((unsigned int *)(&(uStack_58)) + 1));
            if (dVar14 != dVar13) {
              iVar7 = 1;
              uStack_58 = uVar10;
              if (dVar13 < dVar14) {
                uStack_58 = *(undefined8 *)(iVar3 + uVar4);
                iVar7 = -1;
                dVar14 = (double)(*((unsigned int *)(&(uStack_58)) + 1));
                dVar13 = (double)fVar5;
                uStack_60 = uVar10;
              }
              if (((dVar14 <= param_2) && (param_2 < dVar13)) &&
                 (0.0 < (float)(param_1 - (double)(*((unsigned int *)(&(uStack_60)) + 0))) * (float)(dVar13 - dVar14) -
                        (float)((double)(*((unsigned int *)(&(uStack_60)) + 0)) - (double)(*((unsigned int *)(&(uStack_58)) + 0))) *
                        (float)(param_2 - dVar13))) {
                if (param_6 == '\0') {
                  if (-1 < iVar1) {
                    uVar11 = uVar11 ^ 1;
                  }
                  if (-1 < iVar2) {
                    uVar11 = uVar11 ^ 1;
                  }
                }
                else {
                  if (-1 < iVar1) {
                    uVar11 = (longlong)(iVar1 + 1) * (longlong)iVar7 + uVar11;
                  }
                  if (-1 < iVar2) {
                    uVar11 = uVar11 - (longlong)(iVar2 + 1) * (longlong)iVar7;
                  }
                }
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)piVar8[1]);
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(param_3 + 0x18));
  }
  return uVar11 != 0;
}
