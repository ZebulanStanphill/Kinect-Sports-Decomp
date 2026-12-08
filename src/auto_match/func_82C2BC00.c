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

extern unsigned int fn_82A68EA0();
extern int fn_82C2B580();
extern int fn_82C2E1E8();
extern int fn_82C2E688();
extern int fn_82C30CE8();
extern int fn_82C3D9B0();
extern void fn_82C3DB38();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82C2BC00(void *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar4;
  ulonglong uVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = ((int)(*(ushort *)((int)param_1 + 0x6e) + 7) >> 3) * 8 - 1;
  *(int *)((int)param_1 + 0x2d0) = (1 << (uVar7 & 0x3f)) + -1;
  *(int *)((int)param_1 + 0x2d4) = -1 << (uVar7 & 0x3f);
  iVar4 = fn_82C3D9B0(param_1,(void *)((int)param_1 + 0x298),8);
  if (iVar4 < 0) {
    return iVar4;
  }
  fn_82C3DB38(param_1,(void *)((int)param_1 + 0x298));
  uVar7 = (uint)*(ushort *)((int)param_1 + 0x22) << 2;
  lVar1 = (ulonglong)*(ushort *)((int)param_1 + 0x22) << 2;
  uVar3 = fn_82C2B580(lVar1);
  *(int *)((int)param_1 + 0x164) = (int)uVar3;
  if ((uVar3 & 0xffffffff) != 0) {
    memset(uVar3,0,lVar1);
    lVar2 = (ulonglong)*(ushort *)((int)param_1 + 0x22) << 2;
    uVar3 = fn_82C2B580(lVar2);
    *(int *)((int)param_1 + 0x168) = (int)uVar3;
    if ((uVar3 & 0xffffffff) == 0) {
      return -0x7ff8fff2;
    }
    memset(uVar3,0,lVar2);
    uVar5 = fn_82A68EA0(uVar7,0x20);
    *(uint *)((int)param_1 + 0x16c) = uVar5;
    if (uVar5 == 0) {
      return -0x7ff8fff2;
    }
    memset(uVar5,0,lVar1);
    uVar7 = fn_82A68EA0(uVar7,0x20);
    *(uint *)((int)param_1 + 0x170) = uVar7;
    if (uVar7 == 0) {
      return -0x7ff8fff2;
    }
    memset(uVar7,0,lVar1);
    if (*(int *)((int)param_1 + 0x1c0) != 0) {
      uVar5 = 0;
      uVar7 = *(int *)((int)param_1 + 0x100) * 3;
      uVar7 = ((int)uVar7 >> 1) + (uint)((int)uVar7 < 0 && (uVar7 & 1) != 0);
      if (1 < uVar7) {
        uVar8 = *(int *)((int)param_1 + 0x100) * 3;
        do {
          uVar5 = uVar5 + 1;
        } while (1 < ((int)uVar8 >> 1) + (uint)((int)uVar8 < 0 && (uVar8 & 1) != 0) >>
                     (uVar5 & 0x3f));
      }
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
      } while (1 < 4U >> (uVar8 & 0x3f));
      if (0x1f < *(uint *)((int)param_1 + 0x1c8) + uVar8 + uVar5 + 1) {
        return -0x7ff8ffa9;
      }
      if (0x7fffffff <
          (longlong)
          ((longlong)(int)(uVar7 << (*(uint *)((int)param_1 + 0x1c8) & 0x3f)) *
           (ulonglong)*(ushort *)((int)param_1 + 0x22) * 4)) {
        return -0x7ff8ffa9;
      }
    }
    iVar4 = *(int *)((int)param_1 + 0x100);
    if (*(int *)((int)param_1 + 0x1cc) == 0) {
      if (*(int *)((int)param_1 + 0x1c0) == 0) {
        uVar7 = iVar4 * 3;
        iVar4 = ((int)uVar7 >> 1) + (uint)((int)uVar7 < 0 && (uVar7 & 1) != 0);
      }
      else {
        uVar7 = iVar4 * 3;
        iVar4 = ((int)uVar7 >> 1) + (uint)((int)uVar7 < 0 && (uVar7 & 1) != 0) <<
                (*(uint *)((int)param_1 + 0x1c8) & 0x3f);
      }
    }
    else {
      uVar7 = iVar4 * 3;
      iVar4 = (int)(((int)uVar7 >> 1) + (uint)((int)uVar7 < 0 && (uVar7 & 1) != 0)) >>
              (*(uint *)((int)param_1 + 0x1c8) & 0x3f);
    }
    uVar7 = fn_82A68EA0((uint)*(ushort *)((int)param_1 + 0x22) * iVar4 * 4,0x20);
    *(uint *)((int)param_1 + 0x144) = uVar7;
    if (uVar7 != 0) {
      if (*(int *)((int)param_1 + 0x1cc) != 0) {
        uVar7 = fn_82A68EA0(*(int *)((int)param_1 + 0x100) << 2,0x20);
        *(uint *)((int)param_1 + 0x148) = uVar7;
        if (uVar7 == 0) {
          return -0x7ff8fff2;
        }
      }
      iVar4 = fn_82C2B580(*(int *)((int)param_1 + 0xf4) << 2);
      *(int *)((int)param_1 + 0x154) = iVar4;
      if (iVar4 != 0) {
        iVar4 = fn_82C2B580((ulonglong)*(uint *)((int)param_1 + 0xf4) * 0x74);
        *(int *)((int)param_1 + 0x158) = iVar4;
        if (iVar4 != 0) {
          fn_82C30CE8(param_1);
          iVar4 = fn_82C2E1E8(param_1);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = fn_82C2B580(*(int *)((int)param_1 + 0xf4) << 2);
          *(int *)((int)param_1 + 0x160) = iVar4;
          if (iVar4 != 0) {
            iVar4 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) * 0x70);
            *(int *)((int)param_1 + 0x14c) = iVar4;
            if (iVar4 != 0) {
              iVar4 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) * 0x70);
              *(int *)((int)param_1 + 0x150) = iVar4;
              if (iVar4 != 0) {
                iVar4 = fn_82C2B580(*(int *)((int)param_1 + 0xf4) << 2);
                *(int *)((int)param_1 + 0x19c) = iVar4;
                if (iVar4 != 0) {
                  iVar4 = fn_82C2B580((longlong)(int)(uint)*(ushort *)((int)param_1 + 0x22) *
                                      (longlong)*(int *)((int)param_1 + 0x130));
                  *(int *)((int)param_1 + 0x1a0) = iVar4;
                  if (iVar4 != 0) {
                    iVar4 = fn_82C2B580(((longlong)(int)(uint)*(ushort *)((int)param_1 + 0x22) *
                                         (longlong)*(int *)((int)param_1 + 0x130) & 0x3fffffffU) <<
                                        2);
                    *(int *)((int)param_1 + 0x1a8) = iVar4;
                    if (iVar4 != 0) {
                      iVar4 = fn_82C2B580(((longlong)(int)(uint)*(ushort *)((int)param_1 + 0x22) *
                                           (longlong)*(int *)((int)param_1 + 0x130) & 0x3fffffffU)
                                          << 2);
                      *(int *)((int)param_1 + 0x1a4) = iVar4;
                      if (iVar4 != 0) {
                        iVar4 = fn_82C2E688(param_1);
                        if (iVar4 < 0) {
                          return iVar4;
                        }
                        iVar6 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) << 2);
                        *(int *)((int)param_1 + 0x228) = iVar6;
                        if (iVar6 != 0) {
                          iVar6 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) << 2);
                          *(int *)((int)param_1 + 0x22c) = iVar6;
                          if (iVar6 != 0) {
                            if (2 < *(int *)((int)param_1 + 0x3c)) {
                              iVar6 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) << 2);
                              *(int *)((int)param_1 + 0x230) = iVar6;
                              if (iVar6 == 0) {
                                return -0x7ff8fff2;
                              }
                              iVar6 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) << 2);
                              *(int *)((int)param_1 + 0x234) = iVar6;
                              if (iVar6 == 0) {
                                return -0x7ff8fff2;
                              }
                            }
                            iVar6 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) << 1);
                            *(int *)((int)param_1 + 0x248) = iVar6;
                            if (iVar6 != 0) {
                              iVar6 = fn_82C2B580((ulonglong)*(ushort *)((int)param_1 + 0x22) << 1);
                              *(int *)((int)param_1 + 0x2e4) = iVar6;
                              if (iVar6 != 0) {
                                if (*(int *)((int)param_1 + 0x118) != 0) {
                                  return iVar4;
                                }
                                if (*(int *)((int)param_1 + 0x1b4) == 0) {
                                  if (*(int *)((int)param_1 + 0x1c0) != 0) {
                                    uVar8 = 0;
                                    uVar7 = *(uint *)((int)param_1 + 0x100);
                                    uVar5 = uVar7;
                                    while (1 < uVar5) {
                                      uVar8 = uVar8 + 1;
                                      uVar5 = uVar7 >> (uVar8 & 0x3f);
                                    }
                                    uVar5 = 0;
                                    do {
                                      uVar5 = uVar5 + 1;
                                    } while (1 < 4U >> (uVar5 & 0x3f));
                                    if ((0x1f < *(int *)((int)param_1 + 0x1c8) + uVar5 + uVar8 + 1)
                                       || (0x7fffffff <
                                           (longlong)
                                           (((longlong)(int)uVar7 <<
                                            ((longlong)*(int *)((int)param_1 + 0x1c8) & 0x7fU)) *
                                            (ulonglong)*(ushort *)((int)param_1 + 0x22) * 4))) {
                                      return -0x7ff8ffa9;
                                    }
                                  }
                                  iVar6 = fn_82C2B580(((longlong)
                                                       (int)(uint)*(ushort *)((int)param_1 + 0x22) *
                                                       (longlong)*(int *)((int)param_1 + 0x100) &
                                                      0x3fffffffU) << 2);
                                  *(int *)((int)param_1 + 0x1b4) = iVar6;
                                  if (iVar6 == 0) {
                                    return -0x7ff8fff2;
                                  }
                                  return iVar4;
                                }
                                return iVar4;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                return -0x7ff8fff2;
              }
            }
          }
        }
      }
    }
  }
  return -0x7ff8fff2;
}
