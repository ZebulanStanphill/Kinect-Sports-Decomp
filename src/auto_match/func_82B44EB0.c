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

extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABE250();
extern int fn_82ABE9F0();
extern void fn_82ACBB48();
extern void fn_82AD6090();
extern void fn_82AEFC28();
extern int fn_82B43B90();
extern int fn_82B44C38();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82B44EB0(void *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  uint *puVar8;
  undefined4 uVar11;
  longlong lVar9;
  int iVar12;
  longlong lVar10;
  uint *puVar13;
  int **ppiVar14;
  ulonglong uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  int *apiStack_60 [4];
  
  uVar15 = 0;
  for (uVar1 = *(uint *)((int)param_1 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
    uVar15 = uVar15 + 1;
  }
  uVar11 = fn_82ABE9F0(param_1,(uVar15 & 0x3fffffff) << 2,0);
  uVar1 = *(uint *)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0x60) = uVar11;
  uVar19 = 1;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    uVar17 = 4;
    uVar19 = 1;
    do {
      if (0x1ffffc < uVar17) {
        fn_82AA66A8(param_1,0xdc9);
        return;
      }
      *(undefined4 *)(uVar1 + 0x54) = 1;
      *(uint *)(uVar1 + 0x30) = uVar19 & 0x7ffff | *(uint *)(uVar1 + 0x30) & 0xfff80000;
      fn_82ACBB48((void *)(uVar1 + 0x54),(int)uVar15 + 1);
      iVar16 = *(int *)((int)param_1 + 0x60) + uVar17;
      uVar19 = uVar19 + 1;
      uVar17 = uVar17 + 4;
      *(uint *)(iVar16 + -4) = uVar1;
      uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4);
    } while (((uVar1 & 1) == 0) && (uVar1 != 0));
  }
  *(uint *)((int)param_1 + 0x5c) = uVar19;
  *(uint *)((int)param_1 + 0x2c) = *(uint *)((int)param_1 + 0x2c) | 0x40000;
  fn_82B43B90(param_1,uVar15);
  if (1 < (uVar15 & 0xffffffff)) {
    fn_82B44C38(param_1,uVar15);
  }
  if ((*(uint *)((int)param_1 + 0x28) & 0x400) != 0) {
    fn_82AEFC28(apiStack_60,(int)uVar15 + 1,-0x7d50f818,param_1);
    lVar9 = fn_82ABE250(param_1,8,6);
    puVar8 = (uint *)lVar9;
    puVar4 = puVar8 + 1;
    puVar8[1] = (uint)puVar8 | 1;
    *puVar8 = (uint)puVar4 | 1;
    uVar1 = *(uint *)((int)param_1 + 4);
    if (((uVar1 & 1) == 0) && (piVar18 = apiStack_60[0], uVar1 != 0)) {
LAB_82b45018:
      if ((*(uint *)(uVar1 + 0x30) >> 0x13 & 1) != 0) {
        if ((~(uint)piVar18 & 1) == 0) {
          piVar18 = (int *)0x1;
          apiStack_60[0] = (int *)0x1;
        }
        else {
          memset(piVar18 + 1,0,*piVar18 << 2);
        }
        iVar16 = *(int *)((int)param_1 + 0x6c) + 1;
        *(int *)((int)param_1 + 0x6c) = iVar16;
        *(int *)(uVar1 + 0x2c) = iVar16;
        do {
          for (uVar19 = *(uint *)((int)param_1 + 4); ((uVar19 & 1) == 0 && (uVar19 != 0));
              uVar19 = *(uint *)((uVar19 & 0xfffffffe) + 4)) {
            uVar15 = (ulonglong)*(uint *)(uVar1 + 0x30) & 0x7ffff;
            if (((*(uint *)(((int)(uVar15 >> 5) + 1) * 4 + *(int *)(uVar19 + 0x28)) &
                 1 << ((uint)uVar15 & 0x1f)) != 0) &&
               (((*(uint *)(uVar19 + 0x24) & 1) == 0 &&
                (uVar17 = *(uint *)(uVar19 + 0x20) & 0xfffffffe, uVar17 != 0x28)))) {
              uVar2 = *(uint *)(uVar17 - 0x20) >> 7 & 0x7f;
              if ((uVar2 == 0x56) || (bVar7 = false, uVar2 == 0x57)) {
                bVar7 = true;
              }
              if (bVar7) {
                uVar2 = *(uint *)(uVar17 - 0x20);
                iVar12 = fn_82ABDD90((int)param_1,uVar2 >> 7 & 0x7f,uVar2 >> 0x13 & 7,
                                     uVar2 >> 0xe & 7);
                ppiVar14 = (int **)(piVar18 + 1);
                iVar12 = *(int *)(iVar12 + (uVar17 - 0x38));
                if ((~(uint)piVar18 & 1) == 0) {
                  ppiVar14 = apiStack_60;
                }
                uVar15 = ((ulonglong)*(uint *)(iVar12 + 0x30) & 0x7ffff) + 1;
                uVar17 = (uint)(uVar15 >> 3) & 0x1ffffffc;
                *(uint *)(uVar17 + (int)ppiVar14) =
                     1 << ((uint)uVar15 & 0x1f) | *(uint *)(uVar17 + (int)ppiVar14);
                piVar18 = apiStack_60[0];
                if (*(int *)(iVar12 + 0x2c) != iVar16) {
                  *(int *)(iVar12 + 0x2c) = iVar16;
                  if ((*puVar4 & 1) == 0) {
                    lVar10 = ((ulonglong)*puVar8 & 0xfffffffe) - 4;
                    if ((lVar10 == 0) ||
                       (iVar3 = (int)((ulonglong)*puVar8 & 0xfffffffe),
                       *(uint *)(iVar3 + 8) < *(int *)(iVar3 + 4) + 1U)) goto LAB_82b4518c;
                  }
                  else {
LAB_82b4518c:
                    lVar10 = lVar9;
                    fn_82AD6090(puVar8,1);
                  }
                  iVar5 = (int)lVar10;
                  iVar3 = *(int *)(iVar5 + 8);
                  *(int *)(iVar5 + 8) = iVar3 + 1;
                  *(int *)((iVar3 + 4) * 4 + iVar5) = iVar12;
                  piVar18 = apiStack_60[0];
                }
              }
            }
          }
          if (((*puVar4 & 1) != 0) || (*puVar4 == 0)) goto LAB_82b4523c;
          puVar6 = (uint *)(*puVar8 & 0xfffffffe);
          puVar13 = puVar6 + -1;
          uVar19 = puVar6[1];
          puVar6[1] = (uint)((ulonglong)uVar19 - 1);
          if ((ulonglong)uVar19 - 1 == 0) {
            *(uint *)(*puVar6 & 0xfffffffe) = *puVar13;
            *(uint *)(*puVar13 & 0xfffffffe) = *puVar6;
            fn_82AA6648((uint)puVar8,puVar13,(puVar6[2] + 4) * 4);
          }
        } while( true );
      }
      goto LAB_82b45274;
    }
  }
  return;
LAB_82b4523c:
  ppiVar14 = (int **)(piVar18 + 1);
  if ((~(uint)piVar18 & 1) == 0) {
    ppiVar14 = apiStack_60;
  }
  uVar15 = ((ulonglong)*(uint *)(uVar1 + 0x30) & 0x7ffff) + 1;
  if ((*(uint *)(((uint)(uVar15 >> 3) & 0x1ffffffc) + (int)ppiVar14) >> ((uint)uVar15 & 0x1f) & 1)
      != 0) {
    if ((((*(int **)(uVar1 + 0x74) == (int *)0x0) ||
         (iVar16 = **(int **)(uVar1 + 0x74), iVar16 == 0)) ||
        (iVar16 = *(int *)(iVar16 + 0x14), iVar16 == 0)) ||
       ((*(int *)(iVar16 + 4) != 3 || (*(int *)(iVar16 + 0x10) != 9)))) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined4 *)(iVar16 + 0x18);
    }
    fn_82AA66A8(param_1,0xe1e,uVar11);
    return;
  }
LAB_82b45274:
  uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4);
  if ((uVar1 & 1) != 0) {
    return;
  }
  if (uVar1 == 0) {
    return;
  }
  goto LAB_82b45018;
}
