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

extern void fn_82810240();
extern float fn_82810280();
extern void fn_82810328();
extern void fn_82810B78();
extern unsigned __int64 fn_8305D7D0();
extern void fn_8305F778();
extern int fn_83066810();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

undefined8 fn_8305E888(undefined8 param_1,int param_2,int param_3)

{
  unsigned int stack0x00000000 = 0;

  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar5;
  undefined8 uVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [136];
  
  uVar3 = ZEXT48(&stack0x00000000);
  fn_8305D7D0(param_2,uVar3 - 0xd0);
  fn_8305D7D0(param_3,uVar3 - 0xb0);
  iVar5 = fn_83066810(param_1,uVar3 - 0xd0,param_3);
  if ((iVar5 == 3) && (iVar5 = fn_83066810(param_1,uVar3 - 0xb0,param_2), iVar5 == 3)) {
    iVar5 = 0;
    dVar13 = -3.4028234663852886e+38;
    dVar14 = 3.4028234663852886e+38;
    do {
      iVar11 = param_3;
      iVar6 = param_2;
      if (iVar5 == 0) {
        iVar11 = param_2;
        iVar6 = param_3;
      }
      uVar2 = *(uint *)(iVar11 + 0x30);
      if (0 < (int)uVar2) {
        iVar7 = 0;
        uVar9 = 1;
        do {
          fn_8305F778(*(void **)(iVar11 + 0x28),*(int *)(*(int *)(iVar11 + 0x2c) + iVar7),
                      auStack_150);
          fn_8305F778(*(void **)(iVar11 + 0x28),
                      *(int *)((-(uint)(uVar2 != uVar9) & uVar9) * 4 + *(int *)(iVar11 + 0x2c)),
                      auStack_e0);
          fn_82810328(auStack_e0,auStack_150,auStack_140);
          fn_82810B78(auStack_140,auStack_140);
          fn_82810240(auStack_140,(void *)(iVar11 + 0x34),auStack_130);
          iVar10 = 0;
          dVar15 = dVar13;
          dVar16 = dVar13;
          dVar17 = dVar14;
          dVar18 = dVar14;
          if (0 < *(int *)(iVar11 + 0x30)) {
            iVar8 = 0;
            do {
              fn_8305F778(*(void **)(iVar11 + 0x28),*(int *)(*(int *)(iVar11 + 0x2c) + iVar8),
                          auStack_120);
              fn_82810328(auStack_120,auStack_150,auStack_f0);
              fVar19 = fn_82810280(auStack_130,auStack_f0);
              dVar12 = (double)fVar19;
              if (dVar12 < dVar17) {
                dVar17 = dVar12;
              }
              if (dVar15 < dVar12) {
                dVar15 = dVar12;
              }
              iVar10 = iVar10 + 1;
              iVar8 = iVar8 + 4;
            } while (iVar10 < *(int *)(iVar11 + 0x30));
          }
          iVar10 = 0;
          if (0 < *(int *)(iVar6 + 0x30)) {
            iVar8 = 0;
            do {
              fn_8305F778(*(void **)(iVar6 + 0x28),*(int *)(*(int *)(iVar6 + 0x2c) + iVar8),
                          auStack_110);
              fn_82810328(auStack_110,auStack_150,auStack_100);
              fVar19 = fn_82810280(auStack_130,auStack_100);
              dVar12 = (double)fVar19;
              if (dVar12 < dVar18) {
                dVar18 = dVar12;
              }
              if (dVar16 < dVar12) {
                dVar16 = dVar12;
              }
              iVar10 = iVar10 + 1;
              iVar8 = iVar8 + 4;
            } while (iVar10 < *(int *)(iVar6 + 0x30));
          }
          if ((((dVar17 < dVar18) && (dVar18 < dVar15)) || ((dVar17 < dVar16 && (dVar16 < dVar15))))
             || ((dVar18 <= dVar17 && (dVar15 <= dVar16)))) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (!bVar1) goto LAB_8305eb04;
          uVar2 = *(uint *)(iVar11 + 0x30);
          iVar7 = iVar7 + 4;
          bVar1 = (int)uVar9 < (int)uVar2;
          uVar9 = uVar9 + 1;
        } while (bVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    uVar4 = 1;
  }
  else {
LAB_8305eb04:
    uVar4 = 0;
  }
  return uVar4;
}
