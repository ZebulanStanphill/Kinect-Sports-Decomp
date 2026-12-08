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

extern int fn_8258B170();
extern int fn_8258B3F8();
extern int fn_826237C0();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_8258AF18(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar15;
  ulonglong uVar14;
  int iVar16;
  int iVar17;
  longlong lVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  uint uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  uint *puStack_a4;
  
  fn_8258B3F8(param_1 + 8,param_2,param_2 + 0x10,&uStack_b0,&uStack_ac);
  puVar22 = (uint *)(param_2 + 0x20);
  puStack_a4 = puVar22;
  fn_8258B170(param_1,param_2,puVar22,(uint *)(param_2 + 0x24));
  uVar8 = uStack_ac;
  uVar7 = uStack_b0;
  iVar11 = *(int *)(param_1 + 0x24);
  iVar4 = (int)(uStack_b0 << 0xb | uStack_b0 >> 0x15) >> 0x16;
  iVar5 = (int)uStack_b0 >> 0x15;
  iVar17 = (int)(uStack_ac << 0x15 | uStack_ac >> 0xb) >> 0x15;
  iVar6 = (int)(uStack_ac << 0xb | uStack_ac >> 0x15) >> 0x16;
  uVar10 = (int)uStack_ac >> 0x15;
  iVar12 = (int)(uStack_b0 << 0x15 | uStack_b0 >> 0xb) >> 0x15;
  iVar1 = *(int *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar12 <= iVar17) {
    iVar16 = iVar12 * iVar11;
    uStack_b0 = (iVar17 - iVar12) + 1;
    uStack_ac = uVar10;
    iStack_a8 = iVar11;
    do {
      if (iVar4 <= iVar6) {
        lVar18 = ((longlong)iVar6 - (longlong)iVar4) + 1;
        piVar20 = (int *)((iVar2 * iVar4 + iVar16 + iVar5) * 4 + iVar1);
        do {
          if (iVar5 <= (int)uVar10) {
            iVar17 = (uVar10 - iVar5) + 1;
            piVar19 = piVar20;
LAB_8258affc:
            piVar15 = (int *)*piVar19;
            piVar21 = piVar19;
            if (piVar15 != (int *)0x0) {
              iVar12 = *piVar15;
              if (iVar12 == 0) {
                piVar21 = piVar15 + 0x1f;
                piVar15 = (int *)piVar15[0x1f];
                while (piVar15 != (int *)0x0) {
                  iVar12 = *piVar15;
                  piVar21 = piVar15 + 0x1f;
                  if (iVar12 != 0) {
                    iVar13 = 0;
                    piVar21 = piVar15;
                    goto LAB_8258b0c4;
                  }
                  piVar15 = (int *)*piVar21;
                }
                goto LAB_8258b068;
              }
              iVar13 = 0;
              piVar21 = piVar15;
              do {
                piVar21 = piVar21 + 1;
                iVar13 = iVar13 + 1;
                if (*piVar21 == 0) goto LAB_8258b0e4;
              } while (iVar13 < 0x1e);
              goto LAB_8258b0ec;
            }
LAB_8258b068:
            puVar9 = *(undefined4 **)(param_1 + 0x78);
            if (puVar9 == *(undefined4 **)(param_1 + 0x7c)) {
              *(undefined4 *)(param_1 + 0x7c) = 0;
            }
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = (undefined4 *)
                       fn_826237C0(param_1 + 0x4c,*(undefined4 *)(param_1 + 0x40),
                                   *(undefined4 *)(param_1 + 0x48));
            }
            else {
              uVar3 = *puVar9;
              *puVar9 = 0;
              *(undefined4 *)(param_1 + 0x78) = uVar3;
              puVar9 = puVar9 + -1;
              *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
            }
            fn_82A1EFC0(puVar9,0,0x80);
            puVar9[1] = param_2;
            *puVar9 = 0x1d;
            *piVar21 = (int)puVar9;
            uVar10 = uStack_ac;
            iVar11 = iStack_a8;
            goto LAB_8258b130;
          }
LAB_8258b140:
          lVar18 = lVar18 + -1;
          piVar20 = piVar20 + iVar2;
        } while (lVar18 != 0);
      }
      uVar14 = (ulonglong)uStack_b0;
      iVar16 = iVar16 + iVar11;
      uStack_b0 = (uint)(uVar14 - 1);
    } while (uVar14 - 1 != 0);
  }
  *puVar22 = uVar7;
  *(uint *)(param_2 + 0x24) = uVar8;
  return;
  while (iVar13 < 0x1e) {
LAB_8258b0c4:
    piVar21 = piVar21 + 1;
    iVar13 = iVar13 + 1;
    if (*piVar21 == 0) goto LAB_8258b0e4;
  }
LAB_8258b0ec:
  *piVar15 = iVar12 + -1;
LAB_8258b130:
  iVar17 = iVar17 + -1;
  piVar19 = piVar19 + 1;
  puVar22 = puStack_a4;
  if (iVar17 == 0) goto LAB_8258b140;
  goto LAB_8258affc;
LAB_8258b0e4:
  piVar15[iVar13] = param_2;
  goto LAB_8258b0ec;
}
