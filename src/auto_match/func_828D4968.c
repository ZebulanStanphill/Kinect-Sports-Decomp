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

extern void fn_82248B90();
extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern int fn_825089A0();
extern int fn_8287C2C0();
extern void fn_8288BD68();
extern unsigned char fn_8288D868();
extern int fn_8288DD10();
extern int fn_8288DD48();
extern int fn_8288DDA0();
extern int fn_8288F948();
extern int fn_8288F9A0();
extern int fn_82893F40();
extern int fn_8289F0B8();
extern unsigned int fn_828A12E8();
extern unsigned char fn_828AECA0();
extern __int64 fn_828AEF00();

/* WARNING: Inlined function: __savegprlr_20 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_828D4968(undefined8 param_1,int *param_2)

{
  int iVar1;
  char cVar13;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  longlong lVar2;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uchar uVar14;
  ulonglong uVar3;
  int *piVar12;
  ulonglong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  float fStack_c4;
  ulonglong uStack_c0;
  ulonglong uStack_b8;
  char acStack_b0 [8];
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  ulonglong uStack_98;
  
  cVar13 = (**(code **)(*param_2 + 0x18))(param_2);
  if (cVar13 != '\0') {
    pvVar4 = (void *)fn_828A12E8((int)param_2);
    uVar5 = fn_8289F0B8(param_2);
    piVar6 = (int *)fn_825089A0();
    lVar2 = (**(code **)(*piVar6 + 0xc))();
    if (uVar5 != 0) {
      uVar7 = fn_828A12E8((int)param_2);
      iVar8 = **(int **)(uVar7 + 0x98);
      iStack_c8 = iVar8;
      uVar7 = fn_828A12E8((int)param_2);
      if (iVar8 != *(int *)(uVar7 + 0x98)) {
        dVar18 = 1.5;
        dVar19 = 0.0;
        do {
          uVar7 = *(uint *)(iVar8 + 0xc);
          iVar8 = fn_8288DD10((int)pvVar4,uVar7);
          if (*(char *)(iVar8 + 0x38) != '\0') {
            uVar9 = fn_8288DD48(pvVar4,uVar7);
            uVar10 = fn_8288DDA0(pvVar4,uVar7);
            uStack_c0 = (ulonglong)uVar5;
            uStack_b8 = (ulonglong)uVar9;
            iVar8 = fn_8287C2C0((float)uStack_b8 / (float)uStack_c0);
            if (iVar8 + 2U <= uVar10) {
              uVar9 = fn_828A12E8((int)param_2);
              iVar8 = fn_8288F9A0(uVar9,uVar7);
              piVar6 = (int *)0x0;
              iStack_d0 = **(int **)(iVar8 + 4);
              dVar20 = dVar19;
              if ((int *)iStack_d0 != *(int **)(iVar8 + 4)) {
                do {
                  piVar12 = *(int **)(iStack_d0 + 0x14);
                  (**(code **)(*piVar12 + 0x20))(acStack_b0,piVar12);
                  if (acStack_b0[0] != '\0') {
                    (**(code **)(*piVar12 + 0x2c))(&fStack_c4,piVar12);
                    dVar16 = (double)fStack_c4;
                    if (((dVar20 < dVar16) && (dVar19 < dVar16)) &&
                       (5000 < (ulonglong)(lVar2 - *(longlong *)(piVar12 + 0x18)))) {
                      dVar20 = dVar16;
                      piVar6 = piVar12;
                    }
                  }
                  fn_82248B90(&iStack_d0);
                } while (iStack_d0 != *(int *)(iVar8 + 4));
                if (piVar6 != (int *)0x0) {
                  iVar8 = 0;
                  dVar20 = dVar19;
                  uVar9 = fn_828A12E8((int)param_2);
                  iVar11 = fn_8288F948(uVar9,uVar7);
                  iStack_cc = *(int *)param_2[0x84];
                  if ((int *)iStack_cc != (int *)param_2[0x84]) {
                    do {
                      iVar1 = *(int *)(iStack_cc + 0x10);
                      uVar14 = fn_828AECA0(iVar1);
                      if (uVar14 == '\0') {
                        uVar3 = 0;
                      }
                      else {
                        uVar3 = fn_828AEF00(iVar1);
                      }
                      uVar15 = 0;
                      piVar12 = (int *)fn_825089A0();
                      dVar17 = (double)*(float *)(iVar1 + 0x8c);
                      dVar16 = (double)(**(code **)(*piVar12 + 8))();
                      if (((uVar3 & 0xffffffff) != 0) && (10.0 < (float)(dVar16 - dVar17))) {
                        iStack_d0 = **(int **)(iVar11 + 4);
                        if ((int *)iStack_d0 != *(int **)(iVar11 + 4)) {
                          do {
                            uVar7 = fn_823AA970(*(int *)(*(int *)(*(int *)(iStack_d0 + 0x14) + 0x34)
                                                        + 0x38));
                            uVar9 = fn_823AA970(iVar1);
                            if (uVar7 == uVar9) {
                              uVar15 = uVar15 + 1;
                            }
                            fn_82248B90(&iStack_d0);
                          } while (iStack_d0 != *(int *)(iVar11 + 4));
                        }
                        uStack_a8 = uVar15 & 0xffffffff;
                        uVar3 = uVar3 & 0xffffffff;
                        if ((double)uStack_a8 == dVar19) {
                          dVar16 = (double)uVar3 * dVar18;
                          uStack_98 = uVar3;
                        }
                        else {
                          dVar16 = (double)uVar3 / (double)uStack_a8;
                          uStack_a0 = uVar3;
                        }
                        if (dVar20 < (double)(float)dVar16) {
                          dVar20 = (double)(float)dVar16;
                          iVar8 = iVar1;
                        }
                      }
                      fn_82381BC0(&iStack_cc);
                    } while (iStack_cc != param_2[0x84]);
                    if ((iVar8 != 0) && (uVar14 = fn_8288D868(piVar6), uVar14 != '\0')) {
                      fn_82893F40(piVar6,iVar8,0);
                    }
                  }
                }
              }
            }
          }
          fn_8288BD68(&iStack_c8);
          uVar7 = fn_828A12E8((int)param_2);
          iVar8 = iStack_c8;
        } while (iStack_c8 != *(int *)(uVar7 + 0x98));
      }
    }
  }
  return;
}
