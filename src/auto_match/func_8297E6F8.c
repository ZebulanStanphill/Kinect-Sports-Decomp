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

extern int fn_829680D0();
extern int fn_82969030();
extern int fn_8296CE60();
extern int fn_8296D7F0();
extern int fn_82971580();
extern int fn_829750C8();
extern int fn_8297AE90();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_8297E6F8(void *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 auStack_b0 [112];
  
  iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x88),3,0x20400);
  if (iVar8 < 0) {
    return iVar8;
  }
  iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x8c),6,0x401);
  if (iVar8 < 0) {
    return iVar8;
  }
  iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x90),10,0x4401);
  if (iVar8 < 0) {
    return iVar8;
  }
  uVar12 = *(uint *)((int)param_1 + 200) & 0xffff0000;
  if (((uVar12 == 0x46580000) || (uVar12 == 0x54580000)) &&
     (iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x88),2,0x31028), iVar8 < 0)) {
    return iVar8;
  }
  if (((*(uint *)((int)param_1 + 200) & 0xffff0000) != 0xfffe0000) &&
     (iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x80),0x10,0x200), iVar8 < 0)) {
    return iVar8;
  }
  iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x84),0x20,0x42000);
  if (iVar8 < 0) {
    return iVar8;
  }
  iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0xb4),0x2020,0x40000);
  if (iVar8 < 0) {
    return iVar8;
  }
  iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0xb8),0x40020,0x2000);
  if (iVar8 < 0) {
    return iVar8;
  }
  if (((*(uint *)((int)param_1 + 200) & 0xffff0000) != 0xffff0000) &&
     (iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x94),0x80,0), iVar8 < 0)) {
    return iVar8;
  }
  if (*(int *)((int)param_1 + 0x30) != 0) {
    iVar8 = fn_829750C8(param_1,auStack_b0,*(undefined4 *)((int)param_1 + 0x8c));
    if (iVar8 < 0) {
      return iVar8;
    }
    iVar8 = fn_8297AE90(param_1,auStack_b0,0);
    if (iVar8 < 0) {
      iVar8 = fn_829680D0(param_1,*(int *)((int)param_1 + 0x88),2,0x30028);
      if (iVar8 < 0) goto LAB_8297e8b4;
    }
    else {
      fn_8297AE90(param_1,auStack_b0,1);
    }
    iVar8 = fn_8296CE60(param_1,auStack_b0);
    if (iVar8 < 0) {
      return iVar8;
    }
  }
  iVar8 = fn_829750C8(param_1,auStack_b0,*(undefined4 *)((int)param_1 + 0x88),
                      *(undefined4 *)((int)param_1 + 0x2c));
  if (((((-1 < iVar8) && (iVar8 = fn_8297AE90(param_1,auStack_b0,1), -1 < iVar8)) &&
       (iVar8 = fn_8296CE60(param_1,auStack_b0), -1 < iVar8)) &&
      ((iVar8 = fn_829750C8(param_1,auStack_b0,*(undefined4 *)((int)param_1 + 0x90),
                            *(undefined4 *)((int)param_1 + 0x34)), -1 < iVar8 &&
       (iVar8 = fn_8297AE90(param_1,auStack_b0,1), -1 < iVar8)))) &&
     (iVar8 = fn_8296CE60(param_1,auStack_b0), -1 < iVar8)) {
    if ((*(uint *)((int)param_1 + 0xcc) & 4) == 0) {
      bVar7 = false;
      uVar12 = 0;
      if (*(int *)((int)param_1 + 8) != 0) {
        iVar8 = 0;
        do {
          piVar6 = (int *)(*(int *)((int)param_1 + 0x14) + iVar8);
          iVar8 = iVar8 + 4;
          *(uint *)(*piVar6 + 0x30) = uVar12;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)((int)param_1 + 8));
      }
      uVar12 = 0;
      if (*(int *)((int)param_1 + 0xc) != 0) {
        iVar8 = 0;
        do {
          puVar1 = *(uint **)(iVar8 + *(int *)((int)param_1 + 0x18));
          if ((*puVar1 & 0xfff00000) == 0x10000000) {
            uVar9 = 0;
            uVar14 = 0;
            if (puVar1[3] != 0) {
              iVar10 = 0;
              iVar11 = 0;
              do {
                iVar2 = *(int *)(iVar11 + puVar1[4]);
                iVar3 = *(int *)(iVar11 + puVar1[2]);
                iVar4 = *(int *)(iVar2 * 4 + *(int *)((int)param_1 + 0x14));
                iVar5 = *(int *)(iVar3 * 4 + *(int *)((int)param_1 + 0x14));
                if ((((*(int *)(iVar4 + 4) == *(int *)(iVar5 + 4)) &&
                     (*(int *)(iVar4 + 8) == *(int *)(iVar5 + 8))) &&
                    ((*(int *)(iVar4 + 0xc) == *(int *)(iVar5 + 0xc) &&
                     (((*(int *)(iVar4 + 0x10) == *(int *)(iVar5 + 0x10) &&
                       (*(int *)(iVar4 + 0x14) == *(int *)(iVar5 + 0x14))) &&
                      (*(int *)(iVar4 + 0x18) == *(int *)(iVar5 + 0x18))))))) &&
                   ((*(int *)(iVar4 + 0x3c) == 0 && (*(int *)(iVar5 + 0x3c) == 0)))) {
                  if (iVar3 == -1) {
                    uVar13 = 0xffffffff;
                  }
                  else {
                    uVar13 = *(undefined4 *)
                              (*(int *)(iVar3 * 4 + *(int *)((int)param_1 + 0x14)) + 0x30);
                  }
                  *(undefined4 *)(iVar4 + 0x30) = uVar13;
                }
                else {
                  *(int *)(iVar10 + puVar1[4]) = iVar2;
                  uVar9 = uVar9 + 1;
                  *(undefined4 *)(iVar10 + puVar1[2]) = *(undefined4 *)(iVar11 + puVar1[2]);
                  iVar10 = iVar10 + 4;
                }
                uVar14 = uVar14 + 1;
                iVar11 = iVar11 + 4;
              } while (uVar14 < puVar1[3]);
            }
            if (uVar9 != puVar1[3]) {
              if (uVar9 == 0) {
                uVar14 = 0;
              }
              else {
                uVar14 = uVar9 & 0xfffff | 0x10000000;
              }
              *puVar1 = uVar14;
              bVar7 = true;
              puVar1[1] = uVar9;
              puVar1[3] = uVar9;
            }
          }
          uVar12 = uVar12 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar12 < *(uint *)((int)param_1 + 0xc));
        if (bVar7) {
          iVar8 = fn_8296D7F0(param_1);
          if (iVar8 < 0) {
            return iVar8;
          }
          iVar8 = fn_82971580(param_1);
          if (iVar8 < 0) {
            return iVar8;
          }
          iVar8 = fn_82969030(param_1);
          if (iVar8 < 0) {
            return iVar8;
          }
        }
      }
    }
    return 0;
  }
LAB_8297e8b4:
  fn_8296CE60(param_1,auStack_b0);
  return iVar8;
}
