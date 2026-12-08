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
extern int fn_8225F160();
extern __int64 fn_822AA7E0();
extern unsigned int fn_822ABA88();
extern int fn_82359AC8();
extern void fn_82387520();
extern void fn_824B7EB0();
extern void fn_824B7FF8();
extern void fn_824B80F8();
extern int fn_824B8548();
extern void fn_824BAF40();
extern unsigned char fn_828EA5F8();
extern unsigned char fn_828EA840();
extern unsigned int lbl_83265988;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82371B58(void *param_1)

{
  float fVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar6;
  uchar uVar9;
  int iVar7;
  void *pvVar8;
  longlong lVar4;
  longlong lVar5;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  double dVar16;
  double dVar17;
  
  if ((*(int *)((int)param_1 + 0xa0) == 0) || (*(int *)(*(int *)((int)param_1 + 0xa0) + 0x40) != 1))
  {
    piVar11 = *(int **)((int)param_1 + 8);
    iVar12 = 0;
    if ((piVar11[1] - *piVar11 & 0xfffffffcU) != 0) {
      iVar14 = 0;
      do {
        iVar7 = *piVar11;
        uVar13 = 0;
        if (*(int *)(*(int *)((*(int **)(iVar14 + iVar7))[4] * 4 + **(int **)(iVar14 + iVar7)) + 8)
            != 0) {
          do {
            uVar6 = fn_822ABA88(*(void **)((*(int **)(iVar14 + iVar7))[4] * 4 +
                                          **(int **)(iVar14 + iVar7)),uVar13);
            if (*(int *)(uVar6 + 0x24) != 0) {
              pvVar2 = *(void **)(uVar6 + 0x74);
              uVar15 = ZEXT48(pvVar2);
              if (uVar15 != 0) {
                uVar9 = fn_828EA5F8((int)pvVar2);
                if (uVar9 != '\0') {
                  fn_82387520((int)param_1 + 0xa14,(int)pvVar2,iVar12,uVar13);
                  uVar9 = fn_828EA840(pvVar2);
                  if (uVar9 != '\0') {
                    if (*(int *)((int)param_1 + 0x204) == 2) {
                      piVar11 = *(int **)(**(int **)((int)param_1 + 8) + iVar14);
                      fVar1 = *(float *)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x20);
                      iVar7 = fn_82359AC8(param_1);
                      fn_824B7FF8(uVar15,(uchar)iVar7,(int)fVar1);
                      pvVar8 = (void *)fn_824B8548();
                      uVar6 = 0;
                      iVar7 = 1;
LAB_82371da8:
                      iVar10 = 0;
                    }
                    else {
                      if (*(int *)((int)param_1 + 0x204) != 1) {
                        if (uVar15 == lbl_83265988) {
                          iVar7 = **(int **)((int)param_1 + 8);
                          lVar4 = fn_822AA7E0(*(void **)(iVar14 + iVar7));
                          uVar6 = (uint)((ulonglong)LZCOUNT(iVar12) >> 3) & 4;
                          lVar5 = fn_822AA7E0(*(void **)(uVar6 + iVar7));
                          piVar11 = *(int **)(iVar14 + **(int **)((int)param_1 + 8));
                          piVar3 = *(int **)(**(int **)((int)param_1 + 8) + uVar6);
                          dVar17 = (double)*(float *)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x20);
                          dVar16 = (double)*(float *)(*(int *)(piVar3[4] * 4 + *piVar3) + 0x20);
                          iVar7 = fn_8225F160();
                          fn_824B7EB0((int)pvVar2,*(int *)(iVar7 + 0x14),(int)lVar4,(int)lVar5,
                                      (int)dVar17,(int)dVar16);
                        }
                        iVar7 = fn_8225F160();
                        uVar6 = *(uint *)(iVar7 + 0x14);
                        pvVar8 = (void *)fn_824B8548();
                        iVar7 = 0;
                        goto LAB_82371da8;
                      }
                      piVar11 = *(int **)(**(int **)((int)param_1 + 8) + iVar14);
                      fVar1 = *(float *)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x20);
                      iVar7 = fn_82359AC8(param_1);
                      fn_824B80F8(uVar15,(uchar)iVar7,(int)fVar1);
                      pvVar8 = (void *)fn_824B8548();
                      uVar6 = 0;
                      iVar7 = 0;
                      iVar10 = 1;
                    }
                    fn_824BAF40(pvVar8,pvVar2,uVar6,iVar7,iVar10);
                  }
                }
              }
            }
            piVar11 = *(int **)((int)param_1 + 8);
            uVar13 = uVar13 + 1;
            iVar7 = *piVar11;
          } while (uVar13 < *(uint *)(*(int *)((*(int **)(iVar14 + iVar7))[4] * 4 +
                                              **(int **)(iVar14 + iVar7)) + 8));
        }
        iVar12 = iVar12 + 1;
        iVar14 = iVar14 + 4;
      } while (iVar12 < piVar11[1] - *piVar11 >> 2);
    }
  }
  return;
}
