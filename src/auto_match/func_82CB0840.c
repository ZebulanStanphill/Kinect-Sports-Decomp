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
extern int fn_82C4E5E8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8
fn_82CB0840(int param_1,uint *param_2,longlong param_3,undefined8 param_4,undefined4 param_5,
           uint param_6,uint param_7,uint param_8)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  undefined4 uVar13;
  longlong lVar14;
  int iVar15;
  undefined4 uStack00000034;
  uint in_stack_00000054;
  
  uVar10 = *(uint *)(param_1 + 0x154);
  uVar13 = *(undefined4 *)(param_1 + 0x6ec);
  lVar9 = (longlong)(int)(((int)in_stack_00000054 >> 1) + *(uint *)(param_1 + 0x4fb4)) *
          (longlong)*(int *)(param_1 + 0xd0) + (longlong)((int)param_8 >> 1) +
          (ulonglong)*(uint *)(param_1 + 0x4fb4);
  iVar15 = *(int *)(param_1 + 0xed4) + (int)lVar9;
  lVar12 = (ulonglong)*(byte *)(param_2 + 1) * 0x14 + (ulonglong)*(uint *)(param_1 + 0x19d0);
  lVar14 = (longlong)(int)(((int)param_7 >> 1) + *(uint *)(param_1 + 0x4fb0)) *
           (longlong)*(int *)(param_1 + 0xcc) + (ulonglong)*(uint *)(param_1 + 0xecc) +
           (longlong)((int)param_6 >> 1) + (ulonglong)*(uint *)(param_1 + 0x4fb0);
  uVar3 = ~param_6 & 1;
  uVar4 = ~param_7 & 1;
  uVar5 = ~param_8 & 1;
  uVar6 = ~in_stack_00000054 & 1;
  lVar9 = (ulonglong)*(uint *)(param_1 + 0xed0) + lVar9;
  if (*(int *)(param_1 + 0x14c) != 0) {
    uVar10 = *(byte *)param_2 & 7;
  }
  if (*(int *)(param_1 + 0x18c) == 0) {
    iVar11 = param_1 + 0xb64;
  }
  else {
    iVar11 = ((*param_2 >> 0x16 & 3) + 0x2df) * 4 + param_1;
  }
  uStack00000034 = param_5;
  if (*(byte *)((int)param_2 + 0x13) == 0) {
    (**(code **)(param_1 + 0xc30))
              (param_1,param_3,lVar14,*(int *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  else {
    if ((*param_2 & 0x10000000) == 0) {
      if (uVar10 == 0) goto LAB_82cb09e8;
    }
    else {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar10 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
      if ((longlong)((ulonglong)uVar10 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar10 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
        if ((longlong)((ulonglong)uVar10 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar10 = (-1 < lVar8 ^ 1) + 1;
      }
      else {
        uVar10 = 0;
LAB_82cb09e8:
        uVar13 = *(undefined4 *)(param_1 + 0x6ec);
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x72c),0,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc80))(uVar13,uVar13,8,*(undefined4 *)(param_1 + 0x798));
      }
    }
    if (uVar10 == 1) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb0b48;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb0b48:
    if (uVar10 == 2) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb0c60;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb0c60:
    (**(code **)(param_1 + 0xc2c))
              (param_1,param_3,uVar13,lVar14,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  param_3 = param_3 + 8;
  lVar14 = lVar14 + 8;
  if (*(byte *)((int)param_2 + 0x12) == 0) {
    (**(code **)(param_1 + 0xc30))
              (param_1,param_3,lVar14,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  else {
    if ((*param_2 & 0x10000000) == 0) {
      if (uVar10 == 0) goto LAB_82cb0d54;
    }
    else {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar10 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
      if ((longlong)((ulonglong)uVar10 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar10 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
        if ((longlong)((ulonglong)uVar10 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar10 = (-1 < lVar8 ^ 1) + 1;
      }
      else {
        uVar10 = 0;
LAB_82cb0d54:
        uVar13 = *(undefined4 *)(param_1 + 0x6ec);
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x72c),0,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc80))(uVar13,uVar13,8,*(undefined4 *)(param_1 + 0x798));
      }
    }
    if (uVar10 == 1) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb0eb4;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb0eb4:
    if (uVar10 == 2) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb0fcc;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb0fcc:
    (**(code **)(param_1 + 0xc2c))
              (param_1,param_3,uVar13,lVar14,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  param_3 = (ulonglong)*(uint *)(param_1 + 0xec) + param_3;
  lVar14 = (ulonglong)*(uint *)(param_1 + 0xec) + lVar14;
  if (*(byte *)((int)param_2 + 0x11) == 0) {
    (**(code **)(param_1 + 0xc30))
              (param_1,param_3,lVar14,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  else {
    if ((*param_2 & 0x10000000) == 0) {
      if (uVar10 == 0) goto LAB_82cb10c8;
    }
    else {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar10 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
      if ((longlong)((ulonglong)uVar10 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar10 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
        if ((longlong)((ulonglong)uVar10 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar10 = (-1 < lVar8 ^ 1) + 1;
      }
      else {
        uVar10 = 0;
LAB_82cb10c8:
        uVar13 = *(undefined4 *)(param_1 + 0x6ec);
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x72c),0,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc80))(uVar13,uVar13,8,*(undefined4 *)(param_1 + 0x798));
      }
    }
    if (uVar10 == 1) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb1228;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb1228:
    if (uVar10 == 2) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb1340;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb1340:
    (**(code **)(param_1 + 0xc2c))
              (param_1,param_3,uVar13,lVar14,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  if (*(byte *)(param_2 + 4) == 0) {
    (**(code **)(param_1 + 0xc30))
              (param_1,param_3 + 8,lVar14 + 8,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  else {
    if ((*param_2 & 0x10000000) == 0) {
      if (uVar10 == 0) goto LAB_82cb1438;
    }
    else {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar10 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
      if ((longlong)((ulonglong)uVar10 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar10 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
        if ((longlong)((ulonglong)uVar10 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar10 = (-1 < lVar8 ^ 1) + 1;
      }
      else {
        uVar10 = 0;
LAB_82cb1438:
        uVar13 = *(undefined4 *)(param_1 + 0x6ec);
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x72c),0,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc80))(uVar13,uVar13,8,*(undefined4 *)(param_1 + 0x798));
      }
    }
    if (uVar10 == 1) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb1598;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb1598:
    if (uVar10 == 2) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar8 = *plVar1;
      uVar2 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar8 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
      if ((longlong)((ulonglong)uVar2 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar8 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar8 = *plVar1;
        uVar2 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar8 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar2 - 1);
        if ((longlong)((ulonglong)uVar2 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar8 < 0) goto LAB_82cb16b0;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb16b0:
    (**(code **)(param_1 + 0xc2c))
              (param_1,param_3 + 8,uVar13,lVar14 + 8,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar4,
               *(undefined4 *)(param_1 + 0x150));
  }
  if (*(byte *)((int)param_2 + 0xf) == 0) {
    (**(code **)(param_1 + 0xc44))
              (param_1,param_4,lVar9,*(undefined4 *)(param_1 + 0xd0),uVar5,uVar6,
               *(undefined4 *)(param_1 + 0x150));
  }
  else {
    if ((*param_2 & 0x10000000) == 0) {
      if (uVar10 == 0) goto LAB_82cb17a0;
    }
    else {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar14 = *plVar1;
      uVar10 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar14 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
      if ((longlong)((ulonglong)uVar10 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar14 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar14 = *plVar1;
        uVar10 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar14 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
        if ((longlong)((ulonglong)uVar10 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar10 = (-1 < lVar14 ^ 1) + 1;
      }
      else {
        uVar10 = 0;
LAB_82cb17a0:
        uVar13 = *(undefined4 *)(param_1 + 0x6ec);
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x72c),0,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc80))(uVar13,uVar13,8,*(undefined4 *)(param_1 + 0x798));
      }
    }
    if (uVar10 == 1) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar14 = *plVar1;
      uVar3 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar14 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar3 - 1);
      if ((longlong)((ulonglong)uVar3 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar14 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar14 = *plVar1;
        uVar3 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar14 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar3 - 1);
        if ((longlong)((ulonglong)uVar3 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar14 < 0) goto LAB_82cb1900;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb1900:
    if (uVar10 == 2) {
      uVar13 = *(undefined4 *)(param_1 + 0x6e8);
      memset(uVar13,0,0x100);
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar14 = *plVar1;
      uVar3 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar14 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar3 - 1);
      if ((longlong)((ulonglong)uVar3 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar14 < 0) {
        plVar1 = *(longlong **)(param_1 + 0x54);
        lVar14 = *plVar1;
        uVar3 = *(uint *)(plVar1 + 1);
        *plVar1 = lVar14 << 1;
        *(int *)(plVar1 + 1) = (int)((ulonglong)uVar3 - 1);
        if ((longlong)((ulonglong)uVar3 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar7 = (**(code **)(param_1 + 0xc78))
                          (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
        if (lVar14 < 0) goto LAB_82cb1a18;
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
    }
LAB_82cb1a18:
    (**(code **)(param_1 + 0xc48))
              (param_1,param_4,uVar13,lVar9,*(undefined4 *)(param_1 + 0xd0),uVar5,uVar6,
               *(undefined4 *)(param_1 + 0x150));
  }
  if (*(byte *)((int)param_2 + 0xe) == 0) {
    (**(code **)(param_1 + 0xc44))
              (param_1,uStack00000034,iVar15,*(undefined4 *)(param_1 + 0xd0),uVar5,uVar6,
               *(undefined4 *)(param_1 + 0x150));
    return 0;
  }
  if ((*param_2 & 0x10000000) == 0) {
    if (uVar10 == 0) goto LAB_82cb1b08;
  }
  else {
    plVar1 = *(longlong **)(param_1 + 0x54);
    lVar9 = *plVar1;
    uVar10 = *(uint *)(plVar1 + 1);
    *plVar1 = lVar9 << 1;
    *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
    if ((longlong)((ulonglong)uVar10 - 1) < 0) {
      fn_82C4E5E8();
    }
    if (lVar9 < 0) {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar9 = *plVar1;
      uVar10 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar9 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
      if ((longlong)((ulonglong)uVar10 - 1) < 0) {
        fn_82C4E5E8();
      }
      uVar10 = ((uint)LZCOUNT((uint)((ulonglong)lVar9 >> 0x3f)) >> 5 ^ 1) + 1;
    }
    else {
      uVar10 = 0;
LAB_82cb1b08:
      uVar13 = *(undefined4 *)(param_1 + 0x6ec);
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x72c),0,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc80))(uVar13,uVar13,8,*(undefined4 *)(param_1 + 0x798));
    }
  }
  if (uVar10 == 1) {
    uVar13 = *(undefined4 *)(param_1 + 0x6e8);
    memset(uVar13,0,0x100);
    plVar1 = *(longlong **)(param_1 + 0x54);
    lVar9 = *plVar1;
    uVar3 = *(uint *)(plVar1 + 1);
    *plVar1 = lVar9 << 1;
    *(int *)(plVar1 + 1) = (int)((ulonglong)uVar3 - 1);
    if ((longlong)((ulonglong)uVar3 - 1) < 0) {
      fn_82C4E5E8();
    }
    if (lVar9 < 0) {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar9 = *plVar1;
      uVar3 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar9 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar3 - 1);
      if ((longlong)((ulonglong)uVar3 - 1) < 0) {
        fn_82C4E5E8();
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
      if (lVar9 < 0) goto LAB_82cb1c68;
    }
    uVar7 = (**(code **)(param_1 + 0xc78))(param_1,iVar11,*(undefined4 *)(param_1 + 0x740),1,lVar12)
    ;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    (**(code **)(param_1 + 0xc84))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
  }
LAB_82cb1c68:
  if (uVar10 == 2) {
    uVar13 = *(undefined4 *)(param_1 + 0x6e8);
    memset(uVar13,0,0x100);
    plVar1 = *(longlong **)(param_1 + 0x54);
    lVar9 = *plVar1;
    uVar10 = *(uint *)(plVar1 + 1);
    *plVar1 = lVar9 << 1;
    *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
    if ((longlong)((ulonglong)uVar10 - 1) < 0) {
      fn_82C4E5E8();
    }
    if (lVar9 < 0) {
      plVar1 = *(longlong **)(param_1 + 0x54);
      lVar9 = *plVar1;
      uVar10 = *(uint *)(plVar1 + 1);
      *plVar1 = lVar9 << 1;
      *(int *)(plVar1 + 1) = (int)((ulonglong)uVar10 - 1);
      if ((longlong)((ulonglong)uVar10 - 1) < 0) {
        fn_82C4E5E8();
      }
      uVar7 = (**(code **)(param_1 + 0xc78))
                        (param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),0);
      if (lVar9 < 0) goto LAB_82cb1d80;
    }
    uVar7 = (**(code **)(param_1 + 0xc78))(param_1,iVar11,*(undefined4 *)(param_1 + 0x744),2,lVar12)
    ;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    (**(code **)(param_1 + 0xc88))(uVar13,8,*(undefined4 *)(param_1 + 0x6ec),1);
  }
LAB_82cb1d80:
  (**(code **)(param_1 + 0xc48))
            (param_1,uStack00000034,uVar13,iVar15,*(undefined4 *)(param_1 + 0xd0),uVar5,uVar6,
             *(undefined4 *)(param_1 + 0x150));
  return 0;
}
