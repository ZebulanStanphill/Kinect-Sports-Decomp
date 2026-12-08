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

extern void fn_8223C478();
extern void fn_8224EA58();
extern void fn_8233E620();
extern int fn_8233EB88();
extern void fn_8265CA20();
extern unsigned char fn_8288B760();
extern void fn_828E9D28();
extern int fn_828E9DB8();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_82344720(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar5;
  int iVar4;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float afStack_b0 [4];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  iVar1 = *(int *)(param_1 + 0x14);
  fn_8233EB88(afStack_b0,iVar1 + 0x4c,*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
  iVar1 = *(int *)(**(int **)(param_1 + 0xc) + 0x1a0);
  iVar4 = *(int *)(*(int *)(iVar1 + 0xc) + 0x174);
  if (*(int *)(*(int *)(iVar4 + 0x5c) + 0x1d4) == -1) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(*(int *)(*(int *)(iVar4 + 0x5c) + 0x1d4) * 4 +
                    *(int *)(*(int *)(iVar4 + 0x5c) + 0x1c4));
  }
  uVar7 = 0;
  puVar2 = *(uint **)(*(int *)(iVar4 + 0x5c) + 0x208);
  uVar6 = (ulonglong)*(uint *)(*(int *)(iVar8 + 0x48) + 0x1c);
  uVar10 = *puVar2;
  if (uVar10 == 0) {
    uVar7 = puVar2[1];
  }
  else if (uVar10 == 1) {
    uVar7 = puVar2[2];
  }
  else if (uVar10 < 3) {
    uVar7 = puVar2[3];
  }
  else if (uVar10 == 3) {
    uVar7 = puVar2[4];
  }
  pfVar9 = (float *)(uVar7 + 0x24);
  if (*(int *)(iVar1 + 0x24) == 0) {
    pfVar9 = (float *)(uVar7 + 0x14);
  }
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  afStack_b0[0] = (float)(lbl_83265A28 & 0x7fffff | 0x3f800000);
  dVar16 = 1.0;
  dVar13 = (double)((pfVar9[1] - *pfVar9) * (afStack_b0[0] - 1.0) + *pfVar9);
  if (uVar6 != 0) {
    dVar14 = 0.5;
    dVar15 = 100.0;
    do {
      uVar10 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      lbl_83265A28 = uVar10 * 0x19660d + 0x3c6ef35f;
      dVar12 = (double)(float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar16);
      if (dVar13 <= (double)(float)((double)(float)((double)(float)(uVar10 & 0x7fffff | 0x3f800000)
                                                   - dVar16) * dVar15)) {
        dVar12 = dVar12 * dVar14 + 0.30000001192092896;
      }
      else {
        dVar12 = dVar12 * 0.30000001192092896;
      }
      afStack_b0[0] = (float)dVar12;
      fn_8233E620((void *)(*(int *)(param_1 + 0x14) + 0x4c),afStack_b0);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  iVar1 = *(int *)(**(int **)(param_1 + 0xc) + 0x168);
  if (iVar1 == 0) {
    uVar10 = *(uint *)(**(int **)(param_1 + 0xc) + 0x16c);
  }
  else {
    bVar5 = fn_8288B760(iVar1);
    uVar10 = (uint)bVar5;
  }
  if ((uVar10 != 0) &&
     (piVar11 = *(int **)(**(int **)(param_1 + 0xc) + 0x168), piVar11 != (int *)0x0)) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar4 = (**(code **)(*piVar11 + 8))();
    piVar11 = (int *)(iVar4 + 0x534);
    (**(code **)(*piVar11 + 0x40))(piVar11,auStack_a0);
    puStack_80 = auStack_a0;
    iStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_7c = 0x10;
    fn_828E9D28(auStack_90,(uint)auStack_a0,0x10);
    uVar10 = 0;
    uVar7 = 0;
    do {
      iVar4 = *(int *)(iVar1 + 0x4c);
      if ((uint)(*(int *)(iVar1 + 0x50) - iVar4 >> 2) <= uVar10) break;
      uVar3 = *(uint *)(uVar7 + iVar4);
      fn_8223C478(auStack_90,0x20);
      fn_828E9DB8(auStack_90,uVar3,0x20);
      uVar7 = uVar7 + 4;
      uVar10 = uVar10 + 1;
    } while (uVar7 < 0x10);
    fn_8224EA58(piVar11,auStack_a0);
    if (iStack_78 != 0) {
      fn_8265CA20(iStack_78);
    }
  }
  return;
}
