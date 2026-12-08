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

extern void fn_8277E998();
extern int fn_827808F8();
extern int fn_82780C88();
extern int fn_82781180();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82781BA0(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  uint *puVar16;
  double dVar17;
  uint uStack_50;
  uint auStack_4c [3];
  
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  pvVar4 = *(void **)(*(int *)((param_2 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x160)) +
                     (param_2 & 0x3f) * 0x18);
  if (((pvVar4 != (void *)0x0) && (*(int *)((int)pvVar4 + 4) != 0)) &&
     (*(int *)(*(int *)((int)pvVar4 + 4) + 4) != 0)) {
    *(undefined4 *)(param_1 + 0x174) = 0;
    puVar8 = (uint *)(param_1 + 0x174);
    fn_8277E998(puVar8,pvVar4);
    pvVar4 = *(void **)((int)pvVar4 + 4);
    fn_8277E998(puVar8,pvVar4);
    puVar16 = *(uint **)((int)pvVar4 + 4);
    if (puVar16[1] != 0) {
      dVar17 = 0.0;
      do {
        uVar13 = *puVar8;
        uVar3 = *puVar16;
        uVar12 = uVar3 >> 0x1e & 1;
        auStack_4c[0] =
             *(uint *)(*(int *)((uVar13 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                      ((uVar13 - 1) * 4 & 0x3fc));
        uStack_50 = uVar3;
        if (uVar12 == (auStack_4c[0] >> 0x1e & 1)) {
          if (1 < *puVar8) {
            do {
              iVar5 = *(int *)(param_1 + 0x110);
              uVar13 = *puVar8 - 1;
              uVar12 = *puVar8 - 2;
              pfVar14 = (float *)(*(int *)(((uVar3 & 0xbfffffff) >> 8 & 0xfffffc) + iVar5) +
                                 (uVar3 & 0x3ff) * 8);
              uVar13 = *(uint *)(*(int *)((uVar13 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                                (uVar13 * 4 & 0x3fc));
              uVar12 = *(uint *)(*(int *)((uVar12 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                                (uVar12 * 4 & 0x3fc));
              iVar7 = (uVar12 & 0x3ff) * 8;
              iVar6 = *(int *)(((uVar12 & 0xbfffffff) >> 8 & 0xfffffc) + iVar5);
              pfVar15 = (float *)(*(int *)(((uVar13 & 0xbfffffff) >> 8 & 0xfffffc) + iVar5) +
                                 (uVar13 & 0x3ff) * 8);
              fVar1 = pfVar15[1];
              fVar2 = *pfVar15;
              if ((uint)((double)((fVar1 - pfVar14[1]) * (*(float *)(iVar6 + iVar7) - fVar2) -
                                 (*(float *)(iVar6 + iVar7 + 4) - fVar1) * (fVar2 - *pfVar14)) <
                        dVar17) != (uVar13 >> 0x1e & 1)) break;
              uVar10 = uVar12;
              if ((uVar13 >> 0x1e & 1) != 0) {
                uVar10 = uVar13;
                uVar13 = uVar12;
              }
              fn_82781180(param_1,uVar3,uVar10,uVar13);
              if (*puVar8 != 0) {
                *puVar8 = *puVar8 - 1;
              }
            } while (1 < *puVar8);
          }
        }
        else {
          while (1 < uVar13) {
            uVar9 = *(undefined4 *)
                     (*(int *)((uVar13 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                     ((uVar13 - 1) * 4 & 0x3fc));
            if (*puVar8 != 0) {
              *puVar8 = *puVar8 - 1;
            }
            iVar5 = *(int *)(((uint)(((ulonglong)*puVar8 - 1 & 0xffffffff) >> 6) & 0x3fffffc) +
                            *(int *)(param_1 + 0x180));
            iVar6 = (int)(((ulonglong)*puVar8 - 1 & 0xff) << 2);
            if (uVar12 == 0) {
              uVar11 = *(undefined4 *)(iVar5 + iVar6);
            }
            else {
              uVar11 = uVar9;
              uVar9 = *(undefined4 *)(iVar5 + iVar6);
            }
            fn_82781180(param_1,uVar3,uVar9,uVar11);
            uVar13 = *puVar8;
          }
          if (*puVar8 != 0) {
            *puVar8 = *puVar8 - 1;
          }
          fn_8277E998(puVar8,auStack_4c);
        }
        fn_8277E998(puVar8,&uStack_50);
        puVar16 = (uint *)puVar16[1];
      } while (puVar16[1] != 0);
    }
    uVar3 = *puVar16;
    while (1 < *puVar8) {
      uVar13 = *(uint *)(*(int *)((*puVar8 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x180)) +
                        ((*puVar8 - 1) * 4 & 0x3fc));
      if (*puVar8 != 0) {
        *puVar8 = *puVar8 - 1;
      }
      iVar5 = *(int *)(((uint)(((ulonglong)*puVar8 - 1 & 0xffffffff) >> 6) & 0x3fffffc) +
                      *(int *)(param_1 + 0x180));
      iVar6 = (int)(((ulonglong)*puVar8 - 1 & 0xff) << 2);
      if ((uVar13 >> 0x1e & 1) == 0) {
        uVar12 = *(uint *)(iVar5 + iVar6);
        uVar10 = uVar13;
      }
      else {
        uVar10 = *(uint *)(iVar5 + iVar6);
        uVar12 = uVar13;
      }
      fn_82781180(param_1,uVar3,uVar12,uVar10);
    }
    if (((3 < *(uint *)(param_1 + 0x194)) && (3 < *(uint *)(param_1 + 0x1a4))) &&
       (1 < *(int *)(param_1 + 0x1c8))) {
      if (*(uint *)(param_1 + 0x1c4) < *(uint *)(param_1 + 0x184)) {
        *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x1c4);
      }
      iVar5 = *(int *)(param_1 + 0x1c8);
      if ((iVar5 == 3) || (iVar5 == 4)) {
        fn_827808F8(param_1);
      }
      else if (iVar5 == 2) {
        fn_82780C88(param_1);
      }
    }
  }
  return;
}
