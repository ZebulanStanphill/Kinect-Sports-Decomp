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

extern int fn_82250A18();
extern void fn_8229E090();
extern void fn_822A0D08();
extern void fn_822A0EB8();
extern unsigned int fn_822ABA88();
extern int fn_822E8178();
extern void fn_822E8240();
extern void fn_82359698();
extern void fn_823980B0();
extern int fn_823A4048();
extern int fn_823A4208();
extern void fn_824D78A0();
extern int fn_824E3740();
extern unsigned char fn_8288B760();
extern void fn_82A1E1A8();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_19 */

void fn_823A3B90(double param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar6;
  uint uVar7;
  byte bVar11;
  int iVar8;
  int iVar9;
  longlong lVar5;
  int iVar10;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  uint *puVar15;
  ulonglong uVar16;
  double dVar17;
  double dVar18;
  
  uVar7 = *(uint *)(param_2 + 0x14);
  if (uVar7 == 0) {
    fVar1 = (float)((double)*(float *)(param_2 + 0x10) - param_1);
    *(float *)(param_2 + 0x10) = fVar1;
    if (0.0 <= fVar1) {
      return;
    }
    fn_823A4048(param_2,(*(int *)(*(int *)(param_2 + 8) + 0x178) == 2) + '\x01');
    return;
  }
  if (uVar7 != 1) {
    if (2 < uVar7) {
      return;
    }
    pvVar6 = *(void **)(param_2 + 8);
    if (*(int *)(*(int *)(*(int *)((int)pvVar6 + 0xd4) + 0x18) + 0xc) != 0) {
      return;
    }
    if (*(int *)((int)pvVar6 + 0x178) == 2) {
      iVar10 = 0x11;
    }
    else {
      iVar10 = 4;
      *(undefined4 *)((int)pvVar6 + 0x208) = 0;
      pvVar6 = *(void **)(param_2 + 8);
    }
    fn_82359698(pvVar6,iVar10);
    return;
  }
  *(float *)(param_2 + 0x18) = (float)((double)*(float *)(param_2 + 0x18) - param_1);
  bVar3 = true;
  piVar2 = *(int **)(*(int *)(param_2 + 8) + 8);
  dVar18 = 0.0;
  bVar4 = true;
  lVar14 = 0;
  if ((piVar2[1] - *piVar2 & 0xfffffffcU) != 0) {
    puVar15 = (uint *)(param_2 + 0x1c);
    iVar10 = -0x1c - param_2;
    dVar17 = 1.5;
    do {
      uVar16 = 0;
      piVar2 = *(int **)((int)puVar15 + **(int **)(*(int *)(param_2 + 8) + 8) + iVar10);
      if (*(int *)(*(int *)(piVar2[4] * 4 + *piVar2) + 8) != 0) {
        do {
          piVar2 = *(int **)((int)puVar15 + **(int **)(*(int *)(param_2 + 8) + 8) + iVar10);
          uVar7 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),(uint)uVar16);
          piVar2 = *(int **)(uVar7 + 0x168);
          if ((*(int *)(uVar7 + 0x278) == 0) && (*(int *)(uVar7 + 0x24) != 0)) {
            bVar3 = false;
            if (piVar2 == (int *)0x0) {
              uVar13 = *(uint *)(uVar7 + 0x16c);
            }
            else {
              bVar11 = fn_8288B760((int)piVar2);
              uVar13 = (uint)bVar11;
            }
            if (uVar13 == 0) {
              if (piVar2 != (int *)0x0) {
                lVar5 = (**(code **)(*piVar2 + 8))(piVar2);
                iVar8 = fn_822E8178(lVar5 + 0x1ec,1);
                iVar9 = fn_822E8178(lVar5 + 0x1ec,0);
                if (iVar9 != 0) {
                  *(int *)(uVar7 + 0x214) = iVar8;
                  *(undefined4 *)(uVar7 + 0x278) = 1;
                  if (*(void **)(uVar7 + 0x24) != (void *)0x0) {
                    fn_824D78A0(*(void **)(uVar7 + 0x24),iVar8);
                  }
                }
              }
            }
            else {
              bVar4 = false;
              if ((ulonglong)*puVar15 == (uVar16 & 0xffffffff)) {
                iVar8 = lbl_832975B0;
                if (lbl_832975B0 == 0) {
                  iVar8 = fn_82250A18();
                }
                if ((dVar18 < (double)*(float *)(param_2 + 0x18)) ||
                   (uVar12 = 1, *(char *)(iVar8 + 4) == '\0')) {
                  uVar12 = 0;
                }
                iVar8 = fn_823A4208(param_2,lVar14,uVar16,uVar12);
                if (iVar8 != 0) {
                  if (piVar2 != (int *)0x0) {
                    iVar8 = *(int *)(uVar7 + 0x214);
                    iVar9 = (**(code **)(*piVar2 + 8))(piVar2);
                    fn_822E8240((void *)(iVar9 + 0x1ec),1,0);
                    fn_822E8240((void *)(iVar9 + 0x1ec),(uint)(iVar8 != 0),1);
                  }
                  if (((uVar16 & 0xffffffff) == 0) &&
                     (piVar2 = *(int **)((int)puVar15 +
                                        **(int **)(*(int *)(param_2 + 8) + 8) + iVar10),
                     1 < *(uint *)(*(int *)(piVar2[4] * 4 + *piVar2) + 8))) {
                    *puVar15 = *puVar15 + 1;
                    if (*(int *)(param_2 + 0x14) == 1) {
                      fn_823980B0(*(void **)(param_2 + 8),0,0);
                      fn_823980B0(*(void **)(param_2 + 8),1,0);
                      fn_822A0EB8(*(int *)(*(int *)(param_2 + 8) + 0xd4));
                      *(float *)(param_2 + 0x10) = (float)dVar17;
                    }
                    *(undefined4 *)(param_2 + 0x14) = 0;
                    break;
                  }
                }
              }
            }
          }
          uVar16 = uVar16 + 1;
          piVar2 = *(int **)((int)puVar15 + **(int **)(*(int *)(param_2 + 8) + 8) + iVar10);
        } while ((uVar16 & 0xffffffff) < (ulonglong)*(uint *)(*(int *)(piVar2[4] * 4 + *piVar2) + 8)
                );
      }
      lVar14 = lVar14 + 1;
      puVar15 = puVar15 + 1;
      piVar2 = *(int **)(*(int *)(param_2 + 8) + 8);
    } while ((int)lVar14 < piVar2[1] - *piVar2 >> 2);
  }
  if (bVar3) {
    fn_823A4048(param_2,2);
    iVar10 = *(int *)(*(int *)(param_2 + 8) + 0xd4);
    pvVar6 = *(void **)(iVar10 + 0xd0);
    if (pvVar6 == (void *)0x0) {
      return;
    }
    fn_8229E090(pvVar6,0,1);
    *(undefined4 *)(iVar10 + 0xd0) = 0;
    return;
  }
  if (!bVar4) {
    fVar1 = (float)((double)*(float *)(param_2 + 0xc) - param_1);
    *(float *)(param_2 + 0xc) = fVar1;
    if (dVar18 < (double)fVar1) {
      return;
    }
    fn_82A1E1A8(2000);
    *(undefined4 *)(param_2 + 0xc) = 0x40000000;
    return;
  }
  fn_823980B0(*(void **)(param_2 + 8),0,0);
  fn_823980B0(*(void **)(param_2 + 8),1,0);
  iVar10 = fn_824E3740();
  if (*(int *)(iVar10 + 0x18) == 0) {
    iVar10 = *(int *)(param_2 + 8);
    iVar8 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar8 = fn_82250A18();
    }
    if (*(char *)(iVar8 + 4) != '\0') {
      fn_822A0D08(*(void **)(iVar10 + 0xd4));
      goto LAB_823a3fbc;
    }
    iVar10 = *(int *)(iVar10 + 0xd4);
  }
  else {
    iVar10 = *(int *)(*(int *)(param_2 + 8) + 0xd4);
  }
  if (*(void **)(iVar10 + 0xd0) != (void *)0x0) {
    fn_8229E090(*(void **)(iVar10 + 0xd0),0,1);
    *(undefined4 *)(iVar10 + 0xd0) = 0;
  }
LAB_823a3fbc:
  fn_822A0EB8(*(int *)(*(int *)(param_2 + 8) + 0xd4));
  return;
}
