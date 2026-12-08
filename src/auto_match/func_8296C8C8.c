typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82963370(unsigned);
extern int fn_82968398(int, int, int, unsigned, unsigned);


unsigned fn_8296C8C8(int param_1,int param_2,int param_3,unsigned param_4,int param_5,unsigned *param_6,
                       unsigned param_7)

{
  int iVar1;
  int iVar2;
  unsigned *puVar3;
  unsigned uVar4;
  int iVar5;
  unsigned uVar6;
  unsigned uVar7;
  unsigned uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int lVar13;
  unsigned uVar14;
  unsigned uVar15;
  unsigned *puVar16;
  unsigned uVar17;
  unsigned uVar18;
  unsigned uVar19;
  unsigned uVar20;
  unsigned uStack_d0;
  union { unsigned w[8]; unsigned __int64 q[4]; } cu;
  unsigned *auStack_c0 = cu.w;
  unsigned __int64 *hi, *lo;
  
  uVar14 = 4;
  puVar3 = *(unsigned **)(param_3 * 4 + *(int *)(param_1 + 0x14));
  uStack_d0 = 4;
  uVar4 = *(unsigned *)(puVar3[3] * 4 + *(int *)(param_2 + 8));
  if ((((*puVar3 & 0x80000000) != 0) ||
      ((uVar4 == 1 && ((*(unsigned *)(param_1 + 0x6c) & 0x10000000) != 0)))) ||
     (((1 < uVar4 && ((*(unsigned *)(param_1 + 0x6c) & 0x20000000) != 0)) ||
      (iVar10 = fn_82963370(*(unsigned *)(puVar3[0x12] * 4 + *(int *)(param_1 + 0x18))),
      iVar10 != 0)))) {
    uStack_d0 = 1;
  }
  uVar15 = 0;
  puVar16 = auStack_c0;
  hi = &cu.q[2];
  lo = &cu.q[0];
  hi[0] = 0xffffffffffffffffUL;
  lo[0] = 0xffffffffffffffffUL;
  hi[1] = 0xffffffffffffffffUL;
  iVar10 = puVar3[3] << 4;
  lo[1] = 0xffffffffffffffffUL;
  do {
    bVar9 = false;
    iVar5 = *(int *)(iVar10 + *(int *)(param_2 + 0x18));
    if (iVar5 == -1) {
LAB_8296ca88:
      uVar14 = uVar14 - 1;
    }
    else {
      uVar18 = 0;
      uVar6 = *(unsigned *)(*(int *)(param_2 + 0x30) + iVar10);
      if (uVar6 == 0) goto LAB_8296ca88;
      iVar12 = *(int *)(param_2 + 0x34);
      iVar1 = *(int *)(param_2 + 0x38);
      iVar2 = *(int *)(param_2 + 0x10);
      do {
        uVar7 = *(unsigned *)((*(int *)(iVar10 + iVar12) + uVar18) * 4 + iVar1);
        uVar8 = *(unsigned *)((uVar7 & 0xfffffffc) + iVar2);
        if (uVar8 != 0xffffffff) {
          bVar9 = true;
        }
        if (((((param_4 == uVar8) &&
              (uVar7 = *(unsigned *)(uVar7 * 4 + *(int *)(param_2 + 0x14)), uVar7 != 0xffffffff)) &&
             (param_6 = param_6, auStack_c0[uVar7 + 4] == 0xffffffff)) &&
            ((uStack_d0 != 1 || (uVar15 == uVar7)))) &&
           (iVar11 = fn_82968398(param_1,param_2,iVar5,param_4,uVar7),
           param_6 = param_6, iVar11 == -1)) {
          auStack_c0[uVar7 + 4] = uVar15;
          uVar14 = uVar14 - 1;
          *puVar16 = uVar7;
          break;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < uVar6);
      if (!bVar9) goto LAB_8296ca88;
    }
    uVar15 = uVar15 + 1;
    iVar10 = iVar10 + 4;
    puVar16 = puVar16 + 1;
  } while (uVar15 < 4);
  uVar14 = (uVar14 & 7) << 0x1d;
  if (param_7 <= uVar14) {
    return uVar14;
  }
  lVar13 = 0;
  if (param_5 < 0) {
    if ((param_4 & 1) == 0) goto LAB_8296cae0;
  }
  else if ((param_5 < 1) || ((param_4 & 1) != 0)) goto LAB_8296cae0;
  lVar13 = 1;
LAB_8296cae0:
  uVar14 = lVar13 << 0x1c | uVar14;
  if (uVar14 < param_7) {
    uVar17 = 0;
    puVar16 = auStack_c0;
    do {
      if ((*puVar16 == 0xffffffff) &&
         (iVar10 = *(int *)((int)((((unsigned)puVar3[3] & 0x3fffffff) * 4 + uVar17 & 0xffffffff) <<
                                 2) + *(int *)(param_2 + 0x18)), iVar10 != -1)) {
        uVar19 = 0;
        if (uStack_d0 != 0) {
          do {
            uVar20 = uVar19 + uVar17 & 3;
            if ((uVar4 == 1) &&
               ((((*(unsigned *)(param_1 + 0x70) & 0x20000000) == 0 ||
                 (uVar15 = **(unsigned **)(puVar3[0x12] * 4 + *(int *)(param_1 + 0x18)),
                 (uVar15 & 0xfff00000) != 0x50000000)) || (3 < (uVar15 & 0xfffff))))) {
              uVar20 = 3 - uVar20;
            }
            iVar5 = (int)((uVar20 & 0xffffffff) << 2);
            if ((*(int *)((int)auStack_c0 + iVar5 + 0x10) == -1) &&
               (iVar12 = fn_82968398(param_1,param_2,iVar10,param_4,uVar20), iVar12 == -1))
            {
              *(int *)((int)auStack_c0 + iVar5 + 0x10) = (int)uVar17;
              *puVar16 = (unsigned)uVar20;
              
              break;
            }
            uVar19 = uVar19 + 1;
            
          } while (uVar19 < (unsigned)uStack_d0);
        }
        if ((unsigned)uStack_d0 == uVar19) {
          return 0xffffffffffffffff;
        }
        if ((((*(unsigned *)(param_2 + 0x60) & 0x80000000) == 0) || (1 < uVar4)) &&
           (uVar14 = (uVar19 & 0xff) * 0x1000000 + uVar14,
           (unsigned)param_7 <= uVar14)) {
          return uVar14;
        }
      }
      uVar17 = uVar17 + 1;
      puVar16 = puVar16 + 1;
    } while (uVar17 < 4);
    if (param_6 != (unsigned *)0x0) {
      *param_6 = auStack_c0[0];
      param_6[1] = auStack_c0[1];
      param_6[2] = auStack_c0[2];
      param_6[3] = auStack_c0[3];
    }
  }
  return uVar14;
}

