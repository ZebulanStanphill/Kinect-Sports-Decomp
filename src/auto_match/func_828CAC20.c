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

extern int __Buy___vector_UElement_828C9250__V__allocator_UElement_828C9250___std___std__IAA_NI_Z();
extern void fn_82381BC0();
extern void fn_8265CA20();
extern float fn_8287D550();
extern int fn_8287D5C0();
extern int fn_8287FD98();
extern int fn_828831D8();
extern unsigned int fn_8288A398();
extern __int64 fn_8288B4B8();
extern unsigned int fn_82897BD0();
extern unsigned int fn_828A12E8();
extern int fn_828C9918();
extern int fn_828C9AC8();
extern int fn_828CAAC8();
extern void fn_828EA790();
extern void fn_82F63108();

/* WARNING: Inlined function: __savegprlr_16 */

void fn_828CAC20(longlong param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar7;
  longlong lVar5;
  uint uVar8;
  void *pvVar9;
  char cVar14;
  int *piVar10;
  int *piVar11;
  undefined8 uVar6;
  longlong *plVar12;
  int iVar13;
  longlong *plVar15;
  undefined8 *puVar17;
  uint *puVar18;
  longlong lVar16;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  uint uVar22;
  float fVar23;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  
  uVar7 = fn_828A12E8(param_2);
  lVar5 = fn_8288B4B8((longlong)(int)uVar7);
  iStack_c4 = **(int **)(param_2 + 0x210);
  if ((int *)iStack_c4 != *(int **)(param_2 + 0x210)) {
    do {
      uVar7 = *(uint *)(iStack_c4 + 0x10);
      uStack_d0 = uVar7;
      uVar8 = fn_82897BD0(uVar7);
      pvVar9 = (void *)fn_8287FD98();
      uVar8 = fn_8287D5C0(pvVar9,uVar8);
      if ((uVar8 & 0xff) != 0) {
        iVar13 = (int)param_1;
        if (*(int *)(iVar13 + 0x38) != 0) {
          if (*(int *)(iVar13 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
            fn_82F63108();
          }
          cVar14 = (**(code **)(**(int **)(iVar13 + 0x38) + 4))
                             (*(int **)(iVar13 + 0x38),param_2,uVar7);
          if (cVar14 == '\0') goto LAB_828caf28;
        }
        fn_828C9918(&iStack_cc,(void *)(iVar13 + 8));
        if (iStack_cc == *(int *)(iVar13 + 0xc)) {
          fn_828CAAC8(param_1,uVar7);
          piVar10 = (int *)fn_828C9918(auStack_b0,(void *)(iVar13 + 8));
          iStack_cc = *piVar10;
        }
        iVar3 = iStack_cc;
        iStack_a0 = 0;
        iStack_9c = 0;
        iVar20 = iStack_cc + 0x18;
        uStack_98 = 0;
        iVar13 = (int)lVar5;
        uVar8 = *(uint *)(iVar13 + 8);
        cVar14 = __Buy___vector_UElement_828C9250__V__allocator_UElement_828C9250___std___std__IAA_NI_Z
                           (&iStack_a0,uVar8);
        iVar4 = iStack_a0;
        iVar19 = iStack_9c;
        if (cVar14 != '\0') {
          if (uVar8 != 0) {
            puVar17 = (undefined8 *)(iStack_a0 + -8);
            uVar22 = uVar8;
            do {
              puVar17 = puVar17 + 1;
              *puVar17 = 0;
              uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
          }
          iVar19 = uVar8 * 8 + iStack_a0;
        }
        iStack_c8 = **(int **)(iVar13 + 4);
        if ((int *)iStack_c8 != *(int **)(iVar13 + 4)) {
          plVar15 = (longlong *)(iStack_a0 + -8);
          do {
            uVar21 = 0;
            piVar10 = *(int **)(iStack_c8 + 0x10);
            uStack_d0 = 0;
            piVar1 = (int *)**(int **)(iVar3 + 0x28);
            uStack_b8 = CONCAT44(piVar10,(*((unsigned int *)(&(uStack_b8)) + 1)));
            if (piVar1 != *(int **)(iVar3 + 0x28)) {
              do {
                piVar2 = (int *)piVar1[2];
                piVar11 = (int *)fn_8288A398();
                uVar6 = (**(code **)(*piVar11 + 4))();
                (**(code **)(*piVar10 + 0x28))(piVar10,uVar6);
                (**(code **)(*piVar2 + 4))(&uStack_c0,piVar2,uVar6);
                uStack_bc = uStack_c0;
                puVar18 = &uStack_bc;
                if (uStack_c0 <= uVar21) {
                  puVar18 = &uStack_d0;
                }
                uStack_d0 = *puVar18;
                uVar21 = (ulonglong)uStack_d0;
                piVar1 = (int *)*piVar1;
              } while (piVar1 != (int *)*(int *)(iVar3 + 0x28));
            }
            plVar12 = (longlong *)fn_828831D8(iVar20,&uStack_b8);
            lVar16 = *plVar12;
            *plVar12 = uVar21 + lVar16;
            plVar15 = plVar15 + 1;
            *plVar15 = uVar21 + lVar16;
            fn_828EA790(&iStack_c8);
          } while (iStack_c8 != *(int *)(iVar13 + 4));
        }
        fn_828C9AC8(iVar4,iVar19,iVar19 - iVar4 >> 3);
        uVar7 = fn_82897BD0(uVar7);
        iVar13 = fn_8287FD98();
        fVar23 = fn_8287D550(iVar13,uVar7);
        uStack_b8 = (longlong)(fVar23 * 2.0);
        if ((*((unsigned int *)(&(uStack_b8)) + 1)) < uVar8) {
          plVar15 = (longlong *)((uVar8 - (*((unsigned int *)(&(uStack_b8)) + 1))) * 8 + iVar4);
          uVar7 = 0;
          lVar16 = *plVar15;
          *(undefined4 *)(iVar3 + 0x40) = 0;
          *(longlong *)(iVar3 + 0x38) = lVar16;
          if ((*((unsigned int *)(&(uStack_b8)) + 1)) != 0) {
            do {
              if (*plVar15 != lVar16) break;
              uVar7 = uVar7 + 1;
              plVar15 = plVar15 + 1;
              *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
            } while (uVar7 < (*((unsigned int *)(&(uStack_b8)) + 1)));
          }
        }
        else {
          *(uint *)(iVar3 + 0x40) = uVar8;
          *(undefined8 *)(iVar3 + 0x38) = 0;
        }
        if (iVar4 != 0) {
          fn_8265CA20(iVar4);
        }
        iStack_a0 = 0;
        iStack_9c = 0;
        uStack_98 = 0;
      }
LAB_828caf28:
      fn_82381BC0(&iStack_c4);
    } while (iStack_c4 != *(int *)(param_2 + 0x210));
  }
  return;
}
