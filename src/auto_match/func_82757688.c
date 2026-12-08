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

extern void fn_8268CC00();
extern double fn_8268CEB0();
extern void fn_8268CF60();
extern int fn_8268D280();
extern float fn_82755588();
extern void fn_827555D8();
extern int fn_82755AE0();
extern void fn_82756488();
extern int fn_82756F70();
extern int fn_82F64318();
extern int fn_82F643F8();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

void fn_82757688(int *param_1,int *param_2,ulonglong param_3,ulonglong param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  ushort *puVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  int iVar8;
  ulonglong uVar7;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  int iStack_170;
  int iStack_16c;
  float fStack_168;
  int iStack_164;
  int iStack_160;
  float fStack_15c;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  longlong lStack_128;
  longlong lStack_120;
  longlong lStack_118;
  ushort *puStack_110;
  ushort *puStack_10c;
  int iStack_d0;
  int iStack_c4;
  
  if (param_2 != (int *)0x0) {
    uVar6 = (ulonglong)(uint)param_1[1];
    uVar12 = 0;
    if (uVar6 != 0) {
      iVar10 = 0;
      dVar21 = 0.0;
      do {
        uVar11 = 0;
        iVar13 = 0;
        iVar1 = *(int *)(iVar10 + *param_1);
        dVar19 = (double)(float)((double)(*(float *)(iVar1 + 0x48) + *(float *)(iVar1 + 0x44)) *
                                 dVar21 + (double)*(float *)(iVar1 + 0x4c));
        dVar18 = (double)(float)((double)(*(float *)(iVar1 + 0x54) + *(float *)(iVar1 + 0x50)) *
                                 dVar21 + (double)*(float *)(iVar1 + 0x58));
        dVar22 = dVar21;
        while( true ) {
          if (((iVar1 == -0x6c) || (*(uint *)(iVar1 + 0x70) <= uVar11)) ||
             (bVar3 = false, (int)uVar11 < 0)) {
            bVar3 = true;
          }
          if (bVar3) break;
          iVar14 = 0;
          piVar2 = *(int **)(iVar13 + *(int *)(iVar1 + 0x6c));
          lStack_118 = (longlong)piVar2[3];
          if ((double)lStack_118 < dVar21) {
            dVar21 = (double)lStack_118;
          }
          if (*piVar2 < 0) {
            iVar8 = (int)*(char *)((int)piVar2 + 0x1d);
          }
          else {
            iVar8 = (int)*(short *)(piVar2 + 10);
          }
          lStack_120 = (longlong)(iVar8 + piVar2[4]);
          dVar20 = (double)lStack_120;
          fn_82756F70((int)&puStack_110,piVar2);
          if (iStack_c4 == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = *(int *)(iStack_c4 + 0x14);
          }
          param_2[0xc] = *(int *)(iVar8 + 0xc);
          param_2[0xf] = iStack_d0;
          while( true ) {
            puVar4 = puStack_110;
            if ((puStack_110 == (ushort *)0x0) || (bVar3 = false, puStack_10c <= puStack_110)) {
              bVar3 = true;
            }
            if (bVar3) break;
            if (((param_3 & 0xffffffff) <= (uVar12 & 0xffffffff)) &&
               ((uVar12 & 0xffffffff) < (param_4 & 0xffffffff))) {
              param_2[0xd] = iVar14;
              fVar23 = fn_82755588(puStack_110);
              param_2[0xe] = (int)fVar23;
              fn_8268CC00(&iStack_170);
              dVar15 = fn_8268CEB0((void *)(iVar1 + 0x44));
              dVar17 = (double)(float)dVar15;
              dVar15 = (double)fn_82F643F8(dVar17);
              dVar16 = (double)(float)dVar15;
              dVar15 = (double)fn_82F64318(dVar17);
              fStack_134 = (float)dVar15;
              fStack_140 = (float)dVar16;
              fStack_138 = (float)dVar22;
              fStack_130 = (float)dVar16;
              fStack_12c = (float)dVar22;
              fStack_13c = -fStack_134;
              fn_8268CF60(&iStack_170,&fStack_140);
              fStack_150 = (float)dVar22;
              fStack_14c = (float)dVar22;
              fStack_148 = (float)dVar22;
              fStack_144 = (float)dVar22;
              param_2[4] = iStack_164;
              fStack_168 = (float)(dVar19 + dVar21) + fStack_168;
              fStack_15c = (float)(dVar18 + dVar20) + fStack_15c;
              param_2[5] = iStack_160;
              param_2[3] = (int)fStack_168;
              param_2[6] = (int)fStack_15c;
              param_2[1] = iStack_170;
              param_2[2] = iStack_16c;
              uVar7 = (ulonglong)*puVar4;
              if (0xfffe < uVar7) {
                uVar7 = 0xffffffffffffffff;
              }
              (**(code **)(**(int **)(iVar8 + 0xc) + 0x30))
                        (*(int **)(iVar8 + 0xc),uVar7,&fStack_150);
              fStack_180 = (float)dVar22;
              fStack_17c = (float)dVar22;
              fStack_178 = (float)dVar22;
              fStack_174 = (float)dVar22;
              fn_8268D280(&iStack_170,&fStack_180,&fStack_150);
              param_2[7] = (int)fStack_180;
              param_2[8] = (int)fStack_17c;
              param_2[9] = (int)fStack_178;
              param_2[10] = (int)fStack_174;
              uVar5 = fn_82755AE0(param_1,uVar12,uVar12 + 1);
              *(undefined1 *)(param_2 + 0x10) = uVar5;
              (**(code **)(*param_2 + 4))(param_2);
              iVar14 = iVar14 + 1;
            }
            uVar9 = (uint)puVar4[1];
            if ((puVar4[3] >> 6 & 1) != 0) {
              uVar9 = -(uint)puVar4[1];
            }
            lStack_128 = (longlong)(int)uVar9;
            uVar12 = uVar12 + 1;
            dVar21 = (double)(float)((double)lStack_128 + dVar21);
            fn_827555D8(&puStack_110);
          }
          fn_82756488((int)&puStack_110);
          if (uVar11 < *(uint *)(iVar1 + 0x70)) {
            uVar11 = uVar11 + 1;
            iVar13 = iVar13 + 4;
          }
        }
        uVar6 = uVar6 - 1;
        iVar10 = iVar10 + 8;
        dVar21 = dVar22;
      } while (uVar6 != 0);
    }
  }
  return;
}
