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

extern int fn_82AA66A8();
extern void fn_82AC9F80();
extern unsigned int fn_82AD1978();
extern int fn_82AD1A40();
extern unsigned int fn_82B841E8();

/* WARNING: Inlined function: __savegprlr_18 */

uint fn_82B109E8(undefined8 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  ulonglong uVar5;
  bool bVar6;
  int *piVar7;
  int *piVar9;
  int *piVar10;
  void *pvVar11;
  undefined8 uVar8;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  
  uVar1 = *(uint *)(param_2 + 0x30);
  uVar12 = param_2;
  puVar14 = (uint *)(param_2 + 0x30);
  while ((uVar1 >> 0x1e & 1) == 0) {
    uVar12 = *(uint *)(uVar12 + 0x34);
    if (uVar12 == 0) {
      uVar12 = fn_82AA66A8(param_1,0x12c0);
      return uVar12;
    }
    puVar14 = (uint *)(uVar12 + 0x30);
    uVar1 = *(uint *)(uVar12 + 0x30);
  }
  piVar10 = *(int **)(uVar12 + 0x24);
  piVar9 = (int *)0x0;
  if ((((uint)piVar10 & 1) == 0) && (piVar15 = piVar9, piVar10 != (int *)0x0)) {
    do {
      piVar9 = piVar15;
      if ((piVar10[2] & 0x3f80U) == 0x3a80) {
        for (iVar2 = *piVar10; piVar9 = piVar15, iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
          piVar9 = *(int **)(iVar2 + 0xc);
          uVar1 = (uint)piVar9[2] >> 7 & 0x7f;
          if ((uVar1 < 0x5b) || (bVar6 = true, 0x5e < uVar1)) {
            bVar6 = false;
          }
          if ((bVar6) && (uVar1 != 0x5e)) break;
        }
        if (piVar9 != (int *)0x0) break;
      }
      piVar10 = *(int **)(((uint)piVar10 & 0xfffffffe) + 0x28);
      if ((((uint)piVar10 & 1) != 0) || (piVar15 = piVar9, piVar10 == (int *)0x0)) break;
    } while( true );
  }
  uVar1 = (uint)param_1;
  piVar10 = (int *)0x0;
  uVar4 = *(uint *)(uVar1 + 0x30) & 0xffff0000;
  if (piVar9 == (int *)0x0) {
    uVar13 = 0x5d;
    if (uVar4 != 0xffff0000) {
      uVar13 = 0x5b;
    }
    piVar9 = (int *)fn_82B841E8(uVar1,uVar12,(void *)0x0,uVar13,0,0);
    uVar4 = (uint)piVar9 & 0xfffffffe;
    *(undefined4 *)(uVar4 + 0x28) = *(undefined4 *)(uVar12 + 0x1c);
    *(uint *)((*(uint *)(uVar12 + 0x1c) & 0xfffffffe) + 0x24) = uVar4 + 0x28;
    *(uint *)(uVar4 + 0x24) = uVar12 + 0x1c | 1;
    *(uint *)(uVar12 + 0x1c) = uVar4;
    piVar10 = (int *)0x0;
    piVar15 = piVar9;
    if ((*(uint *)(uVar1 + 0x30) & 0xffff0000) != 0xffff0000) {
      piVar10 = (int *)fn_82B841E8(uVar1,uVar12,(void *)0x0,0x5c,0,0);
      uVar13 = (uint)piVar10 & 0xfffffffe;
      *(undefined4 *)(uVar13 + 0x28) = *(undefined4 *)(uVar4 + 0x28);
      *(uint *)((*(uint *)(uVar4 + 0x28) & 0xfffffffe) + 0x24) = uVar13 + 0x28;
      *(uint *)(uVar13 + 0x24) = uVar4 + 0x28;
      *(uint *)(uVar4 + 0x28) = uVar13;
      fn_82AD1A40(piVar10,piVar9,param_1);
      piVar15 = piVar10;
    }
    pvVar11 = (void *)fn_82B841E8(uVar1,uVar12,(void *)0x0,0x75,0,0);
    uVar4 = (uint)pvVar11 & 0xfffffffe;
    *(undefined4 *)(uVar4 + 0x28) = *(undefined4 *)(uVar12 + 0x24);
    *(uint *)((*(uint *)(uVar12 + 0x24) & 0xfffffffe) + 0x24) = uVar4 + 0x28;
    *(uint *)(uVar4 + 0x24) = uVar12 + 0x24 | 1;
    *(uint *)(uVar12 + 0x24) = uVar4;
    *(uint *)((int)pvVar11 + 8) = *(uint *)((int)pvVar11 + 8) | 0x2000000;
    if (uVar12 == param_2) {
      fn_82AD1A40(pvVar11,piVar15,param_1);
    }
    else {
      uVar8 = param_1;
      fn_82AC9F80(uVar1,(uint)piVar15,8);
      fn_82AD1978(pvVar11,(uint)uVar8);
      if ((*(uint *)(uVar1 + 0x30) & 0xffff0000) != 0xffff0000) {
        fn_82AC9F80(uVar1,(uint)piVar15,5);
        fn_82AD1978(pvVar11,(uint)param_1);
      }
    }
  }
  else if (uVar4 != 0xffff0000) {
    puVar3 = (uint *)*piVar9;
    do {
      if (puVar3 == (uint *)0x0) {
LAB_82b10dec:
        uVar12 = fn_82AA66A8(param_1,0x12c0);
        return uVar12;
      }
      if (((*puVar3 & 0x40000000) != 0) || (bVar6 = true, (*puVar3 & 0xe000000) != 0)) {
        bVar6 = false;
      }
      if (bVar6) {
        piVar15 = (int *)puVar3[3];
        uVar4 = (uint)piVar15[2] >> 7 & 0x7f;
        piVar7 = piVar15;
        piVar10 = piVar9;
        if ((uVar4 == 0x5b) || (piVar7 = piVar9, piVar10 = piVar15, uVar4 == 0x5c)) {
          piVar9 = piVar7;
          if (piVar9 != (int *)0x0) break;
          goto LAB_82b10dec;
        }
      }
      puVar3 = (uint *)puVar3[1];
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x30) & 0xffff0000) != 0xffff0000) {
    for (uVar1 = *(uint *)(uVar1 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
        uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
      if ((uVar12 == uVar1) ||
         (bVar6 = true,
         (*(uint *)(((int)(((ulonglong)*puVar14 & 0x7ffff) >> 5) + 1) * 4 + *(int *)(uVar1 + 0x28))
         & 1 << ((uint)((ulonglong)*puVar14 & 0x7ffff) & 0x1f)) == 0)) {
        bVar6 = false;
      }
      if (bVar6) {
        if ((param_2 == uVar1) ||
           (uVar5 = (ulonglong)*(uint *)(param_2 + 0x30) & 0x7ffff, bVar6 = true,
           (*(uint *)(((int)(uVar5 >> 5) + 1) * 4 + *(int *)(uVar1 + 0x28)) &
           1 << ((uint)uVar5 & 0x1f)) == 0)) {
          bVar6 = false;
        }
        if (!bVar6) {
          *(uint *)(uVar1 + 0x30) = *(uint *)(uVar1 + 0x30) | 0x2000000;
        }
      }
    }
  }
  *param_3 = piVar9;
  *param_4 = piVar10;
  return uVar12;
}
