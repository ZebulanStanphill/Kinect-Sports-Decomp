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

extern int fn_8251E4D0();
extern int fn_825C2DC0();
extern int fn_82A1EFC0();
extern int fn_82F65FE0();

/* WARNING: Inlined function: __savegprlr_23 */

double fn_8262F3A0(double param_1,int param_2,undefined8 param_3,undefined8 param_4,float *param_5)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar10;
  ulonglong uVar9;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar13 = 0.0;
  if (param_5 != (float *)0x0) {
    *param_5 = 0.0;
  }
  lVar7 = (ulonglong)*(uint *)(param_2 + 0x4c) + 0xbbc;
  if (*(uint *)(param_2 + 0x380) < *(uint *)(param_2 + 900)) {
    fn_82F65FE0(*(uint *)(param_2 + 0x380),*(undefined2 *)(param_2 + 0x390),
                *(undefined2 *)(param_2 + 0x38c),0xffffffff825731d8);
  }
  *(undefined2 *)(param_2 + 0x3a4) = 0;
  *(undefined4 *)(param_2 + 0x398) = *(undefined4 *)(param_2 + 0x394);
  uVar2 = *(uint *)(param_2 + 900);
  for (uVar10 = *(uint *)(param_2 + 0x380); uVar10 < uVar2; uVar10 = uVar10 + 0xd0) {
    puVar3 = (undefined4 *)fn_8251E4D0(param_2 + 0x394);
    fn_82A1EFC0(puVar3,0,0xc);
    *puVar3 = *(undefined4 *)(uVar10 + 0x9c);
    puVar3[1] = *(undefined4 *)(uVar10 + 0xa4);
    puVar3[2] = *(undefined4 *)(uVar10 + 0x94);
  }
  uVar6 = (ulonglong)*(uint *)(param_2 + 0x394);
  uVar10 = *(uint *)(param_2 + 0x398);
  uVar9 = 0;
  uVar8 = 0;
  dVar12 = dVar13;
  dVar14 = dVar13;
  if (uVar6 < uVar10) {
    do {
      uVar5 = uVar8;
      if ((*(uint *)uVar6 & 4) == 0) {
        uVar4 = (longlong)
                (((int)(uint *)uVar6 - *(int *)(param_2 + 0x394)) /
                (int)(uint)*(ushort *)(param_2 + 0x3a0)) *
                (longlong)(int)(uint)*(ushort *)(param_2 + 0x38c) +
                (ulonglong)*(uint *)(param_2 + 0x380);
        uVar5 = (ulonglong)*(uint *)((int)uVar4 + 0x94);
        dVar11 = (double)fn_825C2DC0(lVar7,uVar4,param_3);
        if ((param_5 != (float *)0x0) && (fVar1 = *(float *)((int)uVar4 + 0xa4), *param_5 < fVar1))
        {
          *param_5 = fVar1;
        }
        if ((uVar5 & 0xffffffff) == (uVar8 & 0xffffffff)) {
          if (dVar11 <= dVar12) goto LAB_8262f51c;
        }
        else if ((uVar9 & 0xffffffff) != 0) {
          if (param_1 < dVar12) {
            dVar14 = (double)(float)(dVar12 + dVar14);
          }
          if (dVar13 < dVar12) {
            dVar13 = dVar14;
          }
        }
        uVar9 = uVar4;
        dVar12 = dVar11;
      }
LAB_8262f51c:
      uVar6 = uVar6 + 0xc;
      uVar8 = uVar5;
    } while ((uVar6 & 0xffffffff) < (ulonglong)uVar10);
    if (((uVar9 & 0xffffffff) != 0) &&
       (dVar13 = (double)fn_825C2DC0(lVar7,uVar9,param_3), param_1 < dVar13)) {
      dVar14 = (double)(float)(dVar13 + dVar14);
    }
  }
  return dVar14;
}
