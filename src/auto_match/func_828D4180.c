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

extern unsigned int fn_823AB478();
extern int fn_825089A0();
extern int fn_8289F350();
extern void fn_828B6380();
extern void fn_828B6758();
extern void fn_828B6768();
extern int fn_828B7DC0();
extern void fn_828B9208();
extern int fn_828C3D70();
extern unsigned int fn_828C4360();
extern int fn_828D3770();
extern void fn_828D3860();
extern int fn_828D3EE8();
extern void fn_828D3F40();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_828D4180(int param_1)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  float *pfVar9;
  ulonglong uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [4];
  float fStack_84;
  int iStack_80;
  undefined1 auStack_7c [4];
  ulonglong uStack_78;
  
  fn_828C3D70(auStack_88,*(undefined4 *)(param_1 + 0x28));
  piVar4 = (int *)fn_825089A0();
  dVar12 = (double)(**(code **)(*piVar4 + 8))();
  fVar1 = *(float *)(param_1 + 0x30);
  puVar7 = *(undefined4 **)(param_1 + 4);
  bVar3 = true;
  if (puVar7 != *(undefined4 **)(param_1 + 8)) {
    do {
      iVar5 = fn_8289F350(*(undefined4 *)(param_1 + 0x24),*puVar7);
      if (iVar5 == 0) {
        fn_828D3EE8(puVar7 + 5,*(undefined4 *)(param_1 + 8),puVar7);
        fn_828D3F40((void *)((int)*(void **)(param_1 + 8) + -0x14),*(void **)(param_1 + 8));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x14;
      }
      else {
        piVar4 = puVar7 + 2;
        iVar5 = puVar7[1];
        puVar7 = puVar7 + 5;
        bVar2 = 1;
        if (iVar5 != *piVar4) {
          do {
            if ((*(int *)(iVar5 + 0xc) == 1) || (*(int *)(iVar5 + 0xc) == 0)) {
              if (dVar12 <= (double)(fVar1 + 10.0)) {
                bVar2 = 0;
              }
              else {
                *(undefined4 *)(iVar5 + 0xc) = 3;
              }
            }
            iVar5 = iVar5 + 0x50;
          } while (iVar5 != *piVar4);
        }
        bVar3 = (bool)(bVar2 & bVar3);
      }
    } while (puVar7 != *(undefined4 **)(param_1 + 8));
  }
  if (bVar3) {
    uVar6 = fn_828C4360(auStack_88);
    fn_828B6758(&piStack_8c,uVar6);
    uVar6 = fn_828C4360(auStack_88);
    piVar4 = &iStack_80;
    fn_828B6768(piVar4,uVar6);
    if (piStack_8c != (int *)*piVar4) {
      dVar12 = 0.5;
      dVar13 = 1.0;
      dVar14 = 0.0;
      do {
        piVar4 = piStack_8c;
        iVar5 = *(int *)(param_1 + 4);
        fStack_84 = (float)dVar13;
        bVar3 = false;
        uVar10 = 0;
        dVar15 = dVar13;
        dVar16 = dVar14;
        if (iVar5 != *(int *)(param_1 + 8)) {
          do {
            iVar11 = *(int *)(iVar5 + 4);
            if (iVar11 != *(int *)(iVar5 + 8)) {
              do {
                uVar6 = fn_823AB478(*piVar4);
                if (*(uint *)(iVar11 + 8) == uVar6) {
                  pfVar9 = (float *)(iVar11 + 0x10);
                  if (dVar14 < (double)*(float *)(iVar11 + 0x10)) {
                    dVar16 = (double)(float)((double)*(float *)(iVar11 + 0x10) + dVar16);
                    uVar10 = uVar10 + 1;
                    if (dVar15 <= (double)*pfVar9) {
                      pfVar9 = &fStack_84;
                    }
                    fStack_84 = *pfVar9;
                    dVar15 = (double)fStack_84;
                    goto LAB_828d4370;
                  }
                  break;
                }
                iVar11 = iVar11 + 0x50;
              } while (iVar11 != *(int *)(iVar5 + 8));
            }
            bVar3 = true;
LAB_828d4370:
            iVar5 = iVar5 + 0x14;
          } while (iVar5 != *(int *)(param_1 + 8));
        }
        iVar5 = *(int *)(param_1 + 0x14);
        if (iVar5 != *(int *)(param_1 + 0x18)) {
          do {
            uVar6 = fn_823AB478(*piVar4);
            if (*(uint *)(iVar5 + 8) == uVar6) {
              pfVar9 = (float *)(iVar5 + 0x10);
              if (dVar14 < (double)*(float *)(iVar5 + 0x10)) {
                dVar16 = (double)(float)((double)*(float *)(iVar5 + 0x10) + dVar16);
                uVar10 = uVar10 + 1;
                if (dVar15 <= (double)*pfVar9) {
                  pfVar9 = &fStack_84;
                }
                dVar15 = (double)*pfVar9;
                goto LAB_828d43b8;
              }
              break;
            }
            iVar5 = iVar5 + 0x50;
          } while (iVar5 != *(int *)(param_1 + 0x18));
        }
        bVar3 = true;
LAB_828d43b8:
        if (bVar3) {
          uVar6 = fn_828C4360(auStack_88);
          puVar7 = (undefined4 *)fn_828B7DC0(auStack_7c,uVar6,&piStack_8c);
          piStack_8c = (int *)*puVar7;
        }
        else {
          uStack_78 = uVar10 & 0xffffffff;
          fn_828B9208((void *)*piVar4,
                      (float)((double)(float)((double)(float)(dVar16 / (double)uStack_78) + dVar15)
                             * dVar12));
          piStack_8c = piStack_8c + 2;
        }
        uVar6 = fn_828C4360(auStack_88);
        piVar4 = &iStack_80;
        fn_828B6768(piVar4,uVar6);
      } while (piStack_8c != (int *)*piVar4);
    }
    iVar5 = *(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x14) != iVar5) {
      pvVar8 = (void *)fn_828D3770(iVar5,iVar5,*(int *)(param_1 + 0x14),uStack_90);
      fn_828D3860(pvVar8,*(void **)(param_1 + 0x18));
      *(void **)(param_1 + 0x18) = pvVar8;
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      pvVar8 = (void *)fn_828D3EE8(*(int *)(param_1 + 8));
      fn_828D3F40(pvVar8,*(void **)(param_1 + 8));
      *(void **)(param_1 + 8) = pvVar8;
    }
    *(undefined4 *)(param_1 + 0x2c) = 3;
    piVar4 = (int *)fn_825089A0();
    dVar12 = (double)(**(code **)(*piVar4 + 8))();
    *(float *)(param_1 + 0x30) = (float)dVar12;
  }
  fn_828B6380(auStack_88);
  return;
}
