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

extern int fn_82A75588();
extern int fn_82C30370();
extern int fn_82C304E0();
extern int fn_82C36130();

/* WARNING: Inlined function: __savegprlr_16 */

int fn_82C36300(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  short sVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint auStack_90 [2];
  
  sVar1 = *(short *)(param_3 + 0x76);
  sVar2 = *(short *)(param_1 + 0x2d8);
  psVar3 = *(short **)(*(int *)(param_3 + 0x1a8) + 0xc);
  iVar4 = 0;
  sVar7 = *psVar3;
  uVar6 = 0;
  uVar12 = 0;
  puVar11 = (uint *)(sVar7 * 4 + *(int *)(param_3 + 0x38));
  if ((((*(int *)(param_1 + 0x100) <= (int)sVar7) ||
       (*(int *)(param_1 + 0x100) < (int)*psVar3 + (int)sVar1)) || (4 < *(short *)(param_3 + 0xb6)))
     || (*(short *)(param_3 + 0xb6) < 1)) {
    return -0x7ffbfffe;
  }
  if (*(uint *)(param_2 + 0x48) < 0xb) {
    switch(*(uint *)(param_2 + 0x48)) {
    case 0:
      *(undefined4 *)(param_2 + 0x48) = 2;
    case 2:
      iVar4 = fn_82C30370((void *)(param_2 + 0xe0),1,auStack_90);
      if (iVar4 < 0) {
        return iVar4;
      }
      if (auStack_90[0] == 1) {
        *(undefined4 *)(param_2 + 0x48) = 3;
        *(undefined4 *)(param_3 + 0x1c8) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x48) = 9;
        *(undefined4 *)(param_3 + 0x1c8) = 0xffffffff;
      }
    case 3:
      if (*(int *)(param_3 + 0x1c8) != -1) {
        uVar10 = 0;
        if (1 < ((longlong)sVar1 & 0xffffffffU)) {
          do {
            uVar10 = uVar10 + 1;
          } while (1 < (uint)(int)sVar1 >> (uVar10 & 0x3f));
        }
        iVar4 = fn_82C30370((void *)(param_2 + 0xe0),uVar10,auStack_90);
        if (iVar4 < 0) {
          return iVar4;
        }
        *(uint *)(param_3 + 0x1c8) = auStack_90[0];
      }
      *(undefined4 *)(param_2 + 0x48) = 9;
      goto switchD_82c363d0_caseD_9;
    default:
      break;
    case 9:
      goto switchD_82c363d0_caseD_9;
    case 10:
      goto switchD_82c363d0_caseD_a;
    }
  }
  goto switchD_82c363d0_caseD_1;
switchD_82c363d0_caseD_9:
  if (*(int *)(param_1 + 0xc0) == 1) {
    iVar4 = fn_82C30370((void *)(param_2 + 0xe0),(uint)*(ushort *)(param_1 + 0x6e),auStack_90);
    if (iVar4 < 0) {
      return iVar4;
    }
    *(uint *)(param_3 + 0xbc) = auStack_90[0] << 6;
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x48) = 10;
  *(undefined2 *)(param_1 + 0xca) = 0;
switchD_82c363d0_caseD_a:
  if ((*(int *)(param_1 + 0xc0) == 1) && (*(short *)(param_1 + 0xca) == 0)) {
    if (*(int *)(param_1 + 0xb8) == 1) {
      if (*(int *)(param_2 + 0x50) == 0) {
        iVar4 = fn_82C30370((void *)(param_2 + 0xe0),1,auStack_90);
        if (iVar4 < 0) {
          return iVar4;
        }
        *(undefined4 *)(param_2 + 0x50) = 1;
        *(uint *)(param_2 + 0x54) = auStack_90[0];
      }
      else if (*(int *)(param_2 + 0x50) != 1) goto LAB_82c365dc;
      iVar4 = fn_82C30370((void *)(param_2 + 0xe0),(uint)*(ushort *)(param_1 + 0x6e),auStack_90);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar10 = 1 << (*(ushort *)(param_1 + 0x6e) & 0x3f);
      auStack_90[0] =
           *(int *)(param_2 + 0x54) << (*(ushort *)(param_1 + 0x6e) & 0x3f) | auStack_90[0];
      if ((uVar10 & auStack_90[0]) != 0) {
        auStack_90[0] = auStack_90[0] | ~(uVar10 - 1);
      }
      *puVar11 = auStack_90[0];
    }
    else if (*(int *)(param_1 + 0xb8) == 0) {
      iVar4 = fn_82C30370((void *)(param_2 + 0xe0),(uint)*(ushort *)(param_1 + 0x6e),auStack_90);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar10 = 1 << (*(ushort *)(param_1 + 0x6e) - 1 & 0x3f);
      if ((uVar10 & auStack_90[0]) != 0) {
        auStack_90[0] = auStack_90[0] | ~(uVar10 - 1);
      }
      *puVar11 = auStack_90[0];
    }
LAB_82c365dc:
    *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
  }
  sVar7 = *(short *)(param_1 + 0xca);
  while ((int)sVar7 < (int)sVar1) {
    uVar10 = *(uint *)(param_2 + 0x4c);
    if (uVar10 < 4) {
      if (uVar10 == 1) {
LAB_82c36644:
        iVar4 = fn_82C30370((void *)(param_2 + 0xe0),5,auStack_90);
        if (iVar4 < 0) {
          return iVar4;
        }
        if (0x20 < (int)(auStack_90[0] + 1)) {
          return -0x7ffbfffe;
        }
        *(uint *)(param_2 + 0xcc) = auStack_90[0] + 1;
        *(undefined4 *)(param_2 + 0x4c) = 2;
LAB_82c36678:
        uVar6 = *(uint *)(param_2 + 0xcc);
        if (0x18 < uVar6) {
          iVar4 = fn_82A75588((void *)(param_2 + 0xe0),uVar6);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = fn_82C30370((void *)(param_2 + 0xe0),*(int *)(param_2 + 0xcc) - 0x18,auStack_90);
          if (iVar4 < 0) {
            return iVar4;
          }
          uVar6 = 0x18;
          *(uint *)(param_2 + 200) = auStack_90[0] * 0x1000000 + *(int *)(param_2 + 200);
        }
        iVar4 = fn_82C30370((void *)(param_2 + 0xe0),uVar6,auStack_90);
        if (iVar4 < 0) {
          return iVar4;
        }
        *(uint *)(param_2 + 200) = *(int *)(param_2 + 200) + auStack_90[0];
LAB_82c36704:
        *(undefined4 *)(param_2 + 0x4c) = 3;
      }
      else {
        if (uVar10 == 2) goto LAB_82c36678;
        if (uVar10 == 0) {
          iVar4 = fn_82C304E0(param_2 + 0xe0,(uint *)(param_2 + 200));
          if (iVar4 < 0) {
            return iVar4;
          }
          if (0x1f < *(uint *)(param_2 + 200)) {
            *(undefined4 *)(param_2 + 0x4c) = 1;
            goto LAB_82c36644;
          }
          goto LAB_82c36704;
        }
      }
      auStack_90[0] = 0;
      uVar12 = 0;
      uVar8 = 1;
      uVar6 = (uint)(*(int *)(param_3 + 0xbc) + (1 << ((int)sVar2 & 0x3fU))) >>
              ((int)(short)(sVar2 + 1) & 0x3fU);
      if (1 < uVar6) {
        do {
          uVar10 = uVar12;
          uVar8 = (uVar8 & 0x7fffffff) << 1 | uVar8 >> 0x1f;
          uVar12 = uVar10 + 1;
        } while (uVar8 < uVar6);
        if (0x18 < uVar12) {
          pvVar5 = (void *)(param_2 + 0xe0);
          iVar4 = fn_82A75588(pvVar5,uVar12);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = fn_82C30370(pvVar5,uVar10 - 0x17,auStack_90);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar13 = auStack_90[0] * 0x1000000;
          iVar4 = fn_82C30370(pvVar5,0x18,auStack_90);
          if (iVar4 < 0) {
            return iVar4;
          }
          uVar6 = auStack_90[0] + iVar13;
          goto LAB_82c367cc;
        }
      }
      iVar4 = fn_82C30370((void *)(param_2 + 0xe0),uVar12,auStack_90);
      uVar6 = auStack_90[0];
      if (iVar4 < 0) {
        return iVar4;
      }
    }
LAB_82c367cc:
    uVar9 = (*(int *)(param_2 + 200) << (uVar12 & 0x3f)) + uVar6;
    uVar10 = uVar9 >> 1;
    *(uint *)(param_3 + 0xbc) =
         (*(uint *)(param_3 + 0xbc) - (*(uint *)(param_3 + 0xbc) >> ((int)sVar2 & 0x3fU))) + uVar9;
    if ((uVar9 & 1) != 0) {
      uVar10 = -uVar10 - 1;
    }
    puVar11[*(short *)(param_1 + 0xca)] = uVar10;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 200) = 0;
    *(undefined4 *)(param_2 + 0xd0) = 0;
    sVar7 = *(short *)(param_1 + 0xca) + 1;
    *(short *)(param_1 + 0xca) = sVar7;
  }
  *(undefined4 *)(param_2 + 0x48) = 0xb;
switchD_82c363d0_caseD_1:
  if (*(int *)(param_1 + 0xc0) == 1) {
    *(int *)(param_3 + 0x1c4) = (int)*(short *)(param_3 + 0x76);
  }
  fn_82C36130(param_2,param_3,param_3,puVar11,(longlong)sVar1);
  return iVar4;
}
