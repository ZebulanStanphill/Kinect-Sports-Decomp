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

extern int fn_82250A18();
extern int fn_8225F160();
extern int fn_82359AC8();
extern int fn_823CC7A0();
extern int fn_823DAA58();
extern void fn_824B8200();
extern void fn_824B8348();
extern void fn_824B8440();
extern int fn_824B8548();
extern void fn_824BB8C8();
extern unsigned char fn_828EA5F8();
extern unsigned char fn_828EA840();
extern unsigned int lbl_83265988;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_18 */

void fn_823688D0(void *param_1)

{
  char cVar1;
  float fVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  ulonglong uVar11;
  uchar uVar17;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  int iVar16;
  int iVar18;
  longlong lVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  double dVar25;
  double dVar26;
  int aiStack_a0 [2];
  undefined8 uStack_98;
  
  if ((*(int *)((int)param_1 + 0xa0) == 0) || (*(int *)(*(int *)((int)param_1 + 0xa0) + 0x40) != 1))
  {
    lVar23 = 0;
    if (((*(int **)((int)param_1 + 8))[1] - **(int **)((int)param_1 + 8) & 0xfffffffcU) != 0) {
      iVar21 = 0;
      iVar22 = 0;
      dVar26 = 100.0;
      do {
        aiStack_a0[0] = 0;
        aiStack_a0[1] = 0;
        piVar8 = *(int **)(iVar22 + *(int *)((int)param_1 + 0x20));
        piVar20 = (int *)*piVar8;
        uVar14 = piVar8[1] - (int)piVar20 >> 2;
        lVar19 = (longlong)(int)uVar14;
        if (lVar19 != 0) {
          if (1 < uVar14) {
            aiStack_a0[1] = piVar20[1];
          }
          aiStack_a0[0] = *piVar20;
        }
        if (0 < (int)uVar14) {
          piVar20 = aiStack_a0;
          do {
            pvVar3 = *(void **)(*piVar20 + 0x34);
            uVar24 = ZEXT48(pvVar3);
            if (uVar24 != 0) {
              uVar17 = fn_828EA5F8((int)pvVar3);
              if (uVar17 != '\0') {
                uVar17 = fn_828EA840(pvVar3);
                if (*(int *)((int)param_1 + 0x4c0) == 0) {
                  if (lbl_832975B0 == 0) {
                    fn_82250A18();
                  }
                  dVar25 = (double)*(float *)((int)param_1 + 0x480);
                  uVar4 = *(undefined4 *)((int)param_1 + 0x4bc);
                  uVar12 = fn_823CC7A0();
                  fn_823DAA58(dVar25,uVar4,uVar24,lVar23,uVar12);
                  if (uVar17 != '\0') {
                    if (lbl_83265988 == uVar24) {
                      bVar10 = (int)lVar23 == 0;
                      piVar8 = *(int **)(iVar22 + *(int *)((int)param_1 + 0x20));
                      uVar14 = *(uint *)(iVar21 + *(int *)((int)param_1 + 0x4bc) + 0xc);
                      piVar9 = *(int **)((uint)bVar10 * 4 + *(int *)((int)param_1 + 0x20));
                      iVar16 = piVar8[1];
                      iVar18 = *piVar8;
                      iVar5 = piVar9[1];
                      iVar6 = *piVar9;
                      uVar7 = *(uint *)((uint)bVar10 * 0x84 + *(int *)((int)param_1 + 0x4bc) + 0xc);
                      iVar13 = fn_8225F160();
                      fn_824B8200((int)pvVar3,*(uint *)(iVar13 + 0x14),iVar16 - iVar18 >> 2,
                                  iVar5 - iVar6 >> 2,uVar14,uVar7);
                    }
                    uVar14 = fn_823CC7A0();
                    pvVar15 = (void *)fn_824B8548();
                    iVar16 = 0;
LAB_82368bd0:
                    iVar18 = 0;
LAB_82368bd4:
                    fn_824BB8C8(pvVar15,pvVar3,uVar14,iVar16,iVar18);
                  }
                }
                else {
                  cVar1 = *(char *)(*(int *)((int)param_1 + 0x4c0) + 0x148);
                  if (cVar1 == '\x01') {
                    uVar14 = *(uint *)(*(int *)((int)param_1 + 0xe20) + 0x94);
                    fVar2 = *(float *)(*(int *)((int)param_1 + 0xe20) + 0x98);
                    if (*(uint *)(*(int *)((int)pvVar3 + 0x100) + 0x8c4) < uVar14) {
                      *(uint *)(*(int *)((int)pvVar3 + 0x100) + 0x8c4) = uVar14;
                    }
                    uStack_98 = (ulonglong)((double)fVar2 * dVar26);
                    uVar11 = uStack_98;
                    if ((ulonglong)*(uint *)(*(int *)((int)pvVar3 + 0x100) + 0x8c8) <
                        (uStack_98 & 0xffffffff)) {
                      *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8c8) = (*((unsigned int *)(&(uStack_98)) + 1));
                    }
                    *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8cc) =
                         *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8cc) + 1;
                    *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8d0) =
                         (*((unsigned int *)(&(uStack_98)) + 1)) + *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8d0);
                    uStack_98 = uVar11;
                    if (uVar17 != '\0') {
                      uVar14 = *(uint *)(*(int *)((int)param_1 + 0xe20) + 0x94);
                      iVar16 = fn_82359AC8(param_1);
                      fn_824B8440(uVar24,(uchar)iVar16,uVar14);
                      pvVar15 = (void *)fn_824B8548();
                      uVar14 = 0;
                      iVar16 = 0;
                      iVar18 = 1;
                      goto LAB_82368bd4;
                    }
                  }
                  else if (cVar1 == '\x02') {
                    uVar14 = *(uint *)(*(int *)((int)param_1 + 0xe20) + 0x94);
                    fVar2 = *(float *)(*(int *)((int)param_1 + 0xe20) + 0x98);
                    if (*(uint *)(*(int *)((int)pvVar3 + 0x100) + 0x8b8) < uVar14) {
                      *(uint *)(*(int *)((int)pvVar3 + 0x100) + 0x8b8) = uVar14;
                    }
                    *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8bc) =
                         *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8bc) + 1;
                    uStack_98 = (ulonglong)((double)fVar2 * dVar26);
                    uVar11 = uStack_98;
                    *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8c0) =
                         (*((unsigned int *)(&(uStack_98)) + 1)) + *(int *)(*(int *)((int)pvVar3 + 0x100) + 0x8c0);
                    uStack_98 = uVar11;
                    if (uVar17 != '\0') {
                      uVar14 = *(uint *)(*(int *)((int)param_1 + 0xe20) + 0x94);
                      iVar16 = fn_82359AC8(param_1);
                      fn_824B8348(uVar24,(uchar)iVar16,uVar14);
                      pvVar15 = (void *)fn_824B8548();
                      uVar14 = 0;
                      iVar16 = 1;
                      goto LAB_82368bd0;
                    }
                  }
                }
              }
            }
            lVar19 = lVar19 + -1;
            piVar20 = piVar20 + 1;
          } while (lVar19 != 0);
        }
        lVar23 = lVar23 + 1;
        iVar22 = iVar22 + 4;
        iVar21 = iVar21 + 0x84;
      } while ((int)lVar23 < (*(int **)((int)param_1 + 8))[1] - **(int **)((int)param_1 + 8) >> 2);
    }
  }
  return;
}
