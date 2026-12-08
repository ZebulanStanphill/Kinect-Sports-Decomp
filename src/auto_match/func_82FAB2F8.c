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

extern int fn_82FA5190();
extern void fn_82FA9208();
extern int fn_82FA9A38();
extern int fn_82FAA780();
extern int fn_82FAAA00();
extern int fn_82FAAA98();
extern void fn_82FAAF20();
extern void fn_82FABB28();
extern unsigned int fn_82FAD0A8();
extern void fn_82FAFC28();
extern unsigned int lbl_8217D040;
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_16 */

void fn_82FAB2F8(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  ulonglong uVar5;
  int iVar9;
  void *pvVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  void *in_stack_fffffed8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int aiStack_b0 [2];
  void *pvStack_a8;
  undefined **ppuStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  
  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x18))();
  if ((piVar6 != (int *)0x0) &&
     (piStack_b8 = piVar6, piVar7 = (int *)fn_82FAD0A8((int)piVar6), piVar7 != (int *)0x0)) {
    bVar3 = false;
    piStack_c0 = piStack_b8;
    piStack_b4 = piVar7;
    piStack_bc = piVar7;
    piStack_bc = (int *)(**(code **)(*piVar7 + 0xc))
                                  (piVar7,*(undefined4 *)(param_1 + 8),&piStack_c0,&iStack_d0);
    iVar9 = iStack_d0;
    iVar13 = 0;
    if (param_3 != '\0') {
      if (piStack_bc == (int *)0x0) {
        return;
      }
      piStack_b8 = piStack_c0;
      piStack_b4 = piStack_bc;
      piStack_bc = (int *)(**(code **)(*piStack_bc + 0xc))
                                    (piStack_bc,*(undefined4 *)(param_1 + 8),&piStack_c0,&iStack_d0)
      ;
      bVar3 = true;
      iVar13 = iVar9;
      piVar7 = piStack_b4;
      piVar6 = piStack_b8;
    }
    iVar9 = 2;
    do {
      if (piVar7[0x10] == 0) {
        piVar8 = (int *)(**(code **)(*piVar6 + 8))(piVar6);
        pvVar10 = (void *)(**(code **)(*piVar8 + 0x20))();
        if (pvVar10 == (void *)0x0) {
          pvVar10 = (void *)(**(code **)(*(int *)piVar8[3] + 0x20))();
        }
      }
      else {
        pvVar10 = *(void **)(piVar7[0x10] + 0x60);
      }
      ppuStack_a0 = &lbl_8217D040;
      piStack_9c = (int *)0x0;
      piStack_98 = (int *)0x0;
      uStack_94 = 0;
      fn_82FAFC28(pvVar10,&ppuStack_a0);
      for (piVar8 = piStack_9c; piVar12 = (int *)0x0, piVar8 != piStack_98; piVar8 = piVar8 + 5) {
        if (*piVar8 == param_2) {
          for (puVar1 = *(undefined4 **)(param_1 + 0x2c); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            if ((puVar1[1] == *piVar8) && (0 < (int)puVar1[3])) {
              bVar2 = false;
              goto LAB_82fab4a8;
            }
          }
          bVar2 = true;
LAB_82fab4a8:
          if (bVar2) {
            uVar5 = fn_82FAAA00(param_1,piVar8[1],&iStack_cc);
            iVar11 = iStack_cc;
            if (((uVar5 & 0xffffffff) == 0) && (piVar8[1] != 0)) goto LAB_82fab5b4;
            iVar9 = fn_82FA9A38(piVar7,*(int *)(param_1 + 8),(int)piVar6,iStack_cc - iVar13,0,
                                piVar8[2],'\0','\0',in_stack_fffffed8);
            iVar4 = iStack_c8;
            piVar12 = piVar8;
            if (iVar9 == 1) {
              pvVar10 = (void *)fn_82FAAA98(param_1,piVar8,uVar5,iVar11,!bVar3);
              if (pvVar10 == (void *)0x0) {
LAB_82fab598:
                iVar11 = 2;
              }
              else {
                aiStack_b0[0] = iVar4 - iVar11;
                aiStack_b0[1] = 0;
                pvStack_a8 = pvVar10;
                iVar11 = fn_82FAA780(piVar7,aiStack_b0);
                if (iVar11 != 1) {
                  fn_82FAAF20(param_1,pvVar10);
                  goto LAB_82fab598;
                }
                iVar11 = 1;
              }
              if ((uVar5 & 0xffffffff) != 0) {
                fn_82FA9208((void *)uVar5);
              }
              if (iVar11 != 1) {
LAB_82fab5b4:
                fn_82FABB28((int)&ppuStack_a0);
                return;
              }
            }
            else {
              if ((uVar5 & 0xffffffff) != 0) {
                fn_82FA9208((void *)uVar5);
              }
              iVar11 = iStack_d0;
              if (((piStack_bc == (int *)0x0) || (piVar8[4] != 1)) || (bVar3)) {
                iVar9 = 1;
              }
              else {
                piStack_b4 = piStack_bc;
                piStack_b8 = piStack_c0;
                piStack_bc = (int *)(**(code **)(*piStack_bc + 0xc))
                                              (piStack_bc,*(undefined4 *)(param_1 + 8),&piStack_c0,
                                               &iStack_d0);
                bVar3 = true;
                iVar13 = iVar11;
                piVar7 = piStack_b4;
                piVar6 = piStack_b8;
              }
            }
            break;
          }
        }
      }
      if (piStack_9c != (int *)0x0) {
        piStack_98 = piStack_9c;
        fn_82FA5190(lbl_831BC768,piStack_9c);
        piStack_9c = (int *)0x0;
        piStack_98 = (int *)0x0;
        uStack_94 = 0;
      }
      ppuStack_a0 = &lbl_8217D040;
    } while ((iVar9 != 1) && (piVar12 != (int *)0x0));
  }
  return;
}
