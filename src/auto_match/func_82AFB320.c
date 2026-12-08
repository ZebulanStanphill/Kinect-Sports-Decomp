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
extern unsigned char fn_82ABE2E0();
extern void fn_82AD6090();
extern unsigned int fn_82ADD120();
extern unsigned char fn_82AEFBB8();
extern int fn_82AFA378();
extern void fn_82B16698();
extern int fn_82B255B0();
extern int fn_82B8AC10();

/* WARNING: Inlined function: __savegprlr_25 */

void * fn_82AFB320(ulonglong param_1,void *param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  uchar uVar11;
  void *pvVar9;
  uint uVar10;
  ulonglong uVar8;
  uint uVar12;
  uint uVar13;
  uint uVar15;
  uint *puVar16;
  ulonglong uVar14;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint uStack_54;
  uint auStack_50 [4];
  
  puVar20 = (uint *)((int)param_2 + 4);
  while (puVar2 = (uint *)*puVar20, puVar2 != (uint *)0x0) {
    if ((void *)puVar2[4] != (void *)0x0) {
      uVar10 = *puVar2;
      uVar12 = uVar10 >> 0x19 & 7;
      if (uVar12 != 0) {
        uVar15 = 0;
        uVar18 = 0;
        if (uVar12 != 0) {
          uVar12 = 0;
          do {
            uVar18 = uVar18 + 1;
            uVar15 = 1 << ((uVar10 >> 5 & 0xff) >> (uVar12 & 0x3f) & 3) | uVar15;
            uVar12 = uVar12 + 2;
          } while (uVar18 < (uVar10 >> 0x19 & 7));
        }
        uVar18 = 0;
        uVar10 = 0;
        uVar12 = 0;
        for (; uVar15 != 0; uVar15 = uVar15 - (uVar15 & ~(uVar15 - 1))) {
          lVar5 = -LZCOUNT(uVar15 & ~(uVar15 - 1));
          puVar4 = *(uint **)((int)((lVar5 + 0x2aU & 0xffffffff) << 2) + (int)param_2);
          uVar19 = puVar4[3];
          if ((uVar12 != 0) && (bVar1 = uVar12 != uVar19, uVar19 = uVar12, bVar1))
          goto LAB_82afb558;
          uVar10 = *puVar4;
          uVar12 = (uint)((lVar5 + 0x1fU & 0xffffffff) << 1);
          uVar18 = (uVar10 >> 5 & 3) << (uVar12 & 0x3e) | uVar18 & ~(3 << (uVar12 & 0x3e));
          uVar10 = uVar10 & 0x1f;
          uVar12 = uVar19;
        }
        uVar15 = *puVar2;
        uVar19 = uVar15 & 0x1f;
        if ((((uVar10 & 0x18) == 0) || ((uVar15 & 0x18) == 0)) &&
           (((uVar10 & 2) == 0 || ((uVar15 & 1) == 0)))) {
          if (((uVar10 & 4) == 0) || (bVar1 = false, (uVar15 & 1) == 0)) {
            bVar1 = true;
          }
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          if (((uVar10 & 4) != 0) && ((uVar15 & 2) != 0)) {
            uVar10 = uVar10 - 4;
          }
          if ((uVar10 & uVar19 & 4) != 0) {
            uVar10 = uVar10 - 4;
            uVar19 = uVar19 - 4;
          }
          if (((uVar10 & 1) != 0) && ((uVar19 & 2) != 0)) {
            uVar19 = uVar19 - 2;
          }
          uVar11 = fn_82AEFBB8((void *)puVar2[4],uVar10 | uVar19);
          if (uVar11 != '\0') {
            puVar16 = (uint *)(puVar2[3] + 4);
            for (puVar4 = (uint *)*puVar16; puVar4 != puVar2; puVar4 = (uint *)puVar4[2]) {
              puVar16 = puVar4 + 2;
            }
            *puVar16 = puVar2[2];
            puVar2[2] = *(uint *)(uVar12 + 4);
            *(uint **)(uVar12 + 4) = puVar2;
            uVar15 = *puVar2 >> 5;
            uVar13 = uVar15 & 0xff;
            puVar2[3] = uVar12;
            *puVar2 = ((((uVar18 >> (uVar13 >> 5 & 6) & 3) << 2 | uVar18 >> (uVar13 >> 3 & 6) & 3)
                        << 2 | uVar18 >> (uVar13 >> 1 & 6) & 3) << 2 |
                      uVar18 >> ((uVar15 & 3) << 1) & 3) << 5 | *puVar2 & 0xffffe000 |
                      (uVar10 | uVar19) & 0x1f;
            fn_82AFA378(param_1,uVar12);
          }
        }
      }
    }
LAB_82afb558:
    if ((uint *)*puVar20 == puVar2) {
      puVar20 = puVar2 + 2;
    }
  }
  uVar11 = fn_82ABE2E0(param_2);
  iVar6 = (int)param_1;
  if (uVar11 != '\0') {
    fn_82B8AC10();
    return param_2;
  }
  pvVar9 = (void *)fn_82B255B0(param_1,param_2,*(undefined4 *)(iVar6 + 0x28c));
  if (pvVar9 == (void *)0x0) {
    return (void *)0x0;
  }
  if ((*(uint *)((int)param_2 + 8) >> 0x17 & 1) == 0) goto LAB_82afb620;
  *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 0x800000;
  uVar10 = fn_82ADD120((int)param_2);
  *(short *)((int)pvVar9 + 0x12) = (short)uVar10;
  puVar20 = *(uint **)(iVar6 + 0x294);
  uVar8 = ZEXT48(puVar20);
  if ((puVar20[1] & 1) == 0) {
    uVar14 = ((ulonglong)*puVar20 & 0xfffffffe) - 4;
    if ((uVar14 == 0) ||
       (iVar3 = (int)((ulonglong)*puVar20 & 0xfffffffe),
       *(uint *)(iVar3 + 8) < *(int *)(iVar3 + 4) + 1U)) goto LAB_82afb5fc;
  }
  else {
LAB_82afb5fc:
    fn_82AD6090(puVar20,1);
    uVar14 = uVar8;
  }
  iVar7 = (int)uVar14;
  iVar3 = *(int *)(iVar7 + 8);
  *(int *)(iVar7 + 8) = iVar3 + 1;
  *(void **)((iVar3 + 4) * 4 + iVar7) = pvVar9;
LAB_82afb620:
  uVar10 = *(uint *)((int)param_2 + 8) >> 0x13;
  uVar8 = (ulonglong)uVar10 & 7;
  if ((uVar10 & 7) != 0) {
    puVar20 = &uStack_54;
    piVar17 = (int *)((int)param_2 + 0x28);
    uVar14 = uVar8;
    do {
      piVar17 = piVar17 + 1;
      puVar20 = puVar20 + 1;
      *puVar20 = *(uint *)(*piVar17 + 0xc);
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  fn_82B8AC10(param_1,param_2,*(undefined4 *)(iVar6 + 0x28c),1);
  if ((uVar10 & 7) != 0) {
    puVar20 = &uStack_54;
    do {
      puVar20 = puVar20 + 1;
      fn_82B16698(param_1,(ulonglong)*puVar20,(ulonglong)*(uint *)(iVar6 + 0x294));
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return pvVar9;
}
