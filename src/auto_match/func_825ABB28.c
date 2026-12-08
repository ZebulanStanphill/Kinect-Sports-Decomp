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

extern int fn_825ACB58();
extern unsigned __int64 fn_828B00A0();

/* WARNING: Inlined function: __savegprlr_22 */

longlong fn_825ABB28(int param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  void *pvVar13;
  uint uVar14;
  
  lVar10 = 0;
  lVar12 = 0;
  lVar9 = 0;
  lVar11 = 0;
  uVar3 = fn_828B00A0();
  uVar1 = *(uint *)(param_1 + 0xf4);
  uVar14 = 1;
  if (1 < uVar1) {
    pvVar13 = (void *)(param_1 + 0xe4);
    do {
      iVar4 = fn_825ACB58(pvVar13,uVar14);
      if (uVar3 <= *(longlong *)(iVar4 + 0x40) + 3000U) {
        lVar12 = lVar12 + 1;
        iVar4 = fn_825ACB58(pvVar13,uVar14);
        uVar2 = *(uint *)(iVar4 + 0x50);
        iVar4 = fn_825ACB58(pvVar13,uVar14);
        lVar10 = ((ulonglong)uVar2 - *(longlong *)(iVar4 + 0x40)) + lVar10;
        pfVar5 = (float *)fn_825ACB58(pvVar13,uVar14);
        iVar4 = uVar14 - 1;
        pfVar6 = (float *)fn_825ACB58(pvVar13,iVar4);
        if (*pfVar5 == *pfVar6) {
          iVar7 = fn_825ACB58(pvVar13,uVar14);
          iVar8 = fn_825ACB58(pvVar13,iVar4);
          if (*(float *)(iVar7 + 4) == *(float *)(iVar8 + 4)) {
            iVar7 = fn_825ACB58(pvVar13,uVar14);
            iVar8 = fn_825ACB58(pvVar13,iVar4);
            if (*(float *)(iVar7 + 8) == *(float *)(iVar8 + 8)) goto LAB_825abc6c;
          }
        }
        lVar11 = lVar11 + 1;
        iVar4 = fn_825ACB58(pvVar13,iVar4);
        iVar7 = fn_825ACB58(pvVar13,uVar14);
        lVar9 = (*(longlong *)(iVar7 + 0x40) - *(longlong *)(iVar4 + 0x40)) + lVar9;
      }
LAB_825abc6c:
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar1);
    if (1 < lVar12) goto LAB_825abc88;
  }
  lVar12 = 1;
LAB_825abc88:
  if (lVar11 < 2) {
    lVar11 = 1;
  }
  return (longlong)(int)(lVar9 / lVar11) + (longlong)(int)(lVar10 / lVar12);
}
