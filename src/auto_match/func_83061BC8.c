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

extern void fn_8265CA20();
extern int fn_82825F40();
extern void fn_8305D660();
extern int fn_8305D670();
extern unsigned int fn_8305D680();
extern void fn_8305E840();
extern int fn_83062778();
extern int fn_83062A80();
extern int fn_83065B90();
extern void fn_83065BA8();
extern void fn_83065C40();
extern void fn_8306AB80();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_83061BC8(double param_1,int *param_2)

{
  void *pvVar1;
  bool bVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined1 auStack_80 [8];
  float fStack_78;
  int iStack_74;
  int aiStack_70 [4];
  undefined1 auStack_60 [4];
  undefined4 *puStack_5c;
  
  fStack_78 = (float)param_1;
  iVar9 = 0;
  fn_83062778(auStack_60,&fStack_78,auStack_80);
  pvVar4 = (void *)fn_83065B90(param_2[6] << 2);
  puVar5 = (undefined4 *)fn_83065B90(param_2[6] << 2);
  pvVar6 = (void *)fn_83065B90(param_2[6] << 2);
  iVar12 = 0;
  if (0 < param_2[6]) {
    iVar10 = 0;
    puVar14 = puVar5;
    do {
      fStack_78 = (float)(iVar10 + *param_2);
      iStack_74 = iVar12;
      fn_83062A80(aiStack_70,auStack_60,&fStack_78);
      iVar12 = iVar12 + 1;
      iVar10 = iVar10 + 0xc;
      *(undefined4 *)((int)pvVar4 + ((int)puVar14 - (int)puVar5)) =
           *(undefined4 *)(aiStack_70[0] + 0x10);
      *puVar14 = 0xffffffff;
      puVar14 = puVar14 + 1;
    } while (iVar12 < param_2[6]);
  }
  piVar11 = param_2 + 1;
  for (iVar12 = param_2[1]; iVar12 != 0; iVar12 = *(int *)(iVar12 + 4)) {
    iVar10 = 0;
    uVar8 = fn_8305D680(iVar12);
    if (0 < (int)uVar8) {
      piVar13 = (int *)((int)pvVar6 + iVar9 * 4 + -4);
      do {
        iVar7 = fn_8305D670(iVar12,iVar10);
        iVar7 = *(int *)(iVar7 * 4 + (int)pvVar4);
        if (puVar5[iVar7] == -1) {
          piVar13 = piVar13 + 1;
          *piVar13 = iVar7;
          puVar5[iVar7] = iVar9;
          iVar9 = iVar9 + 1;
        }
        iVar10 = iVar10 + 1;
        uVar8 = fn_8305D680(iVar12);
      } while (iVar10 < (int)uVar8);
    }
  }
  if (iVar9 < param_2[6]) {
    for (pvVar1 = (void *)*piVar11; pvVar1 != (void *)0x0; pvVar1 = *(void **)((int)pvVar1 + 4)) {
      iVar12 = 0;
      uVar8 = fn_8305D680((int)pvVar1);
      if (0 < (int)uVar8) {
        do {
          iVar10 = fn_8305D670((int)pvVar1,iVar12);
          fn_8305D660(pvVar1,iVar12,puVar5[*(int *)(iVar10 * 4 + (int)pvVar4)]);
          iVar12 = iVar12 + 1;
          uVar8 = fn_8305D680((int)pvVar1);
        } while (iVar12 < (int)uVar8);
      }
    }
    fn_83065BA8(pvVar4);
    fn_83065BA8(puVar5);
    puVar5 = (undefined4 *)fn_83065B90(iVar9 * 0xc);
    if (0 < iVar9) {
      piVar13 = (int *)((int)pvVar6 + -4);
      iVar12 = iVar9;
      puVar14 = puVar5;
      do {
        piVar13 = piVar13 + 1;
        iVar12 = iVar12 + -1;
        iVar10 = *piVar13 * 0xc + *param_2;
        *puVar14 = *(undefined4 *)(*piVar13 * 0xc + *param_2);
        puVar14[1] = *(undefined4 *)(iVar10 + 4);
        puVar14[2] = *(undefined4 *)(iVar10 + 8);
        puVar14 = puVar14 + 3;
      } while (iVar12 != 0);
    }
    fn_83065BA8((void *)*param_2);
    *param_2 = (int)puVar5;
    param_2[6] = iVar9;
    param_2[7] = iVar9;
    fn_83065BA8(pvVar6);
    pvVar4 = (void *)*piVar11;
    while (pvVar4 != (void *)0x0) {
      bVar3 = false;
      do {
        bVar2 = false;
        uVar8 = fn_8305D680((int)pvVar4);
        if ((int)uVar8 < 3) {
          bVar3 = true;
          break;
        }
        uVar8 = fn_8305D680((int)pvVar4);
        iVar9 = fn_8305D670((int)pvVar4,uVar8 - 1);
        iVar12 = 0;
        uVar8 = fn_8305D680((int)pvVar4);
        if (0 < (int)uVar8) {
          do {
            iVar10 = fn_8305D670((int)pvVar4,iVar12);
            if (iVar10 == iVar9) {
              fn_8305E840(pvVar4,iVar12);
              bVar2 = true;
            }
            iVar12 = iVar12 + 1;
            uVar8 = fn_8305D680((int)pvVar4);
            iVar9 = iVar10;
          } while (iVar12 < (int)uVar8);
        }
      } while (bVar2);
      if (bVar3) {
        pvVar6 = *(void **)((int)pvVar4 + 4);
        fn_8306AB80(piVar11,pvVar4);
        *(undefined4 *)((int)pvVar4 + 0x28) = 0;
        fn_83065C40(pvVar4);
        pvVar4 = pvVar6;
      }
      else {
        pvVar4 = *(void **)((int)pvVar4 + 4);
      }
    }
    fn_82825F40(&fStack_78,auStack_60,*puStack_5c);
    uVar15 = 1;
  }
  else {
    fn_83065BA8(pvVar4);
    fn_83065BA8(puVar5);
    fn_83065BA8(pvVar6);
    fn_82825F40(&fStack_78,auStack_60,*puStack_5c);
    uVar15 = 0;
  }
  fn_8265CA20((int)puStack_5c);
  return uVar15;
}
