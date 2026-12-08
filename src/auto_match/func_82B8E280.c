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

extern int ABS();
extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern double fn_82B80CD0();
extern double fn_82B80EF8();
extern void fn_82B83248();
extern int fn_82B837F8();
extern int fn_82B86570();
extern int fn_82B86888();
extern void fn_82B8A3E8();
extern unsigned char fn_82B8B0B8();
extern int fn_82B8CB58();

/* WARNING: Inlined function: __savegprlr_16 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulonglong fn_82B8E280(ulonglong param_1,ulonglong param_2,int param_3,int param_4,double *param_5,
                     undefined8 param_6,undefined8 param_7)

{
  unsigned int stack0x00000044 = 0;

  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  void *pvVar12;
  int iVar13;
  longlong lVar9;
  char cVar14;
  undefined8 uVar10;
  byte bVar15;
  ulonglong uVar11;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  ulonglong uVar23;
  bool bVar24;
  double dVar25;
  double dVar26;
  uint uStack00000044;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  float afStack_a0 [6];
  
  uVar17 = (uint)param_7;
  uStack_a8 = 0;
  uStack_a4 = 0;
  bVar7 = false;
  bVar24 = false;
  pvVar12 = (void *)param_2;
  uStack00000044 = uVar17;
  if (param_4 != 0) {
    uVar18 = *(uint *)(param_3 + 8) >> 7 & 0x7f;
    if (uVar18 == 0x37) {
      for (iVar1 = *(int *)(param_3 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        iVar3 = *(int *)(iVar1 + 0x10);
        if ((iVar3 != 0) && ((*(uint *)(iVar3 + 8) & 0x3f80) == 0x3b00)) {
          puVar22 = *(uint **)(iVar3 + 0x2c);
          uVar17 = puVar22[3];
          if ((*(uint *)(uVar17 + 8) & 0x3f80) == 0x3e00) {
            uVar18 = *(uint *)(uVar17 + 8);
            dVar25 = *param_5;
            iVar13 = fn_82ABDD90((int)pvVar12,uVar18 >> 7 & 0x7f,uVar18 >> 0x13 & 7,
                                 uVar18 >> 0xe & 7);
            uVar18 = *(uint *)(uVar17 + 8);
            uVar6 = *(uint *)(iVar13 + (uVar17 - 8));
            iVar13 = fn_82ABDD90((int)pvVar12,uVar18 >> 7 & 0x7f,uVar18 >> 0x13 & 7,
                                 uVar18 >> 0xe & 7);
            uStack_b0 = (ulonglong)dVar25;
            lVar9 = fn_82B86570(param_2,*(uint *)(iVar13 + (uVar17 - 8)) & 0x7fff,
                                (uStack_b0 & 0xffffffff) + ((ulonglong)(uVar6 >> 0xf) & 0x3fff),0);
            if (lVar9 != 0) {
              puVar21 = (uint *)(iVar3 + 4);
              while (puVar5 = (uint *)*puVar21, puVar5 != (uint *)0x0) {
                if (puVar5[4] != 0) {
                  uVar17 = *puVar5;
                  if (((uVar17 & 0x40000000) != 0) || (bVar7 = false, (uVar17 & 0xe000000) != 0)) {
                    bVar7 = true;
                  }
                  if (bVar7) {
                    *puVar5 = uVar17 & 0xffffffe0 | uVar17 - 8 & 0x1f;
                    cVar14 = fn_82B837F8(param_2,iVar3,puVar5,lVar9,*puVar22 >> 5 & 0xff,0);
                    if (cVar14 == '\0') {
                      *puVar5 = *puVar5 | 8;
                    }
                  }
                }
                if ((uint *)*puVar21 == puVar5) {
                  puVar21 = puVar5 + 2;
                }
              }
            }
          }
        }
      }
      goto LAB_82b8e760;
    }
    if (0x3a < uVar18) {
      if (uVar18 < 0x3f) {
        bVar7 = true;
        bVar24 = *param_5 == 0.0;
      }
      else if (uVar18 == 0x70) {
        piVar20 = (int *)(param_3 + 4);
        uVar11 = param_1;
        while (iVar1 = *piVar20, iVar1 != 0) {
          piVar2 = *(int **)(iVar1 + 0x10);
          if ((piVar2 != (int *)0x0) && ((piVar2[2] & 0x3f80U) == 0x3800)) {
            dVar25 = fn_82B80CD0(*param_5,(int)uVar11,uVar17 & 3);
            for (iVar3 = *piVar2; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
              if (((((*(int **)(iVar3 + 0xc))[2] & 0x3f80U) != 0x3800) ||
                  (puVar22 = (uint *)**(int **)(iVar3 + 0xc), puVar22 == (uint *)0x0)) ||
                 (puVar22[1] != 0)) goto LAB_82b8e42c;
              pvVar4 = (void *)puVar22[3];
              uVar23 = ZEXT48(pvVar4);
              if ((*(uint *)((int)pvVar4 + 8) & 0x3f80) != 16000) goto LAB_82b8e42c;
              uVar18 = *puVar22 >> 5 & 3;
              dVar26 = fn_82B80EF8(pvVar4,uVar18,*puVar22 & 0x1f);
              if (((~(ulonglong)
                     *(uint *)(*(int *)(*(int *)((uint)pvVar4 & 0xfffff000) + 0x94) + 0x28) &
                   0xffffffff) >> 0xe & 1) == 0) {
                uVar18 = 0;
              }
              else {
                uVar18 = (*(uint *)((int)pvVar4 + 0x14) >> 2 & 0xff) >> (uVar18 << 1) & 3;
              }
              dVar26 = fn_82B80CD0(dVar26,(int)uVar23,uVar18);
              uVar11 = uVar23;
              if (dVar25 != dVar26) goto LAB_82b8e42c;
            }
            uVar23 = param_2;
            fn_82B83248(piVar2,param_2);
            uVar11 = param_2;
            fn_82B8A3E8(pvVar12,dVar25,(uint)uVar23);
            uVar23 = param_2;
            fn_82AD18C0(param_2,uVar11,0);
            uVar18 = fn_82AD1978(piVar2,(uint)uVar23);
            uVar11 = (ulonglong)(int)uVar18;
          }
LAB_82b8e42c:
          if (*piVar20 == iVar1) {
            piVar20 = (int *)(iVar1 + 8);
          }
        }
      }
    }
  }
  uVar17 = 0;
  pfVar16 = afStack_a0;
  do {
    uVar18 = ((2 << (uVar17 + 1 & 0x1f)) - 1U &
              *(uint *)((int)&stack0x00000044 + (uVar17 >> 3 & 0x1ffffffc)) & -1 << (uVar17 & 0x1f))
             >> (uVar17 & 0x1f);
    if (uVar18 == 0) {
      fVar19 = (float)*param_5;
      uStack_b0 = CONCAT44(fVar19,(*((unsigned int *)(&(uStack_b0)) + 1)));
      uStack_b8 = CONCAT44(fVar19,(*((unsigned int *)(&(uStack_b8)) + 1)));
      if ((ABS(fVar19) == 0.0) || (bVar8 = false, ((uint)fVar19 & 0x7f800000) != 0)) {
        bVar8 = true;
      }
      if (!bVar8) {
        uStack_b8 = CONCAT44(fVar19,(*((unsigned int *)(&(uStack_b8)) + 1))) & 0x80000000ffffffff;
        fVar19 = (*((unsigned int *)(&(uStack_b8)) + 0));
      }
      *pfVar16 = fVar19;
    }
    else {
      if (uVar18 == 1) {
        fVar19 = (float)(int)*param_5;
        uStack_b8 = (ulonglong)(int)fVar19;
      }
      else {
        if (2 < uVar18) {
          uVar11 = fn_82AA66A8(param_2,0x12c0);
          return uVar11;
        }
        uStack_b8 = (ulonglong)*param_5;
        fVar19 = (*((unsigned int *)(&(uStack_b8)) + 1));
      }
      *pfVar16 = fVar19;
    }
    uVar17 = uVar17 + 2;
    param_5 = param_5 + 1;
    pfVar16 = pfVar16 + 1;
  } while (uVar17 < 8);
  uVar10 = fn_82B86888(param_2,4,afStack_a0,param_7);
  auStack_c0[0] = 0;
  fn_82B8CB58(param_2,param_3,uVar10,0xe4,0,param_6,auStack_c0);
  uVar17 = 0;
  uStack_a4 = 0;
  if (bVar7) {
    puVar22 = (uint *)(param_3 + 4);
    while (puVar21 = (uint *)*puVar22, uStack_a4 = uVar17, puVar21 != (uint *)0x0) {
      if ((void *)puVar21[4] != (void *)0x0) {
        if (((*puVar21 & 0x40000000) == 0) || (bVar7 = true, (*puVar21 & 0xe000000) != 0)) {
          bVar7 = false;
        }
        if (bVar7) {
          bVar15 = fn_82B8B0B8(pvVar12,(void *)puVar21[4],(int)puVar21,bVar24);
          uVar17 = bVar15 & 1 | uVar17;
        }
      }
      if ((uint *)*puVar22 == puVar21) {
        puVar22 = puVar21 + 2;
      }
    }
  }
  uStack_a8 = (undefined4)uVar10;
LAB_82b8e760:
  *(undefined8 *)param_1 = CONCAT44(uStack_a8,uStack_a4);
  return param_1;
}
