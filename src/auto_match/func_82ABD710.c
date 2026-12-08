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

extern void fn_82631400();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_82ABD710(void *param_1,undefined8 param_2,uint param_3,code *param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  ushort uVar10;
  int iVar9;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  ulonglong uVar19;
  int iVar20;
  uint uStack00000024;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint *apuStack_b0 [6];
  
  uStack00000024 = param_3;
  fn_82631400(param_1,apuStack_b0);
  if ((((apuStack_b0[0] == (uint *)0x0) || (apuStack_b0[0][4] == 0)) ||
      (iVar11 = apuStack_b0[0][4] + (int)apuStack_b0[0], iVar11 == 0)) ||
     (iVar15 = iVar11 + 4, iVar15 == 0)) {
    uVar7 = 1;
  }
  else {
    uVar2 = *apuStack_b0[0];
    uVar3 = *(uint *)(iVar11 + 0x10);
    uVar14 = 0;
    piVar18 = (int *)(*(int *)(iVar11 + 0x14) + iVar15);
    if (uVar3 != 0) {
      uVar6 = param_3 & 1;
      uVar5 = param_3 & 1;
      do {
        iVar11 = *piVar18;
        sVar1 = *(short *)(piVar18 + 1);
        uVar10 = *(ushort *)((int)piVar18 + 6);
        uVar12 = (ulonglong)*(ushort *)(piVar18 + 2);
        if (((uVar2 & 1) == 0) && ((param_3 & 0x10) != 0)) {
          if (sVar1 == 0) {
            uVar10 = uVar10 ^ 0x80;
          }
          if (sVar1 == 1) {
            uVar10 = uVar10 ^ 0x10;
          }
        }
        if (uVar6 == 0) {
          uVar7 = (*param_4)(param_2,iVar11 + iVar15,uVar12,sVar1,uVar10,0);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
        }
        else if (uVar5 == 1) {
          iVar4 = piVar18[4];
          uStack_c0 = 0;
          uStack_bc = 0;
          uStack_b8 = 0;
          uVar19 = 0;
          uStack_b4 = 0;
          iVar16 = (-(uint)(sVar1 != 0) & 3) + 1;
          if (uVar12 != 0) {
            iVar17 = 0;
            do {
              if (iVar4 == 0) {
                puVar8 = (undefined4 *)0x0;
              }
              else {
                iVar13 = 0;
                if (iVar16 != 0) {
                  puVar8 = &uStack_c4;
                  iVar20 = iVar16;
                  do {
                    iVar9 = iVar17 + iVar13;
                    iVar13 = iVar13 + 1;
                    puVar8 = puVar8 + 1;
                    *puVar8 = *(undefined4 *)(iVar9 * 4 + iVar4 + iVar15);
                    iVar20 = iVar20 + -1;
                  } while (iVar20 != 0);
                }
                puVar8 = &uStack_c0;
              }
              uVar7 = (*param_4)(param_2,iVar11 + iVar15,uVar19,sVar1,uVar10,puVar8);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              uVar19 = uVar19 + 1;
              iVar17 = iVar17 + iVar16;
              param_3 = uStack00000024;
            } while ((uVar19 & 0xffffffff) < uVar12);
          }
        }
        uVar14 = uVar14 + 1;
        piVar18 = piVar18 + 5;
      } while (uVar14 < uVar3);
    }
    uVar7 = 0;
  }
  return uVar7;
}
