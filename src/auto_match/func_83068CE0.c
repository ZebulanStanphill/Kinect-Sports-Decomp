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

extern float fn_82809CB0();
extern void fn_83066690();
extern void fn_830666A8();
extern int fn_83066810();
extern void fn_83067128();
extern void fn_83067488();

/* WARNING: Inlined function: __savegprlr_23 */

bool fn_83068CE0(uint *param_1,undefined8 param_2,float *param_3,void *param_4)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  char acStack_120 [16];
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  longlong lStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  longlong lStack_d8;
  undefined1 auStack_c0 [28];
  undefined1 auStack_a4 [28];
  undefined1 auStack_88 [56];
  
  uVar2 = ZEXT48(&stack0x00000000);
  fn_83067128(&fStack_110);
  for (uVar1 = *param_1; (ulonglong)uVar1 != 0; uVar1 = *(uint *)(uVar1 + 4)) {
    fn_83067488(uVar2 - 0x110,(ulonglong)uVar1 + 0x10);
  }
  dVar13 = 0.0;
  dVar11 = 1.0;
  dVar12 = -0.5;
  fn_83066690(auStack_c0,1.0,0.0,0.0,(fStack_104 + fStack_110) * -0.5);
  fn_83066690(auStack_a4,(float)dVar13,(float)dVar11,(float)dVar13,
              (float)((double)(fStack_100 + fStack_10c) * dVar12));
  fn_83066690(auStack_88,(float)dVar13,(float)dVar13,(float)dVar11,
              (float)((double)(fStack_fc + fStack_108) * dVar12));
  iVar8 = 0;
  lVar6 = uVar2 - 0xd0;
  lVar7 = uVar2 - 0xc0;
  do {
    uVar1 = *param_1;
    iVar10 = 0;
    iVar9 = 0;
    if (uVar1 == 0) {
LAB_83068e78:
      acStack_120[iVar8] = '\0';
    }
    else {
      do {
        iVar3 = fn_83066810((double)*param_3,lVar7,uVar1 + 0x10);
        if (iVar3 == 2) {
          iVar9 = iVar9 + 1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        uVar1 = *(uint *)(uVar1 + 4);
      } while (uVar1 != 0);
      if ((iVar10 == 0) || (iVar9 == 0)) goto LAB_83068e78;
      acStack_120[iVar8] = '\x01';
      if (iVar10 < iVar9) {
        lVar5 = (longlong)iVar10;
        lVar4 = (longlong)iVar9;
        lStack_f0 = lVar5;
        lStack_e8 = lVar4;
      }
      else {
        lVar5 = (longlong)iVar9;
        lVar4 = (longlong)iVar10;
        lStack_e0 = lVar4;
        lStack_d8 = lVar5;
      }
      *(float *)lVar6 = (float)lVar4 / (float)lVar5;
    }
    iVar8 = iVar8 + 1;
    lVar7 = lVar7 + 0x1c;
    lVar6 = lVar6 + 4;
    if (2 < iVar8) {
      iVar8 = -1;
      iVar9 = 0;
      lVar6 = uVar2 - 0xd0;
      dVar12 = -1.0;
      do {
        if (acStack_120[iVar9] != '\0') {
          fVar14 = fn_82809CB0((float)((double)*(float *)lVar6 - dVar11));
          if ((iVar8 == -1) || ((double)fVar14 < dVar12)) {
            dVar12 = (double)fVar14;
            iVar8 = iVar9;
          }
        }
        iVar9 = iVar9 + 1;
        lVar6 = lVar6 + 4;
      } while (iVar9 < 3);
      if (-1 < iVar8) {
        fn_830666A8(param_4,auStack_c0 + iVar8 * 0x1c);
      }
      return -1 < iVar8;
    }
  } while( true );
}
