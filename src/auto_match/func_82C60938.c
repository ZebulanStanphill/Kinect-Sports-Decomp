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

extern unsigned int DAT_820fc13c;
extern void fn_82C49098();
extern int fn_82C493B0();
extern int fn_82C4E5E8();
extern int fn_82C531B8();
extern int fn_82C58408();
extern void fn_82C58FB8();
extern int fn_82C5CFF0();
extern int fn_82C5D578();
extern int fn_82C5E1D8();
extern int fn_82C5F8E8();
extern int fn_82C5FAB0();
extern int fn_82C7F300();
extern void fn_82C9D918();
extern int fn_82CBBDC8();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82C60938(void *param_1,int param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong *puVar15;
  int aiStack_b0 [4];
  undefined1 auStack_a0 [72];
  
  iVar4 = 0;
  aiStack_b0[0] = 0;
  lVar10 = 0;
  uVar11 = 0;
  if (param_2 == 0) {
    fn_82C5D578(param_1);
  }
  else {
    iVar3 = fn_82C5D578(param_1);
    *(int *)((int)param_1 + 0x120) = iVar3;
  }
  if ((((*(int *)((int)param_1 + 0x120) == 0) && (*(int *)((int)param_1 + 0x5710) != 0)) &&
      (*(int *)((int)param_1 + 0x578c) == 0)) && (iVar3 = fn_82CBBDC8(param_1), iVar3 != 0)) {
    return iVar3;
  }
  iVar3 = *(int *)((int)param_1 + 0x120);
  if (iVar3 == 5) {
    if (*(int *)((int)param_1 + 0x5420) != 0) {
      if ((*(int *)((int)param_1 + 0x5568) == 0) || (*(int *)((int)param_1 + 0x56ec) != 0)) {
        puVar15 = *(ulonglong **)((int)param_1 + 0x54);
        uVar13 = 2;
        iVar4 = 0;
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        if (param_2 == 0) {
          if ((uVar8 & 0xffffffff) < 2) {
            do {
              if ((uVar8 & 0xffffffff) == 0) break;
              uVar6 = *puVar15;
              uVar13 = uVar13 - uVar8;
              *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
              *puVar15 = uVar6 << (uVar8 & 0x7f);
              if ((longlong)(uVar7 - uVar8) < 0) {
                fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
              }
              uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
              uVar8 = uVar7 + 0x10;
            } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
          }
          goto LAB_82c60d70;
        }
        iVar3 = 0;
        if ((uVar8 & 0xffffffff) < 2) {
          do {
            iVar4 = iVar3;
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            iVar4 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar4;
            *puVar15 = *puVar15 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
            iVar3 = iVar4;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
        uVar8 = *puVar15;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
        *puVar15 = uVar8 << (uVar13 & 0x7f);
        if ((longlong)(uVar7 - uVar13) < 0) {
          fn_82C4E5E8(puVar15);
        }
        *(int *)((int)param_1 + 0x556c) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar4;
      }
      else {
        puVar15 = *(ulonglong **)((int)param_1 + 0x54);
        uVar13 = 1;
        iVar4 = 0;
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        if (param_2 == 0) {
          if ((uVar8 & 0xffffffff) == 0) {
            do {
              if ((uVar8 & 0xffffffff) == 0) break;
              uVar6 = *puVar15;
              uVar13 = uVar13 - uVar8;
              *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
              *puVar15 = uVar6 << (uVar8 & 0x7f);
              if ((longlong)(uVar7 - uVar8) < 0) {
                fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
              }
              uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
              uVar8 = uVar7 + 0x10;
            } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
          }
          uVar6 = *puVar15;
          uVar8 = uVar6 << (uVar13 & 0x7f);
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
          *puVar15 = uVar8;
          if ((longlong)(uVar7 - uVar13) < 0) {
            fn_82C4E5E8(puVar15,uVar8,uVar6 >> (0x40 - uVar13 & 0x7f));
          }
          puVar15 = *(ulonglong **)((int)param_1 + 0x54);
          uVar13 = 1;
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          if ((uVar8 & 0xffffffff) == 0) {
            do {
              if ((uVar8 & 0xffffffff) == 0) break;
              uVar6 = *puVar15;
              uVar13 = uVar13 - uVar8;
              *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
              *puVar15 = uVar6 << (uVar8 & 0x7f);
              if ((longlong)(uVar7 - uVar8) < 0) {
                fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
              }
              uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
              uVar8 = uVar7 + 0x10;
            } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
          }
LAB_82c60d70:
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
          *puVar15 = *puVar15 << (uVar13 & 0x7f);
          if ((longlong)(uVar7 - uVar13) < 0) {
            fn_82C4E5E8(puVar15);
          }
        }
        else {
          iVar3 = 0;
          if ((uVar8 & 0xffffffff) == 0) {
            do {
              iVar4 = iVar3;
              if ((uVar8 & 0xffffffff) == 0) break;
              uVar13 = uVar13 - uVar8;
              *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
              iVar4 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar4;
              *puVar15 = *puVar15 << (uVar8 & 0x7f);
              if ((longlong)(uVar7 - uVar8) < 0) {
                fn_82C4E5E8(puVar15);
              }
              uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
              uVar8 = uVar7 + 0x10;
              iVar3 = iVar4;
            } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
          }
          uVar8 = *puVar15;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
          *puVar15 = uVar8 << (uVar13 & 0x7f);
          if ((longlong)(uVar7 - uVar13) < 0) {
            fn_82C4E5E8(puVar15);
          }
          puVar15 = *(ulonglong **)((int)param_1 + 0x54);
          iVar3 = 0;
          *(int *)((int)param_1 + 0x5424) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar4;
          uVar13 = 1;
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar4 = 0;
          if ((uVar8 & 0xffffffff) == 0) {
            do {
              iVar3 = iVar4;
              if ((uVar8 & 0xffffffff) == 0) break;
              uVar13 = uVar13 - uVar8;
              *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
              iVar3 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar3;
              *puVar15 = *puVar15 << (uVar8 & 0x7f);
              if ((longlong)(uVar7 - uVar8) < 0) {
                fn_82C4E5E8(puVar15);
              }
              uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
              uVar8 = uVar7 + 0x10;
              iVar4 = iVar3;
            } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
          }
          uVar8 = *puVar15;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
          *puVar15 = uVar8 << (uVar13 & 0x7f);
          if ((longlong)(uVar7 - uVar13) < 0) {
            fn_82C4E5E8(puVar15);
          }
          *(int *)((int)param_1 + 0x5428) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar3;
        }
      }
    }
    iVar4 = 0;
    if (*(int *)((int)param_1 + 0x563c) != 0) {
      fn_82C5CFF0(param_1,auStack_a0,aiStack_b0);
      iVar4 = aiStack_b0[0];
    }
    if (param_2 != 0) {
      *(undefined4 *)((int)param_1 + 0x56d8) = 0;
    }
    if (0 < *(int *)((int)param_1 + 0x39f4)) {
      if (param_2 == 0) {
        return 0;
      }
      *(undefined4 *)((int)param_1 + 0x54ac) = *(undefined4 *)((int)param_1 + 0x54b4);
    }
    if (param_2 == 0) {
      return 0;
    }
    fn_82C49098(*(int *)((int)param_1 + 0x6070));
    iVar4 = fn_82C493B0(param_1,iVar4,(int)auStack_a0);
    goto joined_r0x82c62bcc;
  }
  if (((iVar3 != 0) && (iVar3 != 1)) && ((iVar3 != 4 && (iVar3 != 2)))) {
    return 1;
  }
  if (*(int *)((int)param_1 + 0x5430) != 0) {
    plVar1 = *(longlong **)((int)param_1 + 0x54);
    uVar13 = 8;
    uVar7 = (ulonglong)*(uint *)(plVar1 + 1);
    uVar8 = uVar7 + 0x10;
    if ((uVar8 & 0xffffffff) < 8) {
      do {
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar13 = uVar13 - uVar8;
        *plVar1 = *plVar1 << (uVar8 & 0x7f);
        *(int *)(plVar1 + 1) = (int)(uVar7 - uVar8);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(plVar1);
        }
        uVar7 = (ulonglong)*(uint *)(plVar1 + 1);
        uVar8 = uVar7 + 0x10;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    *plVar1 = *plVar1 << (uVar13 & 0x7f);
    *(int *)(plVar1 + 1) = (int)(uVar7 - uVar13);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(plVar1);
    }
  }
  if (*(int *)((int)param_1 + 0x5420) != 0) {
    if ((*(int *)((int)param_1 + 0x5568) == 0) || (*(int *)((int)param_1 + 0x56ec) != 0)) {
      puVar15 = *(ulonglong **)((int)param_1 + 0x54);
      uVar13 = 2;
      iVar3 = 0;
      uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar8 = uVar7 + 0x10;
      if (param_2 == 0) {
        if ((uVar8 & 0xffffffff) < 2) {
          do {
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar6 = *puVar15;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            *puVar15 = uVar6 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
        goto LAB_82c61278;
      }
      iVar5 = 0;
      if ((uVar8 & 0xffffffff) < 2) {
        do {
          iVar3 = iVar5;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar3 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar3;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar5 = iVar3;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0x556c) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar3;
    }
    else {
      puVar15 = *(ulonglong **)((int)param_1 + 0x54);
      uVar13 = 1;
      iVar3 = 0;
      uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar8 = uVar7 + 0x10;
      if (param_2 == 0) {
        if ((uVar8 & 0xffffffff) == 0) {
          do {
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar6 = *puVar15;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            *puVar15 = uVar6 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
        uVar6 = *puVar15;
        uVar8 = uVar6 << (uVar13 & 0x7f);
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
        *puVar15 = uVar8;
        if ((longlong)(uVar7 - uVar13) < 0) {
          fn_82C4E5E8(puVar15,uVar8,uVar6 >> (0x40 - uVar13 & 0x7f));
        }
        puVar15 = *(ulonglong **)((int)param_1 + 0x54);
        uVar13 = 1;
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        if ((uVar8 & 0xffffffff) == 0) {
          do {
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar6 = *puVar15;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            *puVar15 = uVar6 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
LAB_82c61278:
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
        *puVar15 = *puVar15 << (uVar13 & 0x7f);
        if ((longlong)(uVar7 - uVar13) < 0) {
          fn_82C4E5E8(puVar15);
        }
      }
      else {
        iVar5 = 0;
        if ((uVar8 & 0xffffffff) == 0) {
          do {
            iVar3 = iVar5;
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            iVar3 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar3;
            *puVar15 = *puVar15 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
            iVar5 = iVar3;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
        uVar8 = *puVar15;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
        *puVar15 = uVar8 << (uVar13 & 0x7f);
        if ((longlong)(uVar7 - uVar13) < 0) {
          fn_82C4E5E8(puVar15);
        }
        puVar15 = *(ulonglong **)((int)param_1 + 0x54);
        iVar5 = 0;
        *(int *)((int)param_1 + 0x5424) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar3;
        uVar13 = 1;
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        iVar3 = 0;
        if ((uVar8 & 0xffffffff) == 0) {
          do {
            iVar5 = iVar3;
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            iVar5 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar5;
            *puVar15 = *puVar15 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
            iVar3 = iVar5;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
        uVar8 = *puVar15;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
        *puVar15 = uVar8 << (uVar13 & 0x7f);
        if ((longlong)(uVar7 - uVar13) < 0) {
          fn_82C4E5E8(puVar15);
        }
        *(int *)((int)param_1 + 0x5428) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar5;
      }
    }
  }
  iVar3 = 0;
  if (*(int *)((int)param_1 + 0x563c) != 0) {
    fn_82C5CFF0(param_1,auStack_a0,aiStack_b0);
    iVar3 = aiStack_b0[0];
  }
  puVar15 = *(ulonglong **)((int)param_1 + 0x54);
  uVar13 = 1;
  iVar5 = 0;
  uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
  uVar8 = uVar7 + 0x10;
  if (param_2 == 0) {
    if ((uVar8 & 0xffffffff) == 0) {
      do {
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar6 = *puVar15;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        *puVar15 = uVar6 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    *puVar15 = *puVar15 << (uVar13 & 0x7f);
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
  }
  else {
    iVar14 = 0;
    if ((uVar8 & 0xffffffff) == 0) {
      do {
        iVar5 = iVar14;
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        iVar5 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar5;
        *puVar15 = *puVar15 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        iVar14 = iVar5;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    uVar8 = *puVar15;
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    *puVar15 = uVar8 << (uVar13 & 0x7f);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
    *(int *)((int)param_1 + 0xf78) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar5;
  }
  if (*(int *)((int)param_1 + 0x5568) != 0) {
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 1;
    iVar5 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    if (param_2 == 0) {
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar6 = *puVar15;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          *puVar15 = uVar6 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      *puVar15 = *puVar15 << (uVar13 & 0x7f);
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
    }
    else {
      iVar14 = 0;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          iVar5 = iVar14;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar5 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar5;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar14 = iVar5;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0x54ac) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar5;
    }
  }
  if (*(int *)((int)param_1 + 0xd9c) != 0) {
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 1;
    iVar5 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    if (param_2 == 0) {
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar6 = *puVar15;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          *puVar15 = uVar6 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      *puVar15 = *puVar15 << (uVar13 & 0x7f);
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
    }
    else {
      iVar14 = 0;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          iVar5 = iVar14;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar5 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar5;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar14 = iVar5;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0xda0) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar5;
    }
  }
  if (*(int *)((int)param_1 + 0x120) == 2) {
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 3;
    iVar14 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    iVar5 = 0;
    if ((uVar8 & 0xffffffff) < 3) {
      do {
        iVar14 = iVar5;
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        iVar14 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar14;
        *puVar15 = *puVar15 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        iVar5 = iVar14;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    iVar14 = (int)(*puVar15 >> (0x40 - uVar13 & 0x7f)) + iVar14;
    *puVar15 = *puVar15 << (uVar13 & 0x7f);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
    if (iVar14 == 7) {
      puVar15 = *(ulonglong **)((int)param_1 + 0x54);
      uVar13 = 4;
      iVar14 = 0;
      uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar8 = uVar7 + 0x10;
      iVar5 = 0;
      if ((uVar8 & 0xffffffff) < 4) {
        do {
          iVar14 = iVar5;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar14 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar14;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar5 = iVar14;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      iVar14 = (int)(*puVar15 >> (0x40 - uVar13 & 0x7f)) + iVar14;
      *puVar15 = *puVar15 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      if (0xd < iVar14) {
        return 1;
      }
      iVar5 = 1;
      iVar14 = iVar14 + 0x70;
    }
    else {
      iVar5 = 0;
    }
    iVar5 = fn_82C5E1D8(param_1,iVar14,iVar5,param_2);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  puVar15 = *(ulonglong **)((int)param_1 + 0x54);
  uVar13 = 5;
  iVar5 = 0;
  uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
  uVar8 = uVar7 + 0x10;
  if (param_2 == 0) {
    if ((uVar8 & 0xffffffff) < 5) {
      do {
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar6 = *puVar15;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        *puVar15 = uVar6 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    *puVar15 = *puVar15 << (uVar13 & 0x7f);
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
  }
  else {
    iVar14 = 0;
    if ((uVar8 & 0xffffffff) < 5) {
      do {
        iVar5 = iVar14;
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        iVar5 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar5;
        *puVar15 = *puVar15 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        iVar14 = iVar5;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    uVar8 = *puVar15;
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    *puVar15 = uVar8 << (uVar13 & 0x7f);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
    *(int *)((int)param_1 + 0xfa8) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar5;
  }
  if (*(int *)((int)param_1 + 0xfa8) < 9) {
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 1;
    iVar5 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    if (param_2 == 0) {
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar6 = *puVar15;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          *puVar15 = uVar6 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      *puVar15 = *puVar15 << (uVar13 & 0x7f);
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
    }
    else {
      iVar14 = 0;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          iVar5 = iVar14;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar5 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar5;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar14 = iVar5;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0xfc) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar5;
    }
  }
  else if (param_2 != 0) {
    *(undefined4 *)((int)param_1 + 0xfc) = 0;
  }
  if (*(int *)((int)param_1 + 0xd98) != 0) {
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 1;
    iVar5 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    if (param_2 == 0) {
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar6 = *puVar15;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          *puVar15 = uVar6 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      *puVar15 = *puVar15 << (uVar13 & 0x7f);
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
    }
    else {
      iVar14 = 0;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          iVar5 = iVar14;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar5 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar5;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar14 = iVar5;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0xd8c) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar5;
    }
  }
  if (*(int *)((int)param_1 + 0xd90) == 0) {
    iVar5 = *(int *)((int)param_1 + 0xfa8);
    if (iVar5 < 9) {
      if (param_2 != 0) {
        *(undefined4 *)((int)param_1 + 0xd8c) = 1;
      }
    }
    else {
      if (param_2 != 0) {
        *(undefined4 *)((int)param_1 + 0xd8c) = 0;
      }
      iVar5 = *(int *)(&DAT_820fc13c + iVar5 * 4);
    }
  }
  else {
    iVar5 = *(int *)((int)param_1 + 0xfa8);
  }
  if (param_2 != 0) {
    *(int *)((int)param_1 + 0xf8) = iVar5;
  }
  uVar11 = 0;
  if ((*(int *)((int)param_1 + 0xbc0) != 0) &&
     (iVar14 = *(int *)((int)param_1 + 0x120), iVar14 != 2)) {
    if (*(int *)((int)param_1 + 0xf8) < 9) {
      if ((iVar14 == 0) || (iVar14 == 4)) {
        uVar11 = 7;
      }
    }
    else {
      uVar11 = 1;
    }
  }
  if (*(int *)((int)param_1 + 0x5444) != 0) {
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 2;
    iVar14 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    if (param_2 == 0) {
      if ((uVar8 & 0xffffffff) < 2) {
        do {
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar6 = *puVar15;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          *puVar15 = uVar6 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar8 & 0x7f) & 0xffffffff);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      *puVar15 = *puVar15 << (uVar13 & 0x7f);
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
    }
    else {
      iVar9 = 0;
      if ((uVar8 & 0xffffffff) < 2) {
        do {
          iVar14 = iVar9;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar14 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar14;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar9 = iVar14;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0x5448) = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar14;
    }
  }
  if ((*(int *)((int)param_1 + 0x120) == 0) || (*(int *)((int)param_1 + 0x120) == 4)) {
    if (*(int *)((int)param_1 + 0x5710) == 0) {
      iVar14 = fn_82C58408(param_1,4);
    }
    else {
      iVar14 = fn_82C7F300(param_1,4);
    }
    if (iVar14 != 0) {
      return iVar14;
    }
    if ((*(int *)((int)param_1 + 0x50e4) != 0) && (iVar14 = 0, 0 < *(int *)((int)param_1 + 0x90))) {
      iVar9 = 0;
      do {
        if (param_2 != 0) {
          uVar2 = *(uint *)(*(int *)((int)param_1 + 0x110) + iVar9);
          *(uint *)(*(int *)((int)param_1 + 0x110) + iVar9) = uVar2 >> 0x1c & 8 | uVar2 & 0xffffffe7
          ;
        }
        iVar14 = iVar14 + 1;
        iVar9 = iVar9 + 0x18;
      } while (iVar14 < *(int *)((int)param_1 + 0x90));
    }
    if ((uVar11 & 2) != 0) {
      puVar15 = *(ulonglong **)((int)param_1 + 0x54);
      uVar13 = 1;
      lVar12 = 0;
      uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar8 = uVar7 + 0x10;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          lVar12 = (ulonglong)
                   (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) +
                   lVar12;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      if (((uVar8 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar12 & 0xffffffff) == 0) {
        uVar11 = 0;
      }
      else {
        puVar15 = *(ulonglong **)((int)param_1 + 0x54);
        uVar13 = 1;
        lVar12 = 0;
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
        if ((uVar8 & 0xffffffff) == 0) {
          do {
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            lVar12 = (ulonglong)
                     (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) +
                     lVar12;
            *puVar15 = *puVar15 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
        uVar8 = *puVar15;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
        *puVar15 = uVar8 << (uVar13 & 0x7f);
        if ((longlong)(uVar7 - uVar13) < 0) {
          fn_82C4E5E8(puVar15);
        }
        if (((uVar8 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar12 & 0xffffffff) == 0) {
          uVar11 = 1;
        }
        else {
          if (*(int *)((int)param_1 + 0x5710) == 0) {
            iVar14 = fn_82C58408(param_1,5);
          }
          else {
            iVar14 = fn_82C7F300(param_1,5);
          }
          if (iVar14 != 0) {
            return iVar14;
          }
          if ((*(int *)((int)param_1 + 0x548c) != 0) &&
             (iVar14 = 0, 0 < *(int *)((int)param_1 + 0x90))) {
            iVar9 = 0;
            do {
              if (param_2 != 0) {
                uVar2 = *(uint *)(*(int *)((int)param_1 + 0x110) + iVar9);
                *(uint *)(*(int *)((int)param_1 + 0x110) + iVar9) =
                     uVar2 >> 0x14 & 0x800 | uVar2 & 0xfffff7ff;
              }
              iVar14 = iVar14 + 1;
              iVar9 = iVar9 + 0x18;
            } while (iVar14 < *(int *)((int)param_1 + 0x90));
          }
        }
      }
    }
    if (param_2 != 0) {
      *(undefined4 *)((int)param_1 + 0x56d8) = 0;
    }
  }
  if ((uVar11 & 1) == 0) {
    if (param_2 != 0) {
      **(undefined2 **)((int)param_1 + 0x770) = 0x80;
      *(undefined2 *)(*(int *)((int)param_1 + 0x770) + 0x10) = 0x80;
      **(undefined2 **)((int)param_1 + 0x774) = 0x80;
      *(undefined2 *)(*(int *)((int)param_1 + 0x774) + 0x10) = 0x80;
      goto LAB_82c62120;
    }
  }
  else if (param_2 != 0) {
    **(undefined2 **)((int)param_1 + 0x770) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x770) + 0x10) = 0;
    **(undefined2 **)((int)param_1 + 0x774) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x774) + 0x10) = 0;
LAB_82c62120:
    iVar14 = (int)param_1 + 0xfd0;
    if (*(int *)((int)param_1 + 0xd8c) == 0) {
      iVar14 = (int)param_1 + 0x14d0;
    }
    *(int *)((int)param_1 + 0x19d0) = iVar14;
    iVar14 = (int)param_1 + 0x19e0;
    if (*(int *)((int)param_1 + 0xd8c) == 0) {
      iVar14 = (int)param_1 + 0x29e0;
    }
    *(int *)((int)param_1 + 0x39e0) = iVar14;
  }
  puVar15 = *(ulonglong **)((int)param_1 + 0x54);
  if (*(int *)((int)puVar15 + 0x14) != 0) {
    return 1;
  }
  if (iVar5 < 1) {
    return 1;
  }
  if (0x1f < iVar5) {
    return 1;
  }
  if ((*(int *)((int)param_1 + 0xfa8) < 9) && (param_2 != 0)) {
    *(int *)((int)param_1 + 0xb7c) = (int)param_1 + 0xb38;
    *(int *)((int)param_1 + 0xb88) = (int)param_1 + 0xb0c;
  }
  iVar5 = *(int *)((int)param_1 + 0x120);
  if (iVar5 == 0) {
LAB_82c62714:
    iVar5 = fn_82C5F8E8(param_1,*(int *)((int)param_1 + 0x3ca8));
    if (iVar5 != 0) {
      return iVar5;
    }
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    if (*(int *)((int)puVar15 + 0x14) != 0) {
      return 1;
    }
    if (param_2 != 0) {
      *(undefined4 *)((int)param_1 + 0x194) = 0;
    }
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar13 = 1;
    lVar10 = 0;
    uVar8 = uVar7 + 0x10;
    if ((uVar8 & 0xffffffff) == 0) {
      do {
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        lVar10 = (ulonglong)
                 (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + lVar10;
        *puVar15 = *puVar15 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    uVar8 = (*puVar15 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar10;
    iVar5 = (int)uVar8;
    *puVar15 = *puVar15 << (uVar13 & 0x7f);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
    if ((uVar8 & 0xffffffff) != 0) {
      puVar15 = *(ulonglong **)((int)param_1 + 0x54);
      uVar13 = 1;
      iVar9 = 0;
      uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar8 = uVar7 + 0x10;
      iVar14 = 0;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          iVar9 = iVar14;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar9 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar9;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar14 = iVar9;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      iVar5 = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar9 + iVar5;
    }
    if (param_2 != 0) {
      *(int *)((int)param_1 + 0xb94) = iVar5;
    }
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 1;
    lVar10 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    if ((uVar8 & 0xffffffff) == 0) {
      do {
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        lVar10 = (ulonglong)
                 (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + lVar10;
        *puVar15 = *puVar15 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    uVar8 = (*puVar15 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar10;
    iVar5 = (int)uVar8;
    *puVar15 = *puVar15 << (uVar13 & 0x7f);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
    if ((uVar8 & 0xffffffff) != 0) {
      puVar15 = *(ulonglong **)((int)param_1 + 0x54);
      uVar13 = 1;
      iVar9 = 0;
      uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar8 = uVar7 + 0x10;
      iVar14 = 0;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          iVar9 = iVar14;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar9 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar9;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar14 = iVar9;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      iVar5 = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar9 + iVar5;
    }
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar7 = 1;
    if (param_2 == 0) {
      uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar13 = uVar8 + 0x10;
      if ((uVar13 & 0xffffffff) == 0) {
        do {
          if ((uVar13 & 0xffffffff) == 0) break;
          uVar6 = *puVar15;
          uVar7 = uVar7 - uVar13;
          *(int *)(puVar15 + 1) = (int)(uVar8 - uVar13);
          *puVar15 = uVar6 << (uVar13 & 0x7f);
          if ((longlong)(uVar8 - uVar13) < 0) {
            fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar13 & 0x7f) & 0xffffffff);
          }
          uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar13 = uVar8 + 0x10;
        } while ((uVar13 & 0xffffffff) < (uVar7 & 0xffffffff));
      }
      *puVar15 = *puVar15 << (uVar7 & 0x7f);
      *(int *)(puVar15 + 1) = (int)(uVar8 - uVar7);
      if ((longlong)(uVar8 - uVar7) < 0) {
        fn_82C4E5E8(puVar15);
      }
    }
    else {
      *(int *)((int)param_1 + 0xba0) = iVar5;
      *(int *)((int)param_1 + 0xba8) = iVar5;
      *(int *)((int)param_1 + 0xba4) = iVar5;
      uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar13 = uVar8 + 0x10;
      if ((uVar13 & 0xffffffff) == 0) {
        do {
          if ((uVar13 & 0xffffffff) == 0) break;
          uVar7 = uVar7 - uVar13;
          *(int *)(puVar15 + 1) = (int)(uVar8 - uVar13);
          iVar4 = ((int)(*puVar15 >> (0x40 - uVar13 & 0x7f)) << ((uint)uVar7 & 0x3f)) + iVar4;
          *puVar15 = *puVar15 << (uVar13 & 0x7f);
          if ((longlong)(uVar8 - uVar13) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar13 = uVar8 + 0x10;
        } while ((uVar13 & 0xffffffff) < (uVar7 & 0xffffffff));
      }
      uVar13 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar8 - uVar7);
      *puVar15 = uVar13 << (uVar7 & 0x7f);
      if ((longlong)(uVar8 - uVar7) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0x82c) = (int)(uVar13 >> (0x40 - uVar7 & 0x7f)) + iVar4;
    }
    if (*(int *)((int)param_1 + 0xfc8) == 0) {
      fn_82C9D918((int)param_1);
    }
    else {
      fn_82C58FB8(param_1);
    }
  }
  else {
    if (iVar5 != 4) {
      if (*(int *)((int)param_1 + 0x5440) != 0) {
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar13 = 1;
        lVar10 = 0;
        uVar8 = uVar7 + 0x10;
        if ((uVar8 & 0xffffffff) == 0) {
          do {
            if ((uVar8 & 0xffffffff) == 0) break;
            uVar13 = uVar13 - uVar8;
            *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
            lVar10 = (ulonglong)
                     (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) +
                     lVar10;
            *puVar15 = *puVar15 << (uVar8 & 0x7f);
            if ((longlong)(uVar7 - uVar8) < 0) {
              fn_82C4E5E8(puVar15);
            }
            uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
            uVar8 = uVar7 + 0x10;
          } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
        }
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
        lVar10 = (*puVar15 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar10;
        *puVar15 = *puVar15 << (uVar13 & 0x7f);
        if ((longlong)(uVar7 - uVar13) < 0) {
          fn_82C4E5E8(puVar15);
        }
        if ((int)lVar10 != 0) {
          puVar15 = *(ulonglong **)((int)param_1 + 0x54);
          uVar13 = 1;
          lVar12 = 0;
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          if ((uVar8 & 0xffffffff) == 0) {
            do {
              if ((uVar8 & 0xffffffff) == 0) break;
              uVar13 = uVar13 - uVar8;
              *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
              lVar12 = (ulonglong)
                       (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) +
                       lVar12;
              *puVar15 = *puVar15 << (uVar8 & 0x7f);
              if ((longlong)(uVar7 - uVar8) < 0) {
                fn_82C4E5E8(puVar15);
              }
              uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
              uVar8 = uVar7 + 0x10;
            } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
          }
          uVar8 = *puVar15;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
          *puVar15 = uVar8 << (uVar13 & 0x7f);
          if ((longlong)(uVar7 - uVar13) < 0) {
            fn_82C4E5E8(puVar15);
          }
          lVar10 = (uVar8 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar12 + lVar10;
        }
        if ((int)lVar10 == 2) {
          puVar15 = *(ulonglong **)((int)param_1 + 0x54);
          uVar13 = 1;
          lVar10 = 0;
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          if ((uVar8 & 0xffffffff) == 0) {
            do {
              if ((uVar8 & 0xffffffff) == 0) break;
              uVar13 = uVar13 - uVar8;
              *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
              lVar10 = (ulonglong)
                       (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) +
                       lVar10;
              *puVar15 = *puVar15 << (uVar8 & 0x7f);
              if ((longlong)(uVar7 - uVar8) < 0) {
                fn_82C4E5E8(puVar15);
              }
              uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
              uVar8 = uVar7 + 0x10;
            } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
          }
          uVar8 = *puVar15;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
          *puVar15 = uVar8 << (uVar13 & 0x7f);
          if ((longlong)(uVar7 - uVar13) < 0) {
            fn_82C4E5E8(puVar15);
          }
          lVar10 = (uVar8 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar10 + 2;
        }
      }
      if (param_2 != 0) {
        *(int *)((int)param_1 + 0x198) = (int)lVar10;
      }
      fn_82C531B8(param_1,lVar10);
      iVar5 = *(int *)((int)param_1 + 0x120);
      if (iVar5 == 1) {
        if (param_2 != 0) {
          *(undefined4 *)((int)param_1 + 0x56d8) = *(undefined4 *)((int)param_1 + 0x198);
        }
      }
      else if (*(int *)((int)param_1 + 0x198) < *(int *)((int)param_1 + 0x56d8)) {
        return 1;
      }
    }
    if ((iVar5 == 0) || (iVar5 == 4)) goto LAB_82c62714;
    iVar5 = fn_82C5FAB0(param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar13 = 1;
    lVar10 = 0;
    uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
    uVar8 = uVar7 + 0x10;
    if ((uVar8 & 0xffffffff) == 0) {
      do {
        if ((uVar8 & 0xffffffff) == 0) break;
        uVar13 = uVar13 - uVar8;
        *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
        lVar10 = (ulonglong)
                 (uint)((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + lVar10;
        *puVar15 = *puVar15 << (uVar8 & 0x7f);
        if ((longlong)(uVar7 - uVar8) < 0) {
          fn_82C4E5E8(puVar15);
        }
        uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
        uVar8 = uVar7 + 0x10;
      } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
    }
    *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
    uVar8 = (*puVar15 >> (0x40 - uVar13 & 0x7f) & 0xffffffff) + lVar10;
    iVar5 = (int)uVar8;
    *puVar15 = *puVar15 << (uVar13 & 0x7f);
    if ((longlong)(uVar7 - uVar13) < 0) {
      fn_82C4E5E8(puVar15);
    }
    if ((uVar8 & 0xffffffff) != 0) {
      puVar15 = *(ulonglong **)((int)param_1 + 0x54);
      uVar13 = 1;
      iVar9 = 0;
      uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar8 = uVar7 + 0x10;
      iVar14 = 0;
      if ((uVar8 & 0xffffffff) == 0) {
        do {
          iVar9 = iVar14;
          if ((uVar8 & 0xffffffff) == 0) break;
          uVar13 = uVar13 - uVar8;
          *(int *)(puVar15 + 1) = (int)(uVar7 - uVar8);
          iVar9 = ((int)(*puVar15 >> (0x40 - uVar8 & 0x7f)) << ((uint)uVar13 & 0x3f)) + iVar9;
          *puVar15 = *puVar15 << (uVar8 & 0x7f);
          if ((longlong)(uVar7 - uVar8) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar7 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar8 = uVar7 + 0x10;
          iVar14 = iVar9;
        } while ((uVar8 & 0xffffffff) < (uVar13 & 0xffffffff));
      }
      uVar8 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar7 - uVar13);
      *puVar15 = uVar8 << (uVar13 & 0x7f);
      if ((longlong)(uVar7 - uVar13) < 0) {
        fn_82C4E5E8(puVar15);
      }
      iVar5 = (int)(uVar8 >> (0x40 - uVar13 & 0x7f)) + iVar9 + iVar5;
    }
    puVar15 = *(ulonglong **)((int)param_1 + 0x54);
    uVar7 = 1;
    if (param_2 == 0) {
      uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar13 = uVar8 + 0x10;
      if ((uVar13 & 0xffffffff) == 0) {
        do {
          if ((uVar13 & 0xffffffff) == 0) break;
          uVar6 = *puVar15;
          uVar7 = uVar7 - uVar13;
          *(int *)(puVar15 + 1) = (int)(uVar8 - uVar13);
          *puVar15 = uVar6 << (uVar13 & 0x7f);
          if ((longlong)(uVar8 - uVar13) < 0) {
            fn_82C4E5E8(puVar15,uVar6 >> (0x40 - uVar13 & 0x7f) & 0xffffffff);
          }
          uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar13 = uVar8 + 0x10;
        } while ((uVar13 & 0xffffffff) < (uVar7 & 0xffffffff));
      }
      uVar6 = *puVar15;
      uVar13 = uVar6 << (uVar7 & 0x7f);
      *(int *)(puVar15 + 1) = (int)(uVar8 - uVar7);
      *puVar15 = uVar13;
      if ((longlong)(uVar8 - uVar7) < 0) {
        fn_82C4E5E8(puVar15,uVar13,uVar6 >> (0x40 - uVar7 & 0x7f));
      }
    }
    else {
      *(int *)((int)param_1 + 0xb94) = iVar5;
      *(int *)((int)param_1 + 0xb98) = iVar5;
      *(int *)((int)param_1 + 0xba0) = iVar5;
      *(int *)((int)param_1 + 0xba8) = iVar5;
      *(int *)((int)param_1 + 0xb9c) = iVar5;
      *(int *)((int)param_1 + 0xba4) = iVar5;
      uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
      uVar13 = uVar8 + 0x10;
      if ((uVar13 & 0xffffffff) == 0) {
        do {
          if ((uVar13 & 0xffffffff) == 0) break;
          uVar7 = uVar7 - uVar13;
          *(int *)(puVar15 + 1) = (int)(uVar8 - uVar13);
          iVar4 = ((int)(*puVar15 >> (0x40 - uVar13 & 0x7f)) << ((uint)uVar7 & 0x3f)) + iVar4;
          *puVar15 = *puVar15 << (uVar13 & 0x7f);
          if ((longlong)(uVar8 - uVar13) < 0) {
            fn_82C4E5E8(puVar15);
          }
          uVar8 = (ulonglong)*(uint *)(puVar15 + 1);
          uVar13 = uVar8 + 0x10;
        } while ((uVar13 & 0xffffffff) < (uVar7 & 0xffffffff));
      }
      uVar13 = *puVar15;
      *(int *)(puVar15 + 1) = (int)(uVar8 - uVar7);
      *puVar15 = uVar13 << (uVar7 & 0x7f);
      if ((longlong)(uVar8 - uVar7) < 0) {
        fn_82C4E5E8(puVar15);
      }
      *(int *)((int)param_1 + 0x82c) = (int)(uVar13 >> (0x40 - uVar7 & 0x7f)) + iVar4;
    }
  }
  if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
    return 1;
  }
  if (param_2 == 0) {
    return 0;
  }
  fn_82C49098(*(int *)((int)param_1 + 0x6070));
  iVar4 = fn_82C493B0(param_1,iVar3,(int)auStack_a0);
joined_r0x82c62bcc:
  if (iVar4 == 0) {
    *(uint *)((int)param_1 + 0xbbc) = uVar11;
    return 0;
  }
  return iVar4;
}
