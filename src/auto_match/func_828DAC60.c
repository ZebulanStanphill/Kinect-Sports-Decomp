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

extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern void fn_8265C9E0();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern void fn_828A0E20();
extern unsigned char fn_828ACCE8();
extern void fn_828AECC0();
extern int fn_828BE158();
extern unsigned int * fn_828C8008();
extern void fn_828D2DB8();
extern __int64 fn_828D2EE0();
extern void fn_828D2F28();
extern unsigned char fn_828D3188();
extern unsigned char fn_828D31A8();
extern unsigned int fn_828EDED8();
extern unsigned int fn_82A4AAA8();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_828DAC60(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  uchar uVar13;
  ulonglong uVar7;
  uint *puVar9;
  longlong lVar8;
  void *pvVar10;
  uint uVar11;
  void *pvVar12;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iStack_80;
  int iStack_7c;
  
  uVar13 = fn_828ACCE8(*(int *)((int)param_1 + 8));
  if (uVar13 != '\0') {
    uVar7 = fn_828D2EE0(param_1);
    bVar4 = false;
    if (uVar7 < 0x2711) goto LAB_828dac9c;
  }
  bVar4 = true;
LAB_828dac9c:
  if (!bVar4) {
    uVar13 = fn_828D3188((int)param_1);
    if (uVar13 == '\0') {
      return;
    }
    fn_82BA02A8();
    uVar13 = fn_828D31A8((int)param_1);
    if (uVar13 != '\0') {
      bVar4 = false;
      puVar9 = (uint *)fn_828EDED8(*(int *)(*(int *)((int)param_1 + 8) + 0x8c));
      piVar1 = *(int **)(*(int *)((int)param_1 + 8) + 0x200);
      iStack_7c = *piVar1;
      if ((int *)iStack_7c != piVar1) {
        do {
          piVar1 = *(int **)(iStack_7c + 0x10);
          fn_82381BC0(&iStack_7c);
          bVar6 = true;
          iStack_80 = *(int *)piVar1[0x16];
          if ((int *)iStack_80 != (int *)piVar1[0x16]) {
            do {
              bVar5 = 0;
              piVar2 = *(int **)(iStack_80 + 0xc);
              uVar11 = 0;
              if (*puVar9 != 0) {
                iVar14 = 0;
                do {
                  uVar15 = 0;
                  iVar17 = iVar14 + puVar9[1];
                  if (*(int *)(iVar17 + 0xc) != 0) {
                    iVar16 = 0;
                    do {
                      iVar3 = *(int *)(iVar17 + 0x10);
                      lVar8 = (**(code **)(*piVar2 + 0x48))(piVar2);
                      if (*(longlong *)(iVar16 + iVar3) == lVar8) {
                        bVar5 = 1;
                      }
                      uVar15 = uVar15 + 1;
                      iVar16 = iVar16 + 8;
                    } while (uVar15 < *(uint *)(iVar17 + 0xc));
                  }
                  uVar11 = uVar11 + 1;
                  iVar14 = iVar14 + 0x18;
                } while (uVar11 < *puVar9);
              }
              bVar6 = (bool)(bVar5 & bVar6);
              fn_828A0E20(&iStack_80);
            } while (iStack_80 != piVar1[0x16]);
          }
          if (!bVar6) {
            bVar4 = true;
            pvVar10 = (void *)(**(code **)(*piVar1 + 0xc))(piVar1);
            if (pvVar10 == (void *)0x0) goto LAB_828dacdc;
            uVar11 = fn_82A4AAA8((int)pvVar10);
            if (uVar11 != 2) {
              piVar1 = *(int **)(*(int *)((int)param_1 + 8) + 0x230);
              iStack_80 = *piVar1;
              if ((int *)iStack_80 != piVar1) {
                do {
                  uVar7 = 0x90;
                  iVar14 = *(int *)(iStack_80 + 0x10);
                  fn_8265C9E0(0x90);
                  if ((uVar7 & 0xffffffff) == 0) {
                    pvVar12 = (void *)0x0;
                  }
                  else {
                    uVar11 = fn_823AA970((int)pvVar10);
                    pvVar12 = fn_828C8008((void *)uVar7,3,uVar11,0x10);
                  }
                  fn_82886518(pvVar12,-1,-1);
                  uVar11 = fn_82897BD0(iVar14);
                  fn_828BE158(*(undefined4 *)((int)param_1 + 8),pvVar12,uVar11,0);
                  fn_82381BC0(&iStack_80);
                } while (iStack_80 != *(int *)(*(int *)((int)param_1 + 8) + 0x230));
              }
              fn_828AECC0(pvVar10,2);
            }
          }
        } while (iStack_7c != *(int *)(*(int *)((int)param_1 + 8) + 0x200));
      }
      uVar11 = 7;
      if (!bVar4) {
        uVar11 = 8;
      }
      fn_828D2DB8(param_1,uVar11);
      return;
    }
  }
LAB_828dacdc:
  fn_828D2F28(param_1);
  return;
}
