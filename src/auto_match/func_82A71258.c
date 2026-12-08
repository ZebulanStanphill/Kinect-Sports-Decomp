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

extern int CARRY8();
extern unsigned int DAT_82090f94;
extern int fn_82A70960();
extern int fn_82A709E0();
extern void fn_82A70BF8();
extern int fn_82A70FB8();
extern int fn_82A711F8();
extern int fn_82C2B580();
extern void fn_82C2B590();
extern void fn_82C37A98();
extern unsigned int lbl_82090E6C;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_16 */

int fn_82A71258(void *param_1,int param_2,int *param_3,int *param_4)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar9;
  longlong lVar8;
  uint uVar12;
  undefined4 uVar13;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar18;
  ulonglong uVar17;
  ulonglong uVar19;
  double dVar20;
  uint uStack_b0;
  uint uStack_ac;
  uint auStack_a8 [2];
  undefined8 uStack_a0;
  
  iVar5 = 0;
  fn_82A70BF8(param_1);
  if (param_3 != (int *)0x0) {
    if (param_2 == 0) {
      if (param_3[6] == 0) {
        return -0x7ff8ffa9;
      }
      iVar16 = param_3[7];
      uVar18 = param_3[10];
      uVar9 = param_3[8];
    }
    else {
      if (param_3[6] == 1) {
        return -0x7ff8ffa9;
      }
      iVar16 = *(int *)(param_2 + 4);
      uVar18 = (uint)*(ushort *)(param_2 + 0x12);
      uVar9 = (uint)*(ushort *)(param_2 + 2);
    }
    if (iVar16 < 1) {
      return -0x7ff8ffa9;
    }
    uVar12 = 0x18 - uVar18;
    *(uint *)((int)param_1 + 0x7c) = uVar12;
    if ((int)uVar12 < 0) {
      uStack_a0 = (ulonglong)(1 << (-uVar12 & 0x3f));
      *(float *)((int)param_1 + 0x80) = 1.0 / (float)(longlong)uStack_a0;
    }
    else {
      uStack_a0 = (ulonglong)(1 << (uVar12 & 0x3f));
      *(float *)((int)param_1 + 0x80) = (float)(longlong)uStack_a0;
    }
    iVar2 = param_3[0xb];
    *(uint *)((int)param_1 + 0x78) = uVar9;
    *(int *)((int)param_1 + 0x11c) = iVar2;
    if (param_4 == (int *)0x0) {
      fn_82C37A98(param_1);
    }
    else {
      if (param_4[0xf] < 0) {
        return -0x7ff8ffa9;
      }
      if (param_4[0x10] < 0) {
        return -0x7ff8ffa9;
      }
      if (param_4[0x14] < 0) {
        return -0x7ff8ffa9;
      }
      if (param_4[0x15] < 0) {
        return -0x7ff8ffa9;
      }
      if (param_4[0x17] < 0) {
        return -0x7ff8ffa9;
      }
      memcpy(param_1,param_4,0x78);
      *(undefined4 *)((int)param_1 + 0x30) = 0;
      if ((*(int *)((int)param_1 + 0x24) != 0) || (*(int *)((int)param_1 + 0x28) != 0)) {
        pdVar1 = (double *)param_4[0xc];
        if (pdVar1 == (double *)0x0) {
          return -0x7ff8ffa9;
        }
        uVar9 = *(uint *)((int)param_1 + 0x34);
        if ((int)uVar9 < 2) {
          return -0x7ff8ffa9;
        }
        if (*pdVar1 != -200.0) {
          return -0x7ff8ffa9;
        }
        dVar20 = 0.0;
        if (pdVar1[uVar9 * 2 + -2] != 0.0) {
          return -0x7ff8ffa9;
        }
        iVar2 = fn_82C2B580(((ulonglong)uVar9 + ((ulonglong)uVar9 & 0x7fffffff) * 2 & 0x1fffffff) <<
                            3);
        *(int *)((int)param_1 + 0x30) = iVar2;
        if (iVar2 == 0) {
          return -0x7ff8fff2;
        }
        iVar2 = 0;
        if (0 < *(int *)((int)param_1 + 0x34) << 1) {
          iVar4 = 0;
          iVar3 = 0;
          do {
            *(undefined8 *)(*(int *)((int)param_1 + 0x30) + iVar3) =
                 *(undefined8 *)(iVar4 + param_4[0xc]);
            *(undefined8 *)(*(int *)((int)param_1 + 0x30) + iVar3 + 8) =
                 *(undefined8 *)(iVar4 + param_4[0xc] + 8);
            if (iVar2 == *(int *)((int)param_1 + 0x34) * 2 + -2) {
              *(double *)(*(int *)((int)param_1 + 0x30) + iVar3 + 0x10) = dVar20;
            }
            else {
              iVar14 = param_4[0xc];
              iVar15 = iVar4 + 0x10;
              *(double *)(*(int *)((int)param_1 + 0x30) + iVar3 + 0x10) =
                   (*(double *)(iVar15 + iVar14 + 8) - *(double *)(iVar4 + iVar14 + 8)) /
                   (*(double *)(iVar15 + iVar14) - *(double *)(iVar4 + iVar14));
              if (*(double *)(iVar15 + param_4[0xc]) < *(double *)(iVar4 + param_4[0xc])) {
                return -0x7ff8ffa9;
              }
            }
            iVar2 = iVar2 + 2;
            iVar3 = iVar3 + 0x18;
            iVar4 = iVar4 + 0x10;
          } while (iVar2 < *(int *)((int)param_1 + 0x34) << 1);
        }
      }
      if (*(int *)((int)param_1 + 0x70) != 0) {
        *(undefined4 *)((int)param_1 + 0x38) = 1;
        *(undefined4 *)((int)param_1 + 0x3c) = 100;
        *(undefined4 *)((int)param_1 + 0x40) = 500;
      }
      if (((param_4[9] != 0) || (param_4[10] != 0)) || (uVar13 = 0, param_4[0xb] != 0)) {
        uVar13 = 1;
      }
      *(undefined4 *)((int)param_1 + 0x24) = uVar13;
      if (*(int *)((int)param_1 + 100) != 0) {
        *(undefined4 *)((int)param_1 + 0x60) = 1;
      }
      if (*(int *)((int)param_1 + 0x68) == 0) {
        *(undefined4 *)((int)param_1 + 0x20) = 0;
      }
    }
    if ((((*(int *)((int)param_1 + 0x44) == 0) ||
         (iVar2 = *(int *)((int)param_1 + 0x78), iVar2 == 1)) || ((iVar2 == 2 || (iVar2 == 6)))) &&
       ((*(int *)((int)param_1 + 0x48) == 0 || (*(int *)((int)param_1 + 0x4c) == 0)))) {
      iVar2 = fn_82C2B580(*(int *)((int)param_1 + 0x78) << 2);
      *(int *)((int)param_1 + 0x120) = iVar2;
      if (iVar2 != 0) {
        iVar2 = fn_82C2B580(*(int *)((int)param_1 + 0x78) << 2);
        *(int *)((int)param_1 + 0x124) = iVar2;
        if (iVar2 != 0) {
          if (*(int *)((int)param_1 + 0x3c) == 0) {
            *(undefined4 *)((int)param_1 + 0xb0) = 0x40000000;
          }
          else {
            iVar2 = fn_82A70960(&DAT_82090f94,(*(int *)((int)param_1 + 0x3c) * iVar16) / 1000);
            *(int *)((int)param_1 + 0xb0) = 0x40000000 - iVar2;
          }
          iVar2 = *(int *)((int)param_1 + 0xb0);
          *(int *)((int)param_1 + 0xb8) = 0x40000000 - iVar2;
          if (*(int *)((int)param_1 + 0x40) == 0) {
            *(undefined4 *)((int)param_1 + 0xb4) = 0x40000000;
          }
          else {
            iVar3 = fn_82A70960(&DAT_82090f94,(*(int *)((int)param_1 + 0x40) * iVar16) / 1000);
            *(int *)((int)param_1 + 0xb4) = 0x40000000 - iVar3;
          }
          iVar3 = *(int *)((int)param_1 + 0xb4);
          *(int *)((int)param_1 + 0xbc) = 0x40000000 - iVar3;
          if (*(int *)((int)param_1 + 0x50) == 0) {
            *(undefined4 *)((int)param_1 + 0x94) = 0x40000000;
          }
          else {
            iVar4 = fn_82A70960(&DAT_82090f94,(*(int *)((int)param_1 + 0x50) * iVar16) / 1000);
            *(int *)((int)param_1 + 0x94) = 0x40000000 - iVar4;
          }
          *(int *)((int)param_1 + 0x9c) = 0x40000000 - *(int *)((int)param_1 + 0x94);
          if (*(int *)((int)param_1 + 0x54) == 0) {
            *(undefined4 *)((int)param_1 + 0x98) = 0x40000000;
          }
          else {
            iVar4 = fn_82A70960(&DAT_82090f94,(*(int *)((int)param_1 + 0x54) * iVar16) / 1000);
            *(int *)((int)param_1 + 0x98) = 0x40000000 - iVar4;
          }
          *(int *)((int)param_1 + 0xa4) = 0x40000000 / iVar2;
          *(int *)((int)param_1 + 0xa8) = 0x40000000 / iVar3;
          *(int *)((int)param_1 + 0xa0) = 0x40000000 - *(int *)((int)param_1 + 0x98);
          if ((param_3[1] == 3) && (param_3[4] < 1)) {
            *(undefined4 *)((int)param_1 + 8) = 0;
          }
          if ((*param_3 == 3) && (param_3[2] < 1)) {
            *param_3 = 1;
            param_3[2] = 0;
          }
          if ((param_4[1] == 3) && (param_4[4] < 1)) {
            param_4[1] = param_3[1];
            *(undefined8 *)(param_4 + 4) = *(undefined8 *)(param_3 + 4);
          }
          if ((*param_4 == 3) && (param_4[6] < 1)) {
            *param_4 = *param_3;
            *(undefined8 *)(param_4 + 6) = *(undefined8 *)(param_3 + 2);
          }
          if (*(int *)((int)param_1 + 8) == 0) {
            uVar17 = (ulonglong)uStack_b0;
            uVar19 = (ulonglong)uStack_ac;
            uVar10 = uStack_a0 >> 0x20;
            uVar7 = (ulonglong)auStack_a8[0];
          }
          else {
            iVar5 = fn_82A709E0(&uStack_b0,(int)*(undefined8 *)(param_3 + 4),param_3[1],uVar18);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = fn_82A709E0(&uStack_ac,(int)*(undefined8 *)(param_3 + 2),*param_3,uVar18);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = fn_82A709E0(&uStack_a0,(int)*(undefined8 *)(param_4 + 4),param_4[1],uVar18);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = fn_82A709E0(auStack_a8,(int)*(undefined8 *)(param_4 + 6),*param_4,uVar18);
            if (iVar5 < 0) {
              return iVar5;
            }
            uVar19 = (ulonglong)uStack_ac;
            uVar17 = (ulonglong)uStack_b0;
            uVar10 = (ulonglong)(*((unsigned int *)(&(uStack_a0)) + 0));
            uVar7 = (ulonglong)auStack_a8[0];
            if (((int)uStack_ac < (int)uStack_b0) || ((int)auStack_a8[0] < (int)(*((unsigned int *)(&(uStack_a0)) + 0)))) {
              *(undefined4 *)((int)param_1 + 8) = 0;
            }
          }
          if ((*(int *)((int)param_1 + 0x2c) == 0) ||
             ((*(int *)((int)param_1 + 8) != 0 && (*(int *)((int)param_1 + 0x68) != 0)))) {
            *(undefined4 *)((int)param_1 + 0x100) = 1;
          }
          iVar2 = (int)uVar19;
          if ((*(int *)((int)param_1 + 8) != 0) && (*(int *)((int)param_1 + 0x70) != 0)) {
            if (((int)uVar17 == (int)uVar10) && (iVar2 == (int)uVar7)) {
              uVar7 = uVar17 + 0xc00000;
              uVar7 = -(ulonglong)!CARRY8(-uVar7,uVar7 ^ 0x80000000) & uVar7;
            }
            lVar6 = (longlong)((int)uVar7 - (int)uVar10 >> 1) + uVar10;
            lVar8 = ((uVar10 - uVar7) - uVar17) + uVar19;
            uVar18 = (uint)lVar8;
            *(undefined4 *)((int)param_1 + 0x100) = 2;
            lVar8 = (longlong)
                    ((int)((-1 - ((int)uVar18 >> 0x1f)) + (uint)(lVar8 == 0) & uVar18) >> 3);
            uVar11 = lVar8 + uVar10;
            uVar7 = lVar8 + uVar7;
            lVar8 = ((uVar10 - lVar6) - uVar17) + uVar19;
            uVar18 = (uint)lVar8;
            auStack_a8[0] = -(uint)!CARRY8(-uVar7,uVar7 ^ 0x80000000) & (uint)uVar7;
            lVar8 = (longlong)
                    ((int)((-1 - ((int)uVar18 >> 0x1f)) + (uint)(lVar8 == 0) & uVar18) >> 3);
            uVar10 = lVar8 + uVar10;
            uVar7 = lVar8 + lVar6;
            uStack_a0 = CONCAT44(-(uint)!CARRY8(-uVar11,uVar11 ^ 0x80000000) & (uint)uVar11,
                                 -(uint)!CARRY8(-uVar10,uVar10 ^ 0x80000000) & (uint)uVar10);
            auStack_a8[1] =
                 (int)-uVar10 + ((uint)uVar10 - (uint)!CARRY8(-uVar7,uVar7 ^ 0x80000000)) &
                 (uint)uVar7;
          }
          if (0 < *(int *)((int)param_1 + 0x100)) {
            uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
            *(int *)((int)param_1 + 0xc0) = (int)uVar10;
            if ((uVar10 & 0xffffffff) == 0) {
              return -0x7ff8fff2;
            }
            memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
            uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
            *(int *)((int)param_1 + 0xc4) = (int)uVar10;
            if ((uVar10 & 0xffffffff) == 0) {
              return -0x7ff8fff2;
            }
            memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
            uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
            *(int *)((int)param_1 + 0x128) = (int)uVar10;
            if ((uVar10 & 0xffffffff) == 0) {
              return -0x7ff8fff2;
            }
            memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
            uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
            *(int *)((int)param_1 + 0x118) = (int)uVar10;
            if ((uVar10 & 0xffffffff) == 0) {
              return -0x7ff8fff2;
            }
            memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
          }
          if ((*(int *)((int)param_1 + 0x6c) == 0) ||
             ((*(int *)((int)param_1 + 0x2c) != 0 &&
              ((*(int *)((int)param_1 + 8) == 0 || (*(int *)((int)param_1 + 0x68) == 0)))))) {
LAB_82a71af8:
            if ((1 < *(int *)((int)param_1 + 0x100)) && (*(int *)((int)param_1 + 0x6c) == 0)) {
              return -0x7ffc0000;
            }
            uVar13 = 0;
            iVar3 = 0;
            if (0 < *(int *)((int)param_1 + 0x100)) {
              iVar4 = 0;
              uVar13 = 0;
              do {
                *(undefined4 *)((int)param_1 + 200) = 0;
                *(undefined4 *)((int)param_1 + 0xd0) = 0;
                *(undefined4 *)((int)param_1 + 0xcc) = 0;
                *(undefined4 *)(iVar4 + *(int *)((int)param_1 + 0xc4)) = 0;
                if (*(int *)((int)param_1 + 8) != 0) {
                  uVar18 = (int)*(uint *)((int)&uStack_a0 + iVar4) >> 0x1f &
                           *(uint *)((int)&uStack_a0 + iVar4);
                  uVar9 = (int)*(uint *)((int)auStack_a8 + iVar4) >> 0x1f &
                          *(uint *)((int)auStack_a8 + iVar4);
                  iVar14 = uVar18 - (int)uVar17;
                  *(uint *)((int)&uStack_a0 + iVar4) = uVar18;
                  *(uint *)((int)auStack_a8 + iVar4) = uVar9;
                  *(int *)((int)param_1 + 200) = iVar14;
                  if (iVar14 < -0x4000000) {
                    iVar14 = -0x4000000;
                  }
                  else if (0x3ffffff < iVar14) {
                    iVar14 = 0x3ffffff;
                  }
                  iVar14 = fn_82A70960(&lbl_82090E6C,iVar14);
                  *(int *)(*(int *)((int)param_1 + 0xc0) + iVar4) = iVar14;
                  iVar14 = *(int *)((int)param_1 + 200);
                  if (((iVar14 < -0x28f4) || (0x28f4 < iVar14)) || ((int)(uVar9 - iVar2) < -0x28f4))
                  {
                    uVar13 = 1;
                  }
                  if ((int)uVar9 <= iVar14 + iVar2) {
                    iVar15 = (uVar9 - iVar14) + *(int *)((int)param_1 + 0x20);
                    iVar14 = iVar15 >> 10;
                    *(int *)((int)param_1 + 0xd0) = iVar15;
                    if (iVar14 == 0) {
                      iVar14 = 0;
                    }
                    else {
                      iVar14 = *(int *)((int)param_1 + 0x20) / iVar14 << 10;
                    }
                    *(int *)((int)param_1 + 0xcc) = iVar14;
                    *(undefined4 *)(iVar4 + *(int *)((int)param_1 + 0xc4)) =
                         *(undefined4 *)((int)param_1 + 0x68);
                  }
                }
                if (((*(int *)((int)param_1 + 0x2c) == 0) ||
                    (*(int *)(iVar4 + *(int *)((int)param_1 + 0xc4)) != 0)) &&
                   (iVar5 = fn_82A70FB8(param_1,iVar3), iVar5 < 0)) {
                  return iVar5;
                }
                iVar3 = iVar3 + 1;
                iVar4 = iVar4 + 4;
              } while (iVar3 < *(int *)((int)param_1 + 0x100));
            }
            *(undefined4 *)((int)param_1 + 8) = uVar13;
            iVar2 = 0;
            *(undefined4 *)((int)param_1 + 0x114) = 0x7ffffe;
            if (0 < *(int *)((int)param_1 + 0x100)) {
              iVar3 = 0;
              do {
                *(undefined4 *)(iVar3 + *(int *)((int)param_1 + 0x118)) = 0x7ffffe;
                if (*(int *)((int)param_1 + 8) != 0) {
                  iVar4 = *(int *)((int)auStack_a8 + iVar3);
                  if (iVar4 < -0x4000000) {
                    iVar4 = -0x4000000;
                  }
                  else if (0x3ffffff < iVar4) {
                    iVar4 = 0x3ffffff;
                  }
                  iVar4 = fn_82A70960(&lbl_82090E6C,iVar4);
                  *(int *)(iVar3 + *(int *)((int)param_1 + 0x118)) =
                       (int)((longlong)iVar4 * 0x7ffffe >> 0x14);
                }
                iVar2 = iVar2 + 1;
                iVar3 = iVar3 + 4;
              } while (iVar2 < *(int *)((int)param_1 + 0x100));
            }
            if (*(int *)((int)param_1 + 0x2c) != 0) {
              if ((*(int *)((int)param_1 + 0x24) != 0) && (iVar5 = fn_82A711F8(), iVar5 < 0)) {
                return iVar5;
              }
              if ((*(int *)((int)param_1 + 8) == 0) &&
                 (iVar2 = 0, 0 < *(int *)((int)param_1 + 0x100))) {
                iVar3 = 0;
                do {
                  iVar2 = iVar2 + 1;
                  *(undefined4 *)(iVar3 + *(int *)((int)param_1 + 0xc0)) = 0x100000;
                  iVar3 = iVar3 + 4;
                } while (iVar2 < *(int *)((int)param_1 + 0x100));
              }
            }
            if (*(int *)((int)param_1 + 0x6c) != 0) {
              if (*(void **)((int)param_1 + 0x30) != (void *)0x0) {
                fn_82C2B590(*(void **)((int)param_1 + 0x30));
              }
              *(undefined4 *)((int)param_1 + 0x30) = 0;
              *(undefined4 *)((int)param_1 + 0x34) = 0;
            }
            *(undefined4 *)((int)param_1 + 0x90) = 0;
            *(undefined4 *)((int)param_1 + 0xac) = 0x100000;
            *(undefined4 *)((int)param_1 + 0xd8) = 0;
            if (*(int *)((int)param_1 + 0x58) == 0) {
              *(undefined4 *)((int)param_1 + 0xd4) = 0;
            }
            else {
              *(int *)((int)param_1 + 0xd4) = (*(int *)((int)param_1 + 0x5c) * iVar16) / 1000;
            }
            if (*(int *)((int)param_1 + 0x60) != 0) {
              uVar18 = *(int *)((int)param_1 + 0xd4) + 1;
              if (*(int *)((int)param_1 + 100) != 0) {
                uVar18 = ((int)uVar18 >> 1) + (uint)((int)uVar18 < 0 && (uVar18 & 1) != 0);
                *(uint *)((int)param_1 + 0xe4) =
                     ((int)uVar18 >> 1) + (uint)((int)uVar18 < 0 && (uVar18 & 1) != 0);
              }
              *(uint *)((int)param_1 + 0xe0) = uVar18;
              *(undefined4 *)((int)param_1 + 0xdc) = 0;
              *(undefined4 *)((int)param_1 + 0xec) = 0;
              *(undefined4 *)((int)param_1 + 0xe8) = 0;
              if (*(int *)((int)param_1 + 100) != 0) {
                *(undefined4 *)((int)param_1 + 0xf0) = 0x100000;
                *(undefined4 *)((int)param_1 + 0xf4) = 0x100000;
                *(undefined4 *)((int)param_1 + 0xf8) = 0;
                *(undefined4 *)((int)param_1 + 0xfc) = 0;
                return iVar5;
              }
              return iVar5;
            }
            return iVar5;
          }
          uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
          *(int *)((int)param_1 + 0x104) = (int)uVar10;
          if ((uVar10 & 0xffffffff) != 0) {
            memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
            uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
            *(int *)((int)param_1 + 0x10c) = (int)uVar10;
            if ((uVar10 & 0xffffffff) != 0) {
              memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
              uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
              *(int *)((int)param_1 + 0x108) = (int)uVar10;
              if ((uVar10 & 0xffffffff) != 0) {
                memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
                uVar10 = fn_82C2B580(*(int *)((int)param_1 + 0x100) << 2);
                *(int *)((int)param_1 + 0x110) = (int)uVar10;
                if ((uVar10 & 0xffffffff) != 0) {
                  memset(uVar10,0,*(int *)((int)param_1 + 0x100) << 2);
                  goto LAB_82a71af8;
                }
              }
            }
          }
        }
      }
      return -0x7ff8fff2;
    }
  }
  return -0x7ff8ffa9;
}
