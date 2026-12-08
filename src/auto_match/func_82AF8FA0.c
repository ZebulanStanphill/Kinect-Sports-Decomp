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

extern int fn_82ABF768();
extern int fn_82AF4E80();
extern int fn_82B86C90();
extern int fn_82B8C058();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8
fn_82AF8FA0(undefined8 param_1,int param_2,uint *param_3,uint *param_4,undefined8 param_5,
           longlong param_6)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar5;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  double dVar18;
  double dVar19;
  undefined1 auStack_c0 [16];
  double adStack_b0 [6];
  
  uVar1 = param_3[3];
  uVar6 = *(uint *)(param_2 + 8) >> 7 & 0x7f;
  if (((uVar6 != 0) && (uVar6 < 3)) && ((*(uint *)(param_2 + 8) & 1) == 0)) {
    dVar19 = 0.0;
    dVar18 = 0.0;
    if ((uVar6 == 2) && (uVar6 = fn_82ABF768(param_3,0.0), (uVar6 & 0xff) == 0)) {
      dVar19 = 1.0;
    }
    uVar6 = 0;
    piVar17 = (int *)(param_2 + 0x2c);
    piVar16 = (int *)(param_2 + 0x30);
    do {
      puVar2 = (uint *)*piVar17;
      uVar15 = puVar2[3];
      if ((((*param_3 ^ *puVar2) & 0x1f) == 0) &&
         (((uVar15 == uVar1 ||
           (((*(uint *)(param_2 + 8) & 0x3f80) == 0x100 &&
            (uVar7 = fn_82ABF768(param_3,dVar18), (uVar7 & 0xff) != 0)))) &&
          (puVar3 = (uint *)*piVar16, (*puVar3 & 0x1f) == 0)))) {
        uVar7 = puVar3[3];
        uVar8 = fn_82B86C90(uVar7,adStack_b0,auStack_c0);
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar11 = 0;
          uVar13 = *puVar2 >> 0x19 & 7;
          if (uVar13 != 0) {
            uVar14 = 0;
            do {
              uVar4 = (*puVar3 >> 5 & 0xff) >> (uVar14 & 0x3f) & 3;
              if (((1 << uVar4 & uVar8) != 0) && (dVar19 == adStack_b0[uVar4])) {
                uVar10 = (uint)(1 << ((*puVar2 >> 5 & 0xff) >> (uVar14 & 0x3f) & 3)) | uVar10;
              }
              uVar11 = uVar11 + 1;
              uVar14 = uVar14 + 2;
            } while (uVar11 < uVar13);
          }
        }
        if (uVar15 == uVar1) {
          uVar12 = 0;
          uVar8 = 0;
          uVar15 = *param_3 >> 0x19 & 7;
          if (uVar15 != 0) {
            uVar13 = 0;
            do {
              uVar8 = uVar8 + 1;
              uVar11 = uVar13 & 0x3f;
              uVar13 = uVar13 + 2;
              uVar12 = (uint)(1 << ((*param_3 >> 5 & 0xff) >> uVar11 & 3)) | uVar12;
            } while (uVar8 < uVar15);
          }
          uVar12 = uVar12 & ~uVar10;
          uVar10 = ((0x8da691691448U >> (uVar12 & 0x7f)) >> (uVar12 & 0x7f)) >> (uVar12 & 0x7f) &
                   0xffffffff;
        }
        else {
          uVar10 = (ulonglong)(*param_3 >> 0x19);
        }
        uVar10 = uVar10 & 7;
        if (uVar10 == 0) {
LAB_82af9214:
          uVar15 = (uint)(uVar10 << 0x15) & 0x600000 | *param_4 & 0xff9fffff;
          *param_4 = uVar15;
          if ((*(uint *)(uVar7 + 8) & 0x3f80) == 16000) {
LAB_82af9278:
            *param_4 = (uVar6 & 1) << 0x14 | uVar15 & 0xffefffff;
            return 1;
          }
          iVar9 = fn_82B8C058(dVar19,param_1,uVar7);
          if (iVar9 != 4) {
            uVar15 = *param_4;
            goto LAB_82af9278;
          }
        }
        else if (((ulonglong)(*puVar2 >> 0x19) & 7) + uVar10 < 5) {
          for (puVar2 = *(uint **)(param_2 + 4); puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[2])
          {
            uVar15 = puVar2[4];
            if (((uVar15 != 0) && ((*(uint *)(uVar15 + 8) & 0x3f80) == 0x3700)) &&
               ((*puVar2 & 0xe000000) != 0)) goto LAB_82af91e8;
          }
          uVar15 = 0;
LAB_82af91e8:
          if ((uVar15 == 0) ||
             (lVar5 = fn_82AF4E80(param_1,uVar15,param_2,0,0),
             (lVar5 + (uVar10 - param_6) & 0xffffffff) < 5)) goto LAB_82af9214;
        }
      }
      uVar6 = uVar6 + 1;
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + -1;
    } while (uVar6 < 2);
  }
  return 0;
}
