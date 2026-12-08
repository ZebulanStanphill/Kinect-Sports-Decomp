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

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_824E0760(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  uint uVar6;
  undefined8 uVar5;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = param_2[1];
  if ((iVar11 < 0) || (*(int *)(param_3 + 4) >= 0xf0)) {
LAB_824e08f0:
    uVar5 = 0;
  }
  else {
    iVar3 = *param_2;
    param_4 = iVar11 * param_5 * 2 + param_4;
    uVar6 = param_1 + 1;
    uVar2 = *(ushort *)(iVar3 * 2 + param_4);
    if ((uVar2 & 7) == uVar6) {
      fVar1 = (float)(uVar2 >> 3) * 0.001;
    }
    else {
      fVar1 = 0.0;
    }
    for (; iVar11 < *(int *)(param_3 + 4); iVar11 = iVar11 + 1) {
      puVar10 = (ushort *)(iVar3 * 2 + param_4);
      if ((((*puVar10 & 7) != uVar6) ||
          (fVar4 = (float)(*puVar10 >> 3) * 0.001, fVar4 < fVar1 - 0.13)) ||
         (iVar12 = iVar3, fVar1 + 0.13 < fVar4)) {
        iVar9 = 0;
        iVar8 = iVar3;
        puVar7 = puVar10;
        while ((((iVar8 <= 0 || ((*puVar10 & 7) != uVar6)) ||
                ((fVar4 = (float)(*puVar10 >> 3) * 0.001, fVar4 < fVar1 - 0.13 ||
                 (iVar12 = iVar8, fVar1 + 0.13 < fVar4)))) &&
               (((iVar12 = iVar9 + iVar3, iVar12 >= 0x140 || ((*puVar7 & 7) != uVar6)) ||
                ((fVar4 = (float)(*puVar7 >> 3) * 0.001, fVar4 < fVar1 - 0.13 ||
                 (fVar1 + 0.13 < fVar4))))))) {
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + -1;
          puVar10 = puVar10 + -1;
          puVar7 = puVar7 + 1;
          if (iVar9 >= 5) goto LAB_824e08f0;
        }
        if (iVar12 == iVar3) goto LAB_824e08f0;
      }
      param_4 = param_5 * 2 + param_4;
      iVar3 = iVar12;
    }
    uVar5 = 1;
  }
  return uVar5;
}
